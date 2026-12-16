// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_GlyphLoader_CheckPoints、FUN_0002ef8c、FUN_0002efb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002efe4
// 地址：0x2efe4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002efe4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short *psVar3;

  psVar3 = *(short **)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x40) = 1;
  if (*(char *)(param_1 + 0x41) == '\0') {
    *psVar3 = *psVar3 + 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(uint *)(iVar1 + 8) < (int)*(short *)(iVar1 + 0x14) + (int)*(short *)(iVar1 + 0x38) + 1U) {
      iVar1 = FT_GlyphLoader_CheckPoints(iVar1,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      sVar2 = *psVar3;
    }
    else {
      sVar2 = *psVar3;
    }
    if (0 < sVar2) {
      *(short *)(*(int *)(psVar3 + 6) + (sVar2 + 0x7fffffff) * 2) = psVar3[1] + -1;
      sVar2 = *psVar3;
    }
    *psVar3 = sVar2 + 1;
  }
  iVar1 = FUN_0002ef8c(param_1 + 0xc,1);
  if (iVar1 == 0) {
    FUN_0002efb4(param_1,param_2,param_3);
  }
  return iVar1;
}
