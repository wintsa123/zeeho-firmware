// 功能：实现 entry：处理相关业务逻辑；调用 FUN_410010d0、FUN_4100b724，操作全局量 DAT_41029950、UNK_4100b7fd，根据条件分支处理，包含循环遍历。
// 名称：entry
// 地址：0x41000a00
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  UNRECOVERED_JUMPTABLE = (code *)FUN_410010d0();
  if (DAT_41029950 != 0) {
    param_2 = param_2 - DAT_41029950;
    piVar2 = &param_3;
    piVar4 = &param_3 + DAT_41029950;
    do {
      iVar5 = *piVar4;
      *piVar2 = iVar5;
      piVar1 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar4 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 != 0);
    do {
      piVar4 = piVar3 + 1;
      iVar5 = *piVar3;
      piVar2 = piVar1 + 1;
      *piVar1 = iVar5;
      piVar1 = piVar2;
      piVar3 = piVar4;
    } while (iVar5 != 0);
    do {
      iVar5 = *piVar4;
      iVar6 = piVar4[1];
      piVar4 = piVar4 + 2;
      *piVar2 = iVar5;
      piVar2[1] = iVar6;
      piVar2 = piVar2 + 2;
    } while (iVar5 != 0);
    _dl_argv = &param_3;
  }
  FUN_4100b724(_rtld_global._0_4_,param_2,&param_3,&param_4 + param_2 * 4);
                    /* WARNING: Could not recover jumptable at 0x41000a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&UNK_4100b7fd);
  return;
}
