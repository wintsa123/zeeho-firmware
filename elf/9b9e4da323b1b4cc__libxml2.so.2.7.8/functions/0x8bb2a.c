// 功能：实现 xmlSchemaCollapseString：处理相关业务逻辑；调用 xmlStrndup、xmlStrdup，操作全局量 LAB_0008bb62、LAB_0008bb88，根据条件分支处理，包含循环遍历。
// 名称：xmlSchemaCollapseString
// 地址：0x8bb2a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaCollapseString(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  pbVar10 = param_1;
  do {
    pbVar4 = pbVar10;
    pbVar9 = pbVar4;
    if ((*pbVar4 == 0) || (uVar6 = (uint)(byte)(*pbVar4 - 9), 0x17 < uVar6)) break;
    pbVar10 = pbVar4 + 1;
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
LAB_0008bb62:
  do {
    pbVar8 = pbVar9;
    uVar6 = (uint)*pbVar8;
    pbVar9 = pbVar8 + 1;
    pbVar10 = pbVar8;
    if (uVar6 == 0) goto LAB_0008bb88;
    if (uVar6 != 0x20) {
      if ((uVar6 - 9 < 2) || (uVar6 == 0xd)) break;
      goto LAB_0008bb62;
    }
  } while ((0x17 < (byte)(pbVar8[1] - 9)) ||
          (-1 < (int)((0x800013U >> (uint)(byte)(pbVar8[1] - 9)) << 0x1f)));
  if ((int)pbVar8 - (int)pbVar4 == 0) {
LAB_0008bb88:
    do {
      pbVar9 = pbVar10;
      pbVar10 = pbVar9 + -1;
      if ((pbVar10 <= pbVar4) || (0x17 < (byte)(*pbVar10 - 9))) break;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar10 - 9)) << 0x1f) < 0);
    if ((param_1 != pbVar4) || (pbVar8 != pbVar9)) {
      iVar3 = xmlStrndup(pbVar4,(int)pbVar9 - (int)pbVar4,param_1,param_4);
      return iVar3;
    }
  }
  else {
    iVar3 = xmlStrdup();
    if (iVar3 != 0) {
      pcVar7 = (char *)(iVar3 + ((int)pbVar8 - (int)pbVar4));
      pcVar5 = pcVar7;
LAB_0008bbc8:
      do {
        while( true ) {
          cVar1 = *pcVar7;
          if (cVar1 == '\0') {
            *pcVar5 = '\0';
            return iVar3;
          }
          pcVar7 = pcVar7 + 1;
          if (((byte)(cVar1 - 9) < 0x18) &&
             ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0)) break;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        }
        pcVar2 = pcVar7;
        do {
          pcVar7 = pcVar2;
          uVar6 = (uint)(byte)(*pcVar7 - 9);
          if (0x17 < uVar6) {
            if (*pcVar7 == '\0') goto LAB_0008bbc8;
            break;
          }
          pcVar2 = pcVar7 + 1;
        } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
        *pcVar5 = ' ';
        pcVar5 = pcVar5 + 1;
      } while( true );
    }
  }
  return 0;
}
