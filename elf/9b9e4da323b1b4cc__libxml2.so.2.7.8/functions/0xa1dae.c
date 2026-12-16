// 功能：实现 xmlPatterncompile：处理相关业务逻辑；调用 FUN_000a0edc、xmlStrndup、xmlFreePattern、FUN_000a18f4、xmlDictReference，操作全局量 LAB_000a1dc6、LAB_000a1df6，按多分支选择处理路径，包含循环遍历。
// 名称：xmlPatterncompile
// 地址：0xa1dae
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlPatterncompile(char *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  int *piVar10;
  int *piVar9;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  char *local_40;
  uint local_3c;
  uint local_30;

  if (param_1 == (char *)0x0) {
LAB_000a1dc6:
    puVar19 = (undefined4 *)0x0;
  }
  else {
    uVar16 = 1;
    puVar19 = (undefined4 *)0x0;
    local_3c = 0;
    while (*param_1 != '\0') {
      pcVar8 = param_1;
      do {
        local_40 = pcVar8;
        if (*local_40 == '\0') {
          puVar14 = (undefined4 *)FUN_000a0edc(param_1,param_2,param_4);
          iVar1 = 0;
          goto LAB_000a1df6;
        }
        pcVar8 = local_40 + 1;
      } while (*local_40 != '|');
      iVar1 = xmlStrndup(param_1,(int)local_40 - (int)param_1);
      if (iVar1 == 0) {
LAB_000a1e42:
        if (puVar19 != (undefined4 *)0x0) {
LAB_000a1e48:
          xmlFreePattern(puVar19);
        }
        if (iVar1 != 0) {
          (*xmlFree)(iVar1);
        }
        goto LAB_000a1dc6;
      }
      puVar14 = (undefined4 *)FUN_000a0edc(iVar1,param_2,param_4);
      local_40 = local_40 + 1;
LAB_000a1df6:
      if (puVar14 == (undefined4 *)0x0) goto LAB_000a1e42;
      puVar2 = (undefined4 *)(*xmlMalloc)(0x24);
      if (puVar2 == (undefined4 *)0x0) {
LAB_000a1e3c:
        FUN_000a18f4(puVar14);
        goto LAB_000a1e42;
      }
      uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar2 = 0;
      puVar2[1] = uVar20;
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[4] = 0;
      puVar2[5] = uVar20;
      puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[7] = 0;
      puVar2[8] = uVar20;
      puVar2[6] = 10;
      iVar3 = (*xmlMalloc)(0x78);
      puVar2[7] = iVar3;
      if (iVar3 == 0) {
        (*xmlFree)(puVar2);
        goto LAB_000a1e3c;
      }
      if (param_2 != 0) {
        puVar2[1] = param_2;
        xmlDictReference(param_2);
      }
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = puVar2;
      }
      else {
        puVar2[2] = puVar19[2];
        puVar19[2] = puVar2;
      }
      puVar2[4] = param_3;
      puVar14[4] = puVar2;
      if ((param_3 & 6) == 0) {
        while( true ) {
          pcVar8 = (char *)*puVar14;
          cVar7 = *pcVar8;
          if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
          *puVar14 = pcVar8 + 1;
        }
        if (cVar7 == '/') {
          uVar6 = param_3 | 0x100;
LAB_000a1eb4:
          puVar2[4] = uVar6;
        }
        else if ((cVar7 == '.') || ((param_3 & 7) != 0)) {
          uVar6 = param_3 | 0x200;
          goto LAB_000a1eb4;
        }
        if (*pcVar8 == '/') {
          if (pcVar8[1] != '/') goto LAB_000a1ee8;
          iVar3 = FUN_000a1290(puVar2,6,0);
          if (iVar3 == 0) {
            if (*(char *)*puVar14 != '\0') {
              *puVar14 = (char *)*puVar14 + 1;
            }
            if (*(char *)*puVar14 != '\0') {
              *puVar14 = (char *)*puVar14 + 1;
            }
            goto LAB_000a1ee8;
          }
        }
        else {
          if (((*pcVar8 == '.') && (pcVar8[1] == '/')) && (pcVar8[2] == '/')) {
            iVar3 = FUN_000a1290(puVar2,6,0);
            if (iVar3 != 0) goto LAB_000a1f8a;
            if (*(char *)*puVar14 != '\0') {
              *puVar14 = (char *)*puVar14 + 1;
            }
            if (*(char *)*puVar14 != '\0') {
              *puVar14 = (char *)*puVar14 + 1;
            }
            if (*(char *)*puVar14 != '\0') {
              *puVar14 = (char *)*puVar14 + 1;
            }
            while( true ) {
              cVar7 = *(char *)*puVar14;
              if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
              *puVar14 = (char *)*puVar14 + 1;
            }
            if (cVar7 == '\0') goto LAB_000a1fca;
          }
LAB_000a1ee8:
          cVar7 = *(char *)*puVar14;
          if (cVar7 == '@') {
            *puVar14 = (char *)*puVar14 + 1;
            FUN_000a12e8(puVar14);
            while( true ) {
              cVar7 = *(char *)*puVar14;
              if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
              *puVar14 = (char *)*puVar14 + 1;
            }
            if (cVar7 == '\0') goto LAB_000a1f8a;
            FUN_000a14a8(puVar14);
            if (puVar14[2] != 0) goto LAB_000a1e3c;
          }
          else {
            if (cVar7 == '/') {
              iVar3 = FUN_000a1290(puVar14[4],1,0);
              if (iVar3 != 0) goto LAB_000a1f8a;
              if (*(char *)*puVar14 != '\0') {
                *puVar14 = (char *)*puVar14 + 1;
              }
              while( true ) {
                cVar7 = *(char *)*puVar14;
                if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
                *puVar14 = (char *)*puVar14 + 1;
              }
              if (cVar7 == '\0') goto LAB_000a1fca;
            }
            FUN_000a14a8(puVar14);
            if (puVar14[2] != 0) goto LAB_000a1e3c;
            while( true ) {
              cVar7 = *(char *)*puVar14;
              if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
              *puVar14 = (char *)*puVar14 + 1;
            }
            while (*(char *)*puVar14 == '/') {
              if (((char *)*puVar14)[1] == '/') {
                iVar3 = FUN_000a1290(puVar14[4],6,0);
                if (iVar3 != 0) goto LAB_000a1f8a;
                if (*(char *)*puVar14 != '\0') {
                  *puVar14 = (char *)*puVar14 + 1;
                }
                pcVar8 = (char *)*puVar14;
                if (*pcVar8 == '\0') goto LAB_000a2244;
                do {
                  *puVar14 = pcVar8 + 1;
LAB_000a2244:
                  pcVar8 = (char *)*puVar14;
                  cVar7 = *pcVar8;
                } while (((cVar7 == ' ') || ((byte)(cVar7 - 9U) < 2)) || (cVar7 == '\r'));
              }
              else {
                iVar3 = FUN_000a1290(puVar14[4],5,0);
                if (iVar3 != 0) goto LAB_000a1f8a;
                if (*(char *)*puVar14 != '\0') {
                  *puVar14 = (char *)*puVar14 + 1;
                }
                while( true ) {
                  cVar7 = *(char *)*puVar14;
                  if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
                  *puVar14 = (char *)*puVar14 + 1;
                }
                if (cVar7 == '\0') goto LAB_000a1fca;
              }
              FUN_000a14a8(puVar14);
              if (puVar14[2] != 0) goto LAB_000a1e3c;
            }
          }
          if (*(char *)*puVar14 != '\0') {
LAB_000a1fca:
            puVar14[2] = 1;
            goto LAB_000a1e3c;
          }
        }
LAB_000a1f8a:
        if (puVar14[2] != 0) goto LAB_000a1e3c;
      }
      else {
        while( true ) {
          pcVar8 = (char *)*puVar14;
          cVar7 = *pcVar8;
          if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
          *puVar14 = pcVar8 + 1;
        }
        if (cVar7 == '/') goto LAB_000a1fca;
        puVar2[4] = param_3 | 0x200;
        if (*pcVar8 != '.') goto LAB_000a1fc0;
        *puVar14 = pcVar8 + 1;
        while( true ) {
          pcVar8 = (char *)*puVar14;
          cVar7 = *pcVar8;
          if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
          *puVar14 = pcVar8 + 1;
        }
        if (cVar7 == '\0') {
          iVar3 = FUN_000a1290(puVar2,2,0);
          if (iVar3 != 0) goto LAB_000a1fca;
          goto LAB_000a1f8a;
        }
        if (cVar7 != '/') goto LAB_000a1fca;
        *puVar14 = pcVar8 + 1;
        while( true ) {
          pcVar8 = (char *)*puVar14;
          cVar7 = *pcVar8;
          if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
          *puVar14 = pcVar8 + 1;
        }
        if (cVar7 == '/') {
          if ((((byte)(pcVar8[-1] - 9) < 0x18) &&
              ((int)((0x800013U >> (uint)(byte)(pcVar8[-1] - 9)) << 0x1f) < 0)) ||
             (iVar3 = FUN_000a1290(puVar2,6,0), iVar3 != 0)) goto LAB_000a1fca;
          pcVar8 = (char *)*puVar14;
          if (*pcVar8 == '\0') goto LAB_000a2006;
          do {
            *puVar14 = pcVar8 + 1;
LAB_000a2006:
            pcVar8 = (char *)*puVar14;
            cVar7 = *pcVar8;
          } while (((cVar7 == ' ') || ((byte)(cVar7 - 9U) < 2)) || (cVar7 == '\r'));
        }
        cVar7 = *(char *)*puVar14;
        while( true ) {
          if (cVar7 == '\0') goto LAB_000a1fca;
LAB_000a1fc0:
          FUN_000a14a8(puVar14);
          if (puVar14[2] != 0) goto LAB_000a1fca;
          while( true ) {
            cVar7 = *(char *)*puVar14;
            if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
            *puVar14 = (char *)*puVar14 + 1;
          }
          if (cVar7 != '/') break;
          iVar3 = FUN_000a1290(puVar14[4],5,0);
          if (iVar3 != 0) goto LAB_000a1fca;
          if (*(char *)*puVar14 != '\0') {
            *puVar14 = (char *)*puVar14 + 1;
          }
          while( true ) {
            cVar7 = *(char *)*puVar14;
            if (((cVar7 != ' ') && (1 < (byte)(cVar7 - 9U))) && (cVar7 != '\r')) break;
            *puVar14 = (char *)*puVar14 + 1;
          }
          if (cVar7 == '/') goto LAB_000a1fca;
        }
        if (cVar7 != '\0') goto LAB_000a1fca;
      }
      FUN_000a18f4(puVar14);
      if (uVar16 != 0) {
        if (local_3c == 0) {
          local_3c = puVar2[4] & 0x300;
        }
        else {
          if (local_3c == 0x100) {
            uVar6 = puVar2[4] & 0x200;
          }
          else {
            if (local_3c != 0x200) goto LAB_000a22cc;
            uVar6 = puVar2[4] & 0x100;
          }
          if (uVar6 != 0) {
            uVar16 = 0;
            goto LAB_000a2088;
          }
        }
LAB_000a22cc:
        piVar4 = (int *)puVar2[7];
        if (piVar4 != (int *)0x0) {
          if (((puVar2[5] == 1) && (*piVar4 == 2)) && ((piVar4[1] == 0 && (piVar4[2] == 0)))) {
            iVar3 = FUN_000a0f38();
            if (iVar3 != 0) {
              *(uint *)(iVar3 + 0x10) = *(uint *)(iVar3 + 0x10) | 0x4000;
              puVar2[8] = iVar3;
            }
            uVar16 = 1;
          }
          else {
            piVar4 = (int *)FUN_000a0f38((int)puVar2[5] / 2 + 1);
            if (piVar4 != (int *)0x0) {
              if (puVar2[1] != 0) {
                *piVar4 = puVar2[1];
                xmlDictReference();
              }
              iVar3 = -1;
              if ((int)(puVar2[4] << 0x17) < 0) {
                piVar4[4] = piVar4[4] | 0x8000;
              }
              uVar6 = 0;
              iVar5 = 0;
              local_30 = 0;
              for (iVar11 = 0; iVar11 < (int)puVar2[5]; iVar11 = iVar11 + 1) {
                iVar12 = puVar2[7] + iVar11 * 0xc;
                iVar15 = *(int *)(iVar12 + 4);
                iVar12 = *(int *)(iVar12 + 8);
                switch(*(undefined4 *)(puVar2[7] + iVar11 * 0xc)) {
                case 1:
                  if (iVar11 != 0) goto LAB_000a247e;
                  local_30 = uVar16;
                  break;
                case 2:
                  if ((iVar15 != 0) || (iVar12 != 0)) goto switchD_000a23cc_caseD_3;
                  if ((puVar2[5] == iVar11 + 1) && (uVar6 != 0)) {
                    piVar4[4] = piVar4[4] | 0x4000;
                    iVar5 = FUN_000a0e88(piVar4,0,0,100,0x11);
                    if (-1 < iVar5) {
                      if (iVar3 != -1) {
                        *(uint *)(piVar4[3] + iVar3 * 0x10) =
                             *(uint *)(piVar4[3] + iVar3 * 0x10) | 0x20;
                        goto LAB_000a2412;
                      }
                      goto LAB_000a23fa;
                    }
                    goto LAB_000a247e;
                  }
                  break;
                case 3:
switchD_000a23cc_caseD_3:
                  iVar3 = iVar15;
                  goto LAB_000a23ee;
                case 4:
                  iVar5 = FUN_000a0e88(piVar4,iVar15,iVar12,2,uVar6 | 8);
                  if (-1 < iVar5) {
LAB_000a2412:
                    iVar3 = -1;
                    goto LAB_000a23fa;
                  }
                  goto LAB_000a247e;
                case 6:
                  if (uVar6 == 0) {
                    if (-1 < piVar4[4] << 0xf) {
                      piVar4[4] = piVar4[4] | 0x10000;
                    }
                    uVar6 = uVar16;
                  }
                  break;
                case 7:
                  iVar3 = 0;
                  iVar12 = iVar15;
                  goto LAB_000a23ee;
                case 8:
                  iVar3 = 0;
                  iVar12 = 0;
LAB_000a23ee:
                  iVar5 = FUN_000a0e88(piVar4,iVar3,iVar12,1,uVar6);
                  if (iVar5 < 0) goto LAB_000a247e;
                  iVar3 = iVar5;
LAB_000a23fa:
                  uVar6 = 0;
                }
              }
              if ((local_30 == 0) && ((puVar2[4] & 7) == 0)) {
                if (-1 < piVar4[4] << 0xf) {
                  piVar4[4] = piVar4[4] | 0x10000;
                }
                if (0 < piVar4[1]) {
                  uVar6 = *(uint *)piVar4[3];
                  if (-1 < (int)(uVar6 << 0x1f)) {
                    *(uint *)piVar4[3] = uVar6 | 1;
                  }
                }
              }
              if (iVar5 < piVar4[1]) {
                puVar13 = (uint *)piVar4[3];
                puVar13[iVar5 * 4] = puVar13[iVar5 * 4] | 2;
                if (local_30 != 0) {
                  *puVar13 = *puVar13 | 4;
                }
                puVar2[8] = piVar4;
              }
              else {
LAB_000a247e:
                FUN_000a18c0(piVar4);
              }
            }
          }
        }
      }
LAB_000a2088:
      iVar3 = puVar2[5];
      piVar4 = (int *)puVar2[7];
      if ((0 < iVar3) && (*piVar4 == 6)) {
        piVar9 = piVar4;
        while (piVar10 = piVar9 + 3, piVar4 + iVar3 * 3 != piVar10) {
          piVar9[1] = piVar9[4];
          piVar9[2] = piVar9[5];
          *piVar9 = *piVar10;
          piVar9 = piVar10;
        }
        puVar2[5] = iVar3 + -1;
      }
      if ((int)puVar2[6] <= (int)puVar2[5]) {
        iVar3 = (*xmlRealloc)(piVar4,puVar2[6] * 0x18);
        if (iVar3 != 0) {
          puVar2[7] = iVar3;
          puVar2[6] = puVar2[6] << 1;
          goto LAB_000a20ce;
        }
        goto LAB_000a1e48;
      }
LAB_000a20ce:
      iVar11 = puVar2[5];
      iVar12 = puVar2[7];
      iVar3 = iVar11;
      for (iVar5 = 0; iVar3 = iVar3 + -1, iVar5 < iVar3; iVar5 = iVar5 + 1) {
        iVar22 = iVar5 * 0xc;
        iVar21 = iVar3 * 0xc;
        iVar17 = iVar12 + iVar22;
        iVar15 = iVar12 + iVar21;
        uVar20 = *(undefined4 *)(iVar17 + 4);
        *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar15 + 4);
        *(undefined4 *)(iVar15 + 4) = uVar20;
        uVar20 = *(undefined4 *)(iVar17 + 8);
        *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(iVar15 + 8);
        uVar18 = *(undefined4 *)(iVar12 + iVar21);
        *(undefined4 *)(iVar15 + 8) = uVar20;
        uVar20 = *(undefined4 *)(iVar12 + iVar22);
        *(undefined4 *)(iVar12 + iVar22) = uVar18;
        *(undefined4 *)(iVar12 + iVar21) = uVar20;
      }
      iVar3 = iVar12 + iVar11 * 0xc;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      puVar2[5] = iVar11 + 1;
      *(undefined4 *)(iVar12 + iVar11 * 0xc) = 0;
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
      }
      param_1 = local_40;
    }
    if (uVar16 == 0) {
      for (puVar14 = puVar19; puVar14 != (undefined4 *)0x0; puVar14 = (undefined4 *)puVar14[2]) {
        if (puVar14[8] != 0) {
          FUN_000a18c0();
          puVar14[8] = 0;
        }
      }
    }
  }
  return puVar19;
}
