// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096162
// 地址：0x96162
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096162(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = 0x6e;
  }
  else if (param_1 == 10) {
    iVar2 = 0x1c;
  }
  else {
    iVar2 = 0x10;
  }
  piVar1 = (int *)FUN_000976be(iVar2 + 4);
  *piVar1 = iVar2;
  *(short *)(piVar1 + 1) = (short)param_1;
  return;
}
