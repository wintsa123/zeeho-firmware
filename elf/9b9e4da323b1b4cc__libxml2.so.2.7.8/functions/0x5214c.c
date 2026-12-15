// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN_0005176c、FUN_00050c10、FUN_00050e52、FUN_00051480，使用字符串 "PI is not started correctly"，并访问全局量 LAB_000521f0，根据条件分支处理。
// 名称：FUN_0005214c
// 地址：0x5214c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005214c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_2c [2];

  if (param_1[0x2c] != 0) {
    return;
  }
  iVar1 = param_1[9];
  pcVar6 = *(char **)(iVar1 + 0x10);
  if (*pcVar6 != '<') {
    return;
  }
  if (pcVar6[1] != '?') {
    return;
  }
  iVar5 = param_1[0x2b];
  pcVar6 = pcVar6 + 2;
  param_1[0x2b] = 2;
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar1 + 0x10) = pcVar6;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 2;
  if ((500 < (int)pcVar6 - *(int *)(iVar1 + 0xc)) && (*(int *)(iVar1 + 0x14) - (int)pcVar6 < 500)) {
    xmlParserInputShrink();
  }
  iVar1 = FUN_0005176c(param_1);
  if (iVar1 == 0) {
    FUN_00050c10(param_1,0x2e,"PI is not started correctly",0,0);
  }
  else {
    if (param_1[0x2c] == 0) {
      iVar7 = param_1[9];
      pcVar6 = *(char **)(iVar7 + 0x10);
      if (*pcVar6 == '>') {
        param_1[0x32] = param_1[0x32] + 1;
        *(char **)(iVar7 + 0x10) = pcVar6 + 1;
        *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
        if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
           (pcVar8 = *(code **)(*param_1 + 0x4c), pcVar8 != (code *)0x0)) {
          (*pcVar8)(param_1[1],iVar1);
        }
        goto LAB_000521f0;
      }
    }
    iVar7 = (*xmlMallocAtomic)(100);
    if (iVar7 != 0) {
      uVar9 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
      if ((0x17 < uVar9) || (-1 < (int)((0x800013U >> uVar9) << 0x1f))) {
        FUN_00050c10(param_1,0x41,"ParsePI: PI %s space expected\n",iVar1,0);
      }
      FUN_00050e52(param_1);
      iVar11 = 0;
      iVar2 = FUN_00051480(param_1,local_2c);
      iVar10 = 0;
      iVar12 = 100;
LAB_0005225e:
      if (iVar2 < 0x100) {
        if (((1 < iVar2 - 9U) && (iVar2 != 0xd)) && ((iVar2 < 0x20 || (iVar2 == 0x3e))))
        goto LAB_00052278;
      }
      else if (((0xd6ff < iVar2 - 0x100U) && (0x1ffd < iVar2 - 0xe000U)) &&
              (0xfffff < iVar2 - 0x10000U)) {
LAB_00052278:
        *(undefined1 *)(iVar7 + iVar10) = 0;
        if (iVar2 == 0x3e) {
          param_1[0x32] = param_1[0x32] + 1;
          iVar11 = param_1[9];
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
          *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
          if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
             (pcVar8 = *(code **)(*param_1 + 0x4c), pcVar8 != (code *)0x0)) {
            (*pcVar8)(param_1[1],iVar1,iVar7);
          }
        }
        else {
          FUN_00050c10(param_1,0x2f,"ParsePI: PI %s never end ...\n",iVar1,0);
        }
        goto LAB_000523a6;
      }
      iVar3 = iVar7;
      if (iVar12 <= iVar10 + 5) {
        iVar12 = iVar12 << 1;
        iVar3 = (*xmlRealloc)(iVar7,iVar12);
        if (iVar3 == 0) goto code_r0x000523a0;
      }
      iVar11 = iVar11 + 1;
      if (0x32 < iVar11) {
        if (param_1[0x49] == 0) {
          iVar7 = param_1[9];
          iVar11 = 0;
          if (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) < 0xfa) {
            xmlParserInputGrow(iVar7,0xfa);
          }
        }
        else {
          iVar11 = 0;
        }
      }
      puVar4 = (undefined1 *)(iVar3 + iVar10);
      if (local_2c[0] == 1) {
        iVar10 = iVar10 + 1;
        *puVar4 = (char)iVar2;
      }
      else {
        iVar7 = xmlCopyChar();
        iVar10 = iVar10 + iVar7;
      }
      iVar7 = param_1[9];
      pcVar6 = *(char **)(iVar7 + 0x10);
      if (*pcVar6 == '\n') {
        *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
        iVar2 = 1;
      }
      else {
        iVar2 = *(int *)(iVar7 + 0x20) + 1;
      }
      *(int *)(iVar7 + 0x20) = iVar2;
      param_1[0x2c] = 0;
      *(char **)(iVar7 + 0x10) = pcVar6 + local_2c[0];
      param_1[0x32] = param_1[0x32] + 1;
      iVar2 = FUN_00051480(param_1,local_2c);
      iVar7 = iVar3;
      if (iVar2 == 0) {
        iVar2 = param_1[9];
        if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
           (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
          xmlParserInputShrink();
        }
        if ((param_1[0x49] == 0) &&
           (iVar2 = param_1[9], *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
          xmlParserInputGrow(iVar2,0xfa);
        }
        iVar2 = FUN_00051480(param_1,local_2c);
      }
      goto LAB_0005225e;
    }
    FUN_00050ea4(param_1,0);
  }
  goto LAB_000521f0;
code_r0x000523a0:
  FUN_00050ea4(param_1,0);
LAB_000523a6:
  (*xmlFree)(iVar7);
LAB_000521f0:
  param_1[0x2b] = iVar5;
  return;
}
