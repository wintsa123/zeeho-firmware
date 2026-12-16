// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a384，根据条件分支处理，返回处理结果。
// 名称：FUN_0009acc0
// 地址：0x9acc0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009acc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009a384(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
