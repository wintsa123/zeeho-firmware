// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000121a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000121dc
// 地址：0x121dc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

undefined2 FUN_000121dc(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = FUN_000121a0();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x28);
  }
  return uVar1;
}
