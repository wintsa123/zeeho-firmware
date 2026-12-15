// 功能：实现 libusb_get_config_descriptor：查询、读取或获取所需数据；调用 FUN_00013230、FUN_00019ad8、FUN_00014654、malloc、FUN_00014714，使用字符串 "libusb_get_config_descriptor"，并访问全局量 DAT_0001c334，根据条件分支处理。
// 名称：libusb_get_config_descriptor
// 地址：0x15004
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_get_config_descriptor(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 local_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [2];
  ushort local_3e;

  local_50 = 0;
  FUN_00013230(0,4,"libusb_get_config_descriptor","index %d",param_2);
  if (param_2 < *(byte *)(param_1 + 0x29)) {
    iVar1 = FUN_00019ad8(param_1,param_2,auStack_4c,9,&local_50);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      if (iVar1 < 9) {
        iVar2 = -1;
        FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_config_descriptor",
                     "short config descriptor read %d/%d",iVar1,9);
      }
      else {
        FUN_00014654(auStack_4c,&DAT_0001c334,auStack_40,local_50);
        __ptr = malloc((uint)local_3e);
        if (__ptr == (void *)0x0) {
          iVar2 = -0xb;
        }
        else {
          iVar2 = FUN_00019ad8(param_1,param_2,__ptr,(uint)local_3e,&local_50);
          if (-1 < iVar2) {
            iVar2 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),__ptr,iVar2,local_50,param_3);
          }
          free(__ptr);
        }
      }
    }
  }
  else {
    iVar2 = -5;
  }
  return iVar2;
}
