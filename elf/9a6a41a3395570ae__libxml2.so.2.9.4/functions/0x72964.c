// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007245c、FUN_00072564、FUN_0007264c、FUN_00072768、FUN_00072878，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072964
// 地址：0x72964
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00072964(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  FUN_0007245c();
  if ((((param_1[2] == 0) && (FUN_00072564(param_1), param_1[2] == 0)) &&
      (FUN_0007264c(param_1), param_1[2] == 0)) &&
     ((FUN_00072768(param_1), param_1[2] == 0 && (FUN_00072878(param_1), param_1[2] == 0)))) {
    pcVar2 = (char *)*param_1;
    while( true ) {
      cVar1 = *pcVar2;
      uVar4 = ~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1;
      if (0x17 < (byte)(cVar1 - 9)) {
        uVar4 = 1;
      }
      if (uVar4 != 0) break;
      do {
      } while (cVar1 == '\0');
      *param_1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    }
    while ((cVar1 == 'o' && (pcVar2[1] == 'r'))) {
      uVar6 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar2 + 2;
      pcVar2 = pcVar2 + 2;
      while( true ) {
        uVar4 = (uint)(byte)(*pcVar2 - 9);
        uVar5 = ~(0x800013U >> uVar4) & 1;
        if (0x17 < uVar4) {
          uVar5 = 1;
        }
        if (uVar5 != 0) break;
        do {
        } while (*pcVar2 == '\0');
        *param_1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      }
      FUN_0007245c(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00072564(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_0007264c(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00072768(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00072878(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_000674e8(param_1[8],uVar6,*(undefined4 *)(param_1[8] + 0xc),2,0,0,0,0,0);
      pcVar2 = (char *)*param_1;
      while( true ) {
        cVar1 = *pcVar2;
        uVar4 = ~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1;
        if (0x17 < (byte)(cVar1 - 9)) {
          uVar4 = 1;
        }
        if (uVar4 != 0) break;
        do {
        } while (cVar1 == '\0');
        *param_1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      }
    }
    if (param_2 != 0) {
      iVar3 = param_1[8];
      if (*(int *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) * 0x28) != 0xc) {
        FUN_000674e8(iVar3,*(int *)(iVar3 + 0xc),0xffffffff,0x12,0,0,0,0,0);
        return;
      }
    }
  }
  return;
}
