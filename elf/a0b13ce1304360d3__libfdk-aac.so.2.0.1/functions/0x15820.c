// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xffc。
// 名称：FUN_00015820
// 地址：0x15820
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00015820(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)(iVar1 + -4);
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0x2000) {
      *piVar2 = 0;
    }
  } while (piVar2 != (int *)(iVar1 + 0xffc));
  return;
}
