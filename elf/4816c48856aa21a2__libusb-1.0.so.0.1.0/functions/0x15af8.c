// 功能：实现 libusb_hotplug_register_callback：初始化、分配或创建对象并建立所需关联；调用 libusb_has_capability、calloc、pthread_mutex_lock、pthread_mutex_unlock、FUN_00013230，使用字符串 "libusb_hotplug_register_callback"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_hotplug_register_callback
// 地址：0x15af8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_hotplug_register_callback
              (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              int param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_2c [2];

  if ((((((param_2 == 0) || ((param_2 & 0xfffffffc) != 0)) ||
        ((param_3 != 0 && ((param_3 & 0xfffffffe) != 0)))) ||
       ((param_4 != 0xffffffff && ((param_4 & 0xffff0000) != 0)))) ||
      ((param_5 != 0xffffffff && ((param_5 & 0xffff0000) != 0)))) ||
     (((param_6 != 0xffffffff && ((param_6 & 0xffffff00) != 0)) || (param_7 == 0)))) {
    iVar2 = -2;
  }
  else {
    iVar2 = libusb_has_capability(1);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      if (param_1 == 0) {
        param_1 = DAT_000301f8;
      }
      pbVar3 = calloc(1,0x1c);
      if (pbVar3 == (byte *)0x0) {
        iVar2 = -0xb;
      }
      else {
        bVar4 = (byte)param_2;
        if (param_4 != 0xffffffff) {
          bVar4 = bVar4 | 8;
          *(short *)(pbVar3 + 2) = (short)param_4;
        }
        *pbVar3 = bVar4;
        if (param_5 != 0xffffffff) {
          *(short *)(pbVar3 + 4) = (short)param_5;
          *pbVar3 = *pbVar3 | 0x10;
        }
        if (param_6 != 0xffffffff) {
          pbVar3[6] = (byte)param_6;
          *pbVar3 = *pbVar3 | 0x20;
        }
        *(int *)(pbVar3 + 8) = param_7;
        *(undefined4 *)(pbVar3 + 0x10) = param_8;
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5c));
        iVar2 = *(int *)(param_1 + 0x58);
        iVar6 = iVar2 + 1;
        *(int *)(param_1 + 0x58) = iVar6;
        *(int *)(pbVar3 + 0xc) = iVar2;
        puVar5 = *(undefined4 **)(param_1 + 0x54);
        if (iVar6 < 0) {
          *(undefined4 *)(param_1 + 0x58) = 1;
        }
        *(int *)(pbVar3 + 0x14) = param_1 + 0x50;
        *(undefined4 **)(pbVar3 + 0x18) = puVar5;
        *puVar5 = pbVar3 + 0x14;
        *(byte **)(param_1 + 0x54) = pbVar3 + 0x14;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5c));
        FUN_00013230(0,4,"libusb_hotplug_register_callback","new hotplug cb %p with handle %d",
                     pbVar3,*(undefined4 *)(pbVar3 + 0xc));
        if (((int)(param_3 << 0x1f) < 0) && ((int)(param_2 << 0x1f) < 0)) {
          iVar2 = libusb_get_device_list(param_1,local_2c);
          if (iVar2 < 0) {
            libusb_hotplug_deregister_callback(param_1,*(undefined4 *)(pbVar3 + 0xc));
            return iVar2;
          }
          if (iVar2 != 0) {
            iVar6 = 0;
            do {
              iVar1 = iVar6 * 4;
              iVar6 = iVar6 + 1;
              FUN_000158e4(param_1,*(undefined4 *)(local_2c[0] + iVar1),1,pbVar3);
            } while (iVar2 != iVar6);
          }
          libusb_free_device_list(local_2c[0],1);
        }
        iVar2 = 0;
        if (param_9 != (undefined4 *)0x0) {
          iVar2 = 0;
          *param_9 = *(undefined4 *)(pbVar3 + 0xc);
        }
      }
    }
  }
  return iVar2;
}
