// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_config_descriptor、__android_log_print、libusb_free_config_descriptor、libusb_error_name，使用字符串 "bInterfaceClass [%d] "，并访问全局量 LAB_0001f996，根据条件分支处理。
// 名称：FUN_0001f908
// 地址：0x1f908
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f908(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int local_2c [2];

  if ((*(short *)(param_3 + 8) == 0x1a0a) || (*(short *)(param_3 + 10) == 0x200)) {
LAB_0001f996:
    uVar3 = 0;
  }
  else {
    for (uVar5 = 0; (int)uVar5 < (int)(uint)*(byte *)(param_3 + 0x11); uVar5 = uVar5 + 1) {
      local_2c[0] = 0;
      iVar2 = libusb_get_config_descriptor(param_2,uVar5 & 0xff,local_2c);
      if (iVar2 == 0) {
        iVar2 = 0;
        if (local_2c[0] != 0) {
          while( true ) {
            if ((int)(uint)*(byte *)(local_2c[0] + 4) <= iVar2) break;
            iVar7 = *(int *)(*(int *)(local_2c[0] + 0xc) + iVar2 * 8);
            puVar6 = *(uint **)(param_1 + 8);
            while (*(uint **)(param_1 + 0xc) != puVar6) {
              __android_log_print(3,0,"bInterfaceClass      [%d]\n",*(undefined1 *)(iVar7 + 5));
              uVar4 = *puVar6;
              puVar6 = puVar6 + 1;
              if (*(byte *)(iVar7 + 5) == uVar4) {
                bVar1 = false;
                goto LAB_0001f98e;
              }
            }
            iVar2 = iVar2 + 1;
          }
        }
        bVar1 = true;
LAB_0001f98e:
        libusb_free_config_descriptor(local_2c[0]);
        if (!bVar1) goto LAB_0001f996;
      }
      else {
        uVar3 = libusb_error_name();
        __android_log_print(6,0,"[%s:%d] Error getting configure descriptor[%s]\n",
                            "checkNotSupportDevices",0x165,uVar3);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
