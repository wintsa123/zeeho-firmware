// 功能：实现 sqlite3_auto_extension：处理相关业务逻辑；调用 sqlite3_initialize、sqlite3_mutex_enter、sqlite3_realloc64、sqlite3_mutex_leave，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_auto_extension
// 地址：0x7c910
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_auto_extension(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (DAT_000992fc != 0) {
      uVar2 = (*DAT_00099348)(2);
    }
    sqlite3_mutex_enter(uVar2);
    iVar4 = 4;
    iVar3 = extraout_r1;
    if (DAT_0009a0fc != 0) {
      piVar5 = (int *)(DAT_0009a100 + -4);
      iVar4 = 0;
      do {
        iVar6 = iVar4;
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
        iVar4 = iVar6 + 1;
        if (param_1 == iVar3) goto LAB_0007c954;
      } while (iVar4 != DAT_0009a0fc);
      iVar4 = (iVar6 + 2) * 4;
    }
    iVar3 = sqlite3_realloc64(DAT_0009a100,iVar3,iVar4,0,param_4);
    if (iVar3 == 0) {
      iVar1 = 7;
    }
    else {
      iVar4 = DAT_0009a0fc * 4;
      DAT_0009a0fc = DAT_0009a0fc + 1;
      DAT_0009a100 = iVar3;
      *(int *)(iVar3 + iVar4) = param_1;
    }
LAB_0007c954:
    sqlite3_mutex_leave(uVar2);
  }
  return iVar1;
}
