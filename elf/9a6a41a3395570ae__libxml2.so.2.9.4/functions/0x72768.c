// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007245c、FUN_00072564、FUN_0007264c、FUN_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072768
// 地址：0x72768
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00072768(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  char cVar6;

  pcVar2 = (char *)*param_1;
  while( true ) {
    cVar4 = *pcVar2;
    uVar3 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
    if (0x17 < (byte)(cVar4 - 9)) {
      uVar3 = 1;
    }
    if (uVar3 != 0) break;
    do {
    } while (cVar4 == '\0');
    *param_1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
  }
  while( true ) {
    if (cVar4 == '=') {
      pcVar1 = pcVar2 + 1;
      cVar6 = '\x01';
      uVar5 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar1;
      cVar4 = pcVar2[1];
    }
    else {
      if ((cVar4 != '!') || (pcVar2[1] != '=')) {
        return;
      }
      pcVar1 = pcVar2 + 1;
      uVar5 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar1;
      cVar6 = pcVar2[1];
      cVar4 = '\0';
      if (cVar6 != '\0') {
        pcVar1 = pcVar2 + 2;
        *param_1 = pcVar1;
        cVar4 = pcVar2[2];
        cVar6 = '\0';
      }
    }
    while( true ) {
      uVar3 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
      if (0x17 < (byte)(cVar4 - 9)) {
        uVar3 = 1;
      }
      if (uVar3 != 0) break;
      do {
      } while (cVar4 == '\0');
      pcVar1 = pcVar1 + 1;
      *param_1 = pcVar1;
      cVar4 = *pcVar1;
    }
    FUN_0007245c(param_1);
    if (param_1[2] != 0) break;
    FUN_00072564(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_0007264c(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_000674e8(param_1[8],uVar5,*(undefined4 *)(param_1[8] + 0xc),3,cVar6,0,0,0,0);
    pcVar2 = (char *)*param_1;
    while( true ) {
      cVar4 = *pcVar2;
      uVar3 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
      if (0x17 < (byte)(cVar4 - 9)) {
        uVar3 = 1;
      }
      if (uVar3 != 0) break;
      do {
      } while (cVar4 == '\0');
      *param_1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    }
  }
  return;
}
