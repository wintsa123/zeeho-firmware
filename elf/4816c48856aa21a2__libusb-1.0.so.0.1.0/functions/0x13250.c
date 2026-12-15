// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ee0、FUN_00013230，使用字符串 "usbi_sanitize_device"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013250
// 地址：0x13250
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00013250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;

  iVar2 = FUN_00014ee0();
  if (-1 < iVar2) {
    bVar1 = *(byte *)(param_1 + 0x4d);
    if (8 < bVar1) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"usbi_sanitize_device",
                   "too many configurations",param_4);
      return -1;
    }
    if (bVar1 == 0) {
      FUN_00013230(0,4,"usbi_sanitize_device","zero configurations, maybe an unauthorized device",
                   param_4);
      iVar2 = 0;
      *(undefined1 *)(param_1 + 0x29) = 0;
    }
    else {
      iVar2 = 0;
      *(byte *)(param_1 + 0x29) = bVar1;
    }
  }
  return iVar2;
}
