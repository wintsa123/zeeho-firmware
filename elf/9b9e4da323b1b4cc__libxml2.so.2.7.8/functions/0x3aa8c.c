// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup、xmlErrMemory、FUN_00034440、xmlCurrentChar、FUN_000338f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003aa8c
// 地址：0x3aa8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003aa8c(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_24;
  undefined4 uStack_20;

  pbVar4 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  local_24 = param_2;
  uStack_20 = param_3;
  if (((*pbVar4 & 0xffffffdf) - 0x41 < 0x1a) || (*pbVar4 == 0x5f)) {
    pbVar7 = pbVar4 + 1;
    do {
      do {
        pbVar6 = pbVar7;
        pbVar7 = pbVar6 + 1;
        bVar1 = *pbVar6;
        uVar9 = (uint)bVar1;
      } while ((uVar9 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar9 - 0x30 < 10) || (uVar9 == 0x5f)) || (uVar9 - 0x2d < 2));
    if (0 < (char)bVar1) {
      iVar11 = (int)pbVar6 - (int)pbVar4;
      iVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar4,iVar11,(int)(char)bVar1,param_1)
      ;
      iVar10 = *(int *)(param_1 + 0x24);
      iVar8 = *(int *)(param_1 + 200);
      iVar5 = *(int *)(iVar10 + 0x20);
      *(byte **)(iVar10 + 0x10) = pbVar6;
      *(int *)(param_1 + 200) = iVar8 + iVar11;
      *(int *)(iVar10 + 0x20) = iVar5 + iVar11;
      if (iVar2 == 0) {
        xmlErrMemory(param_1,0);
        return 0;
      }
      return iVar2;
    }
  }
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar4 < 0xfa)) {
    FUN_00034440(param_1);
  }
  iVar2 = xmlCurrentChar(param_1,&local_24);
  if (((iVar2 - 0x20U < 0x1f) && ((int)((0x40008001U >> (iVar2 - 0x20U & 0xff)) << 0x1f) < 0)) ||
     ((iVar5 = FUN_000338f4(*(undefined4 *)(param_1 + 0x168),iVar2), iVar5 == 0 || (iVar2 == 0x3a)))
     ) {
    iVar2 = 0;
  }
  else {
    iVar8 = 0;
    iVar5 = 0;
    while ((iVar10 = FUN_00033a14(*(undefined4 *)(param_1 + 0x168),iVar2), iVar10 != 0 &&
           (iVar2 != 0x3a))) {
      if (iVar5 < 0x65) {
        iVar5 = iVar5 + 1;
      }
      else if (*(int *)(param_1 + 0x124) == 0) {
        iVar5 = 0;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa) {
          FUN_00034440(param_1);
        }
      }
      else {
        iVar5 = 0;
      }
      iVar2 = *(int *)(param_1 + 0x24);
      pcVar3 = *(char **)(iVar2 + 0x10);
      iVar8 = iVar8 + local_24;
      if (*pcVar3 == '\n') {
        *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
        *(undefined4 *)(iVar2 + 0x20) = 1;
      }
      else {
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      }
      *(char **)(iVar2 + 0x10) = pcVar3 + local_24;
      if (pcVar3[local_24] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar2 = xmlCurrentChar(param_1,&local_24);
      if (((iVar2 == 0x20) || (iVar2 == 0x3e)) || (iVar2 == 0x2f)) break;
    }
    iVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),
                          *(int *)(*(int *)(param_1 + 0x24) + 0x10) - iVar8,iVar8);
  }
  return iVar2;
}
