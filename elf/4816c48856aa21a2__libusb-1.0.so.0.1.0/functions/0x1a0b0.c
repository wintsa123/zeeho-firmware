// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b30、FUN_00019c68，根据条件分支处理。
// 名称：FUN_0001a0b0
// 地址：0x1a0b0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001a0b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_12;
  undefined1 local_11 [5];

  iVar1 = FUN_00019b30(param_1,0,&local_12,local_11,0,param_2);
  if (iVar1 == 0) {
    FUN_00019c68(param_1,local_12,local_11[0],param_2);
  }
  return;
}
