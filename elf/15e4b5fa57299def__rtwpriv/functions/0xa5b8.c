// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000d334、FUN_0000d294，操作全局量 DAT_0003a02b，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a5b8
// 地址：0xa5b8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000a5b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                undefined4 param_5,undefined4 param_6,uint param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if ((param_8 < 0) || ((param_7 & 0xfff) != 0)) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x16;
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0000d334();
    if (((iVar2 != -1) && (DAT_0003a02b != '\0')) && ((param_4 & 0x22) != 0)) {
      piVar3 = (int *)FUN_00009138();
      iVar5 = *piVar3;
      iVar4 = FUN_0000d294(iVar2,param_2,0xc);
      if ((iVar4 == -1) && (*piVar3 == 0x16)) {
        DAT_0003a02b = '\0';
      }
      *piVar3 = iVar5;
    }
  }
  return iVar2;
}
