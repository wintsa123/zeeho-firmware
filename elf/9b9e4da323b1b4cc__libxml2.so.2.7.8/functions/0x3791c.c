// 功能：实现 xmlParseSystemLiteral：解析输入并执行相应处理流程；调用 FUN_0003446a、FUN_0003282c、xmlNextChar、xmlErrMemory、xmlCurrentChar，操作全局量 LAB_000379d2、LAB_000379fc，根据条件分支处理，包含循环遍历。
// 名称：xmlParseSystemLiteral
// 地址：0x3791c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseSystemLiteral(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  int local_2c [2];

  uVar7 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    if ((500 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc)) &&
       (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10) < 500)) {
      FUN_0003446a();
    }
  }
  uVar11 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if ((uVar11 != 0x22) && (uVar11 != 0x27)) {
    FUN_0003282c(param_1,0x2b,0);
    return 0;
  }
  xmlNextChar(param_1);
  iVar5 = (*xmlMallocAtomic)(100);
  if (iVar5 == 0) {
    xmlErrMemory(param_1,0);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xd;
  iVar9 = 0;
  uVar1 = xmlCurrentChar(param_1,local_2c);
  iVar10 = 100;
  iVar8 = 0;
  do {
    if ((int)uVar1 < 0x100) {
      if (((1 < uVar1 - 9) && (uVar1 != 0xd)) && (((int)uVar1 < 0x20 || (uVar11 == uVar1))))
      goto LAB_000379d2;
    }
    else if (((0xd6ff < uVar1 - 0x100) && (0x1ffd < uVar1 - 0xe000)) && (0xfffff < uVar1 - 0x10000))
    {
LAB_000379d2:
      *(undefined1 *)(iVar5 + iVar8) = 0;
      *(undefined4 *)(param_1 + 0xac) = uVar7;
      if ((int)uVar1 < 0x100) {
        if ((1 < uVar1 - 9) && (uVar1 != 0xd)) {
          if ((int)uVar1 < 0x20) {
            bVar12 = true;
          }
          else {
            bVar12 = false;
          }
          goto LAB_000379fc;
        }
      }
      else if ((0xd6ff < uVar1 - 0x100) && (0x1ffd < uVar1 - 0xe000)) {
        bVar12 = 0xfffff < uVar1 - 0x10000;
        goto LAB_000379fc;
      }
      bVar12 = false;
LAB_000379fc:
      if (bVar12) {
        FUN_0003282c(param_1,0x2c,0);
      }
      else {
        xmlNextChar(param_1);
      }
      return iVar5;
    }
    iVar3 = iVar5;
    if (iVar10 <= iVar8 + 5) {
      iVar10 = iVar10 << 1;
      iVar3 = (*xmlRealloc)(iVar5,iVar10);
      if (iVar3 == 0) {
        (*xmlFree)(iVar5);
        xmlErrMemory(param_1,0);
        *(undefined4 *)(param_1 + 0xac) = uVar7;
        return 0;
      }
    }
    iVar9 = iVar9 + 1;
    if (0x32 < iVar9) {
      if (*(int *)(param_1 + 0x124) == 0) {
        iVar9 = 0;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa) {
          FUN_00034440(param_1);
        }
      }
      else {
        iVar9 = 0;
      }
    }
    puVar2 = (undefined1 *)(iVar3 + iVar8);
    if (local_2c[0] == 1) {
      iVar8 = iVar8 + 1;
      *puVar2 = (char)uVar1;
    }
    else {
      iVar5 = xmlCopyCharMultiByte(puVar2,uVar1);
      iVar8 = iVar8 + iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x24);
    pcVar6 = *(char **)(iVar5 + 0x10);
    if (*pcVar6 == '\n') {
      *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
      iVar4 = 1;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x20) + 1;
    }
    *(int *)(iVar5 + 0x20) = iVar4;
    *(char **)(iVar5 + 0x10) = pcVar6 + local_2c[0];
    if (pcVar6[local_2c[0]] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    uVar1 = xmlCurrentChar(param_1,local_2c);
    iVar5 = iVar3;
    if (uVar1 == 0) {
      if ((*(int *)(param_1 + 0x124) == 0) &&
         ((0xf9 < *(int *)(*(int *)(param_1 + 0x24) + 0x14) -
                  *(int *)(*(int *)(param_1 + 0x24) + 0x10) ||
          (FUN_00034440(param_1), *(int *)(param_1 + 0x124) == 0)))) {
        iVar3 = *(int *)(param_1 + 0x24);
        if ((500 < *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc)) &&
           (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 500)) {
          FUN_0003446a(param_1);
        }
      }
      uVar1 = xmlCurrentChar(param_1,local_2c);
    }
  } while( true );
}
