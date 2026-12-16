// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008d910、FUN_0008d888，根据条件分支处理，返回处理结果。
// 名称：FUN_0009f108
// 地址：0x9f108
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f108(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008d910();
  if (iVar1 == 0) {
    iVar1 = FUN_0008d888(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
