// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41556640
// 地址：0x41556640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41556640(int *param_1)

{
  int iVar1;

  if (param_1[3] == 0) {
    iVar1 = param_1[2];
  }
  else {
    iVar1 = *(int *)(*(int *)(*param_1 + *(int *)(*param_1 + 8) * 4 + 0x10) + 4);
  }
  return iVar1 - param_1[1];
}
