// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4205789c
// 地址：0x4205789c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205789c(uint param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  iVar4 = 0;
  uVar6 = 0x18;
  do {
    uVar8 = param_1 >> (uVar6 & 0xff);
    iVar9 = param_2 + iVar4;
    iVar10 = iVar4 + 3;
    uVar5 = uVar8 & 0xff;
    if (uVar5 - 0x41 < 0x3a && 5 < uVar5 - 0x5b) {
      *(char *)(param_2 + iVar4) = (char)uVar8;
      iVar4 = iVar4 + 1;
    }
    else {
      cVar1 = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
      cVar2 = "0123456789ABCDEF0123456789ABCDEF"[uVar8 & 0xf];
      *(undefined1 *)(param_2 + iVar4) = 0x5b;
      iVar4 = iVar4 + 4;
      *(char *)(iVar9 + 1) = cVar1;
      *(char *)(iVar9 + 2) = cVar2;
      *(undefined1 *)(param_2 + iVar10) = 0x5d;
    }
    bVar11 = uVar6 != 0;
    uVar6 = uVar6 - 8;
  } while (bVar11);
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + iVar4) = 0;
    return;
  }
  pcVar3 = (char *)(param_3 + -1);
  *(undefined1 *)(param_2 + iVar4) = 0x3a;
  pcVar7 = (char *)(iVar4 + 1 + param_2);
  *(undefined1 *)(param_2 + iVar4 + 1) = 0x20;
  iVar9 = iVar4 + 2;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    iVar9 = iVar9 + 1;
    pcVar7 = pcVar7 + 1;
    *pcVar7 = *pcVar3;
  } while (iVar4 + 0xc5 != iVar9);
  *(undefined1 *)(param_2 + iVar9) = 0;
  return;
}
