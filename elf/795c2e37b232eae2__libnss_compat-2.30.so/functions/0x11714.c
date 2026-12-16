// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、coprocessor_movefromRt、FUN_000116e0、rewind，使用字符串 "/etc/passwd"，并访问全局量 DAT_000251c4，根据条件分支处理。
// 名称：FUN_00011714
// 地址：0x11714
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011714(undefined2 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  FILE *pFVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined4 *)(param_1 + 2) = 1;
  if (*(undefined1 **)(param_1 + 6) == (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined1 **)(param_1 + 6) = 0x7c;
    *(undefined1 *)(*(int *)(param_1 + 6) + 1) = 0;
  }
  if (*(FILE **)(param_1 + 4) == (FILE *)0x0) {
    pFVar2 = fopen("/etc/passwd","rme");
    *(FILE **)(param_1 + 4) = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*piVar3 == 0xb) {
        iVar4 = -2;
      }
      else {
        iVar4 = -1;
      }
      FUN_000116e0(param_1 + 0xc);
      return iVar4;
    }
    pFVar2->_flags = pFVar2->_flags | 0x8000;
  }
  else {
    rewind(*(FILE **)(param_1 + 4));
  }
  FUN_000116e0(param_1 + 0xc);
  if (param_3 == 0) {
    return 1;
  }
  if (DAT_000251c4 != (code *)0x0) {
    uVar1 = (*DAT_000251c4)(param_2);
    *(undefined4 *)(param_1 + 2) = uVar1;
  }
  return param_3;
}
