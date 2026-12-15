// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN_0005b4b8、FUN_0005c250、xmlNextChar、xmlCopyChar，使用字符串 "buffer allocation failed "，并访问全局量 LAB_0005cea4，根据条件分支处理。
// 名称：FUN_0005cbcc
// 地址：0x5cbcc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005cbcc(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int unaff_r11;
  bool bVar13;
  bool bVar14;
  int local_34;
  int local_30;
  int local_2c [2];

  if (param_1[0x2c] != 0) {
    return;
  }
  iVar1 = param_1[9];
  pcVar8 = *(char **)(iVar1 + 0x10);
  if (*pcVar8 != '<') {
    return;
  }
  if (pcVar8[1] != '!') {
    return;
  }
  if (pcVar8[2] != '-') {
    return;
  }
  if (pcVar8[3] != '-') {
    return;
  }
  iVar7 = *(int *)(iVar1 + 0xc);
  iVar11 = param_1[0x2b];
  param_1[0x2b] = 5;
  if ((500 < (int)pcVar8 - iVar7) && (*(int *)(iVar1 + 0x14) - (int)pcVar8 < 500)) {
    xmlParserInputShrink();
    iVar1 = param_1[9];
    pcVar8 = *(char **)(iVar1 + 0x10);
  }
  iVar7 = *(int *)(iVar1 + 0x20);
  param_1[0x32] = param_1[0x32] + 4;
  *(char **)(iVar1 + 0x10) = pcVar8 + 4;
  *(int *)(iVar1 + 0x20) = iVar7 + 4;
  puVar2 = (undefined1 *)(*xmlMallocAtomic)(100);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0005b4b8(param_1,"buffer allocation failed\n");
    param_1[0x2b] = iVar11;
    return;
  }
  *puVar2 = 0;
  if (param_1[0x2b] == -1) goto LAB_0005cea4;
  iVar1 = param_1[0x2c];
  if (iVar1 == 0) {
    iVar1 = FUN_0005c250(param_1,&local_34);
  }
  else {
    local_34 = 0;
  }
  if (iVar1 < 0x100) {
    bVar13 = iVar1 < 0x20 && iVar1 != 0xd;
    if (iVar1 - 9U < 2) {
      bVar13 = false;
    }
LAB_0005cc92:
    if (bVar13) goto LAB_0005cea4;
  }
  else {
    uVar6 = iVar1 - 0x100;
    bVar13 = uVar6 == 0xd700;
    if (0xd6ff < uVar6) {
      bVar13 = iVar1 - 0xe000U == 0x1ffd;
    }
    if ((0xd6ff < uVar6 && 0x1ffc < iVar1 - 0xe000U) && !bVar13) {
      bVar13 = 0xfffff < iVar1 - 0x10000U;
      goto LAB_0005cc92;
    }
  }
  iVar7 = param_1[9];
  pcVar8 = *(char **)(iVar7 + 0x10);
  if (*pcVar8 == '\n') {
    *(undefined4 *)(iVar7 + 0x20) = 1;
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
  }
  else {
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
  }
  param_1[0x2c] = 0;
  iVar3 = param_1[0x2b];
  iVar12 = param_1[0x32];
  *(char **)(iVar7 + 0x10) = pcVar8 + local_34;
  param_1[0x32] = iVar12 + 1;
  if (iVar3 != -1) {
    iVar7 = FUN_0005c250(param_1,&local_30);
    if (iVar7 < 0x100) {
      bVar13 = 1 < iVar7 - 9U && (iVar7 != 0xd && iVar7 < 0x20);
    }
    else {
      uVar6 = iVar7 - 0x100;
      bVar13 = uVar6 == 0xd700;
      if (uVar6 >= 0xd700) {
        bVar13 = iVar7 - 0xe000U == 0x1ffd;
      }
      if ((uVar6 < 0xd700 || iVar7 - 0xe000U < 0x1ffd) || bVar13) goto LAB_0005cd10;
      if (iVar7 - 0x10000U < 0x100000) {
        bVar13 = false;
      }
      else {
        bVar13 = true;
      }
    }
    if (!bVar13) {
LAB_0005cd10:
      iVar3 = param_1[9];
      pcVar8 = *(char **)(iVar3 + 0x10);
      bVar13 = *pcVar8 == '\n';
      if (bVar13) {
        *(undefined4 *)(iVar3 + 0x20) = 1;
        iVar12 = *(int *)(iVar3 + 0x1c) + 1;
      }
      else {
        iVar12 = *(int *)(iVar3 + 0x20);
      }
      iVar4 = param_1[0x2b];
      if (bVar13) {
        *(int *)(iVar3 + 0x1c) = iVar12;
      }
      else {
        *(int *)(iVar3 + 0x20) = iVar12 + 1;
      }
      iVar12 = param_1[0x32];
      param_1[0x2c] = 0;
      if (iVar4 == -1) {
        unaff_r11 = 0;
      }
      *(char **)(iVar3 + 0x10) = pcVar8 + local_30;
      param_1[0x32] = iVar12 + 1;
      if (iVar4 != -1) {
        unaff_r11 = FUN_0005c250(param_1,local_2c);
      }
      iVar3 = 0;
      iVar12 = 100;
      do {
        iVar4 = iVar7;
        if (unaff_r11 < 0x100) {
          bVar13 = unaff_r11 - 9U < 2;
          bVar14 = bVar13 || (unaff_r11 == 0xd || 0x1f < unaff_r11);
          if (!bVar13 && (unaff_r11 != 0xd && 0x1f >= unaff_r11)) goto LAB_0005cea0;
          if (iVar1 == 0x2d && (iVar4 == 0x2d && unaff_r11 == 0x3e)) {
            puVar2[iVar3] = 0;
            xmlNextChar(param_1);
            if (((*param_1 != 0) && (pcVar10 = *(code **)(*param_1 + 0x50), pcVar10 != (code *)0x0))
               && (param_1[0x35] == 0)) {
              (*pcVar10)(param_1[1],puVar2);
            }
            (*xmlFree)(puVar2);
            param_1[0x2b] = iVar11;
            return;
          }
        }
        else {
          uVar6 = unaff_r11 - 0xe000;
          bVar14 = 0x1ffc < uVar6;
          bVar13 = uVar6 == 0x1ffd;
          if (0x1ffd < uVar6) {
            bVar14 = 0xd6fe < unaff_r11 - 0x100U;
            bVar13 = unaff_r11 - 0x100U == 0xd6ff;
          }
          if ((bVar14 && !bVar13) && (bVar14 = false, 0xfffff < unaff_r11 - 0x10000U)) {
LAB_0005cea0:
            puVar2[iVar3] = bVar14;
            break;
          }
        }
        puVar5 = puVar2;
        if (iVar12 <= iVar3 + 5) {
          iVar12 = iVar12 << 1;
          puVar5 = (undefined1 *)(*xmlRealloc)(puVar2,iVar12);
          if (puVar5 == (undefined1 *)0x0) {
            (*xmlFree)(puVar2);
            FUN_0005b4b8(param_1,"growing buffer failed\n");
            param_1[0x2b] = iVar11;
            return;
          }
        }
        if (local_34 == 1) {
          puVar5[iVar3] = (char)iVar1;
          iVar3 = iVar3 + 1;
        }
        else {
          iVar1 = xmlCopyChar(local_34,puVar5 + iVar3,iVar1);
          iVar3 = iVar3 + iVar1;
        }
        iVar1 = param_1[9];
        local_34 = local_30;
        local_30 = local_2c[0];
        if (**(char **)(iVar1 + 0x10) == '\n') {
          *(undefined4 *)(iVar1 + 0x20) = 1;
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        }
        pcVar8 = *(char **)(iVar1 + 0x10) + local_2c[0];
        iVar7 = param_1[0x2b];
        iVar9 = param_1[0x32];
        param_1[0x2c] = 0;
        *(char **)(iVar1 + 0x10) = pcVar8;
        param_1[0x32] = iVar9 + 1;
        if (iVar7 == -1) {
LAB_0005ce28:
          if ((500 < (int)pcVar8 - *(int *)(iVar1 + 0xc)) &&
             (*(int *)(iVar1 + 0x14) - (int)pcVar8 < 500)) {
            xmlParserInputShrink();
          }
          if ((param_1[0x49] == 0) &&
             (iVar1 = param_1[9], *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
            xmlParserInputGrow(iVar1,0xfa);
          }
          if (param_1[0x2b] == -1) {
            iVar9 = 0;
          }
          else {
            iVar9 = param_1[0x2c];
            if (iVar9 == 0) {
              iVar9 = FUN_0005c250(param_1,local_2c);
            }
            else {
              local_2c[0] = 0;
            }
          }
        }
        else {
          iVar9 = FUN_0005c250(param_1,local_2c);
          if (iVar9 == 0) {
            iVar1 = param_1[9];
            pcVar8 = *(char **)(iVar1 + 0x10);
            goto LAB_0005ce28;
          }
        }
        iVar7 = unaff_r11;
        puVar2 = puVar5;
        iVar1 = iVar4;
        unaff_r11 = iVar9;
      } while( true );
    }
  }
LAB_0005cea4:
  FUN_0005ae40(param_1,0x2d,"Comment not terminated \n<!--%.50s\n",puVar2,0);
  (*xmlFree)(puVar2);
  return;
}
