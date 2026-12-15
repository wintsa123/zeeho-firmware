// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00038e5c、DAT_00038e58，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0000a4cc
// 地址：0xa4cc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000a4cc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  do {
    piVar2 = (int *)((int)&DAT_00038e5c + iVar3);
    if (*piVar2 == 0) {
      return 0;
    }
    piVar1 = (int *)((int)&DAT_00038e58 + iVar3);
    iVar3 = iVar3 + 8;
  } while (*piVar1 != param_1);
  return *piVar2;
}
