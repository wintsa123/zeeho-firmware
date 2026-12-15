// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019dda0
// 地址：0x19dda0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019dda0(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(int *)(iVar1 + 0x20) = iVar1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
