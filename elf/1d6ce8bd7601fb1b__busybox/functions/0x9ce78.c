// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a7d4、FUN_0008a7e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009ce78
// 地址：0x9ce78
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009ce78(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0008a7d4();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_0008a7e8();
  return param_1;
}
