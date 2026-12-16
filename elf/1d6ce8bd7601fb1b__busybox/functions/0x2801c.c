// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e040、FUN_000976f2、FUN_00027f10、FUN_0008a950、FUN_00027ae4，使用字符串 "%d "，并访问全局量 LAB_00028024，按多分支选择处理路径。
// 名称：FUN_0002801c
// 地址：0x2801c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002801c(void)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  bool bVar22;
  int iVar23;
  bool bVar24;
  int iStack_840;
  int local_830;
  undefined4 uStack_82c;
  undefined1 auStack_828 [1024];
  byte bStack_428;
  char acStack_427 [1027];

LAB_00028024:
  do {
    iVar6 = FUN_0001e040(0,": ",auStack_828,0x3ff);
    piVar14 = DAT_000d9a80;
    if (iVar6 < 1) {
      return;
    }
    pcVar13 = auStack_828 + iVar6 + -1;
    do {
      iVar6 = iVar6 + -1;
      if (((byte)(*pcVar13 - 9U) != 0x17) && (4 < (byte)(*pcVar13 - 9U))) break;
      *pcVar13 = '\0';
      pcVar13 = pcVar13 + -1;
    } while (iVar6 != 0);
    if ((*DAT_000d9a80 == 0) && (piVar1 = DAT_000d9a80 + 4, 0 < DAT_000d9a80[1])) {
      *DAT_000d9a80 = 1;
      *piVar1 = piVar14[8];
    }
    uVar7 = FUN_000976f2(auStack_828);
    iVar6 = FUN_00027f10(uVar7,&uStack_82c,&local_830);
  } while (iVar6 == 0);
  pbVar8 = (byte *)FUN_000976f2();
  iVar16 = uStack_82c;
  iVar6 = local_830;
  if (*pbVar8 == 0x2c) {
    pbVar8 = (byte *)FUN_00027f10(pbVar8 + 1,&uStack_82c,&local_830);
    if (pbVar8 == (byte *)0x0) goto LAB_00028024;
    if (iVar16 == 0) {
      iVar6 = 1;
    }
    iVar19 = local_830;
    if (uStack_82c == 0) {
      iVar19 = piVar14[1];
    }
    iVar16 = 1;
  }
  else {
    if (uStack_82c == 0) {
      iVar6 = *piVar14;
    }
    iVar19 = iVar6;
  }
  pbVar20 = pbVar8 + 1;
  bVar2 = *pbVar8;
  if (0x7a < bVar2) {
LAB_000280e0:
    puVar9 = &LAB_000a7fca_1;
    goto LAB_00028180;
  }
  if (bVar2 < 0x61) {
    if (bVar2 == 0x3d) {
      pcVar13 = "%d\n";
LAB_00028198:
      FUN_0008a950(pcVar13,iVar6);
      goto LAB_00028024;
    }
    if (0x3d < bVar2) goto LAB_000280e0;
    if (bVar2 == 0x2e) {
      if (iVar16 != 0) {
        puVar9 = &LAB_000a7fb6;
        goto LAB_00028180;
      }
LAB_00028596:
      iVar19 = *piVar14;
    }
    else {
      if (0x2e < bVar2) goto LAB_000280e0;
      if (bVar2 == 0) {
        if (iVar16 == 0) {
          iVar6 = FUN_00027ae4(*piVar14 + 1);
          if (iVar6 != 0) goto LAB_00028596;
          goto LAB_00028024;
        }
        iVar16 = 0;
      }
      else {
        if (bVar2 != 0x2d) goto LAB_000280e0;
        iVar6 = FUN_00027ae4(*piVar14 + -1);
        if (iVar6 == 0) goto LAB_00028024;
        iVar19 = *piVar14;
        iVar16 = 0;
      }
    }
    iVar6 = iVar19;
    goto LAB_000281ec;
  }
  switch(bVar2) {
  case 0x61:
    iVar6 = iVar6 + 1;
    goto code_r0x0002815a;
  default:
    goto LAB_000280e0;
  case 99:
    func_0x00027b30(iVar6,iVar19);
    goto code_r0x0002815a;
  case 100:
    func_0x00027b30(iVar6,iVar19);
    goto LAB_00028024;
  case 0x66:
    if ((pbVar8[1] & 0xdf) == 0) {
      pcVar13 = (char *)FUN_000976f2(pbVar20);
      iVar6 = piVar14[7];
      if (*pcVar13 == '\0') {
        if (iVar6 != 0) {
          pcVar13 = "\"%s\"\n";
          goto LAB_00028198;
        }
        FUN_0008f540(0xa7eaf);
      }
      else {
        FUN_0008603c(iVar6);
code_r0x000281ae:
        iVar6 = FUN_00097514(pcVar13);
        piVar14[7] = iVar6;
      }
      goto LAB_00028024;
    }
    puVar9 = (undefined1 *)0xa7e9e;
    break;
  case 0x69:
    if ((iVar16 == 0) && (piVar14[1] == 0)) {
      iVar6 = 1;
    }
code_r0x0002815a:
    func_0x00027c34(iVar6);
    goto LAB_00028024;
  case 0x6b:
    pbVar8 = (byte *)FUN_000976f2(pbVar20);
    if ((*pbVar8 - 0x61 < 0x1a) && (pbVar8[1] == 0)) {
      piVar14[*pbVar8 - 0x54] = iVar19;
      goto LAB_00028024;
    }
    puVar9 = &LAB_000a7e90;
    break;
  case 0x6c:
    iVar16 = 1;
    goto LAB_000281ec;
  case 0x70:
    iVar16 = 0;
    goto LAB_000281ec;
  case 0x71:
    pcVar13 = (char *)FUN_000976f2(pbVar20);
    if ((iVar16 != 0) || (*pcVar13 != '\0')) {
      puVar9 = (undefined1 *)0xa7ebc;
      break;
    }
    if (piVar14[0xc] == 0) {
      return;
    }
    iVar6 = FUN_0001e040(0,0xa7ecd,auStack_828,0x10);
    if (iVar6 < 0) {
      return;
    }
    pbVar8 = (byte *)FUN_000976f2(auStack_828);
    if ((*pbVar8 | 0x20) == 0x79) {
      return;
    }
    goto LAB_00028024;
  case 0x72:
    if ((pbVar8[1] & 0xdf) == 0) {
      pcVar13 = (char *)FUN_000976f2(pbVar20);
      if (*pcVar13 != '\0') {
        if (iVar16 == 0) {
          iVar6 = piVar14[1];
        }
        iVar6 = FUN_00027d1c(pcVar13,iVar6 + 1);
        if ((iVar6 == 0) && (piVar14[7] == 0)) goto code_r0x000281ae;
        goto LAB_00028024;
      }
      puVar9 = (undefined1 *)0xa7eec;
    }
    else {
      puVar9 = (undefined1 *)0xa7edb;
    }
    break;
  case 0x73:
    iVar16 = FUN_00027b00(iVar6,iVar19,0xa7f4e);
    if (iVar16 != 0) goto LAB_00028024;
    FUN_0008b908(&bStack_428,pbVar20);
    bVar2 = bStack_428;
    if ((bStack_428 == 9) || ((bStack_428 & 0xdf) == 0)) {
      puVar9 = (undefined1 *)0xa7ef9;
    }
    else {
      puVar9 = (undefined1 *)FUN_0008b864(acStack_427,bStack_428);
      if (puVar9 != (undefined1 *)0x0) {
        puVar21 = puVar9 + 1;
        *puVar9 = 0;
        puVar9 = (undefined1 *)FUN_0008b864(puVar21,bVar2);
        if (puVar9 == (undefined1 *)0x0) {
          puVar17 = &DAT_000a750b;
        }
        else {
          puVar17 = puVar9 + 1;
          *puVar9 = 0;
        }
        pcVar13 = puVar17 + -1;
        bVar5 = false;
        bVar22 = false;
        while( true ) {
          pcVar13 = pcVar13 + 1;
          cVar3 = *pcVar13;
          if (cVar3 == '\0') break;
          if (cVar3 == 'g') {
            bVar22 = true;
          }
          else {
            if (cVar3 != 'p') {
              puVar9 = (undefined1 *)0xa7f3b;
              goto LAB_00028180;
            }
            bVar5 = true;
          }
        }
        if (acStack_427[0] == '\0') {
          pcVar13 = (char *)&DAT_000d9228;
          if ((char)DAT_000d9228 == '\0') {
            puVar9 = &LAB_000a7e5e_1;
            break;
          }
        }
        else {
          FUN_0008b908(&DAT_000d9228,acStack_427);
          pcVar13 = acStack_427;
        }
        piVar14 = (int *)FUN_00027a70(iVar6);
        if (piVar14 != (int *)0x0) {
          bVar24 = false;
          iVar16 = FUN_0008b934(pcVar13);
          iVar18 = FUN_0008b934(puVar21);
          iVar23 = iVar18 - iVar16;
          do {
            iStack_840 = 0;
            bVar4 = false;
            while( true ) {
              if (iVar19 < iVar6) {
                if (!bVar24) {
                  FUN_000974ac(0xa7f59,pcVar13);
                }
                goto LAB_00028024;
              }
              iVar12 = FUN_00091694(piVar14,pcVar13,iVar16,iStack_840);
              piVar1 = DAT_000d9a80;
              if (iVar12 < 0) break;
              DAT_000d9a80[0xc] = 1;
              iStack_840 = iVar18 + iVar12;
              bVar24 = bVar22;
              bVar4 = bVar5;
              if (iVar23 < 1) {
                FUN_0009d99a((int)piVar14 + iVar12 + 0xc,puVar21,iVar18);
                if (iVar23 != 0) {
                  FUN_0009d99a(iStack_840 + 0xc + (int)piVar14,iVar16 + iVar12 + 0xc + (int)piVar14,
                               (piVar14[2] - iVar12) - iVar16);
                  piVar14[2] = piVar14[2] + iVar23;
                }
                if (!bVar22) {
                  if (bVar5) {
                    FUN_00027c80(iVar6,iVar6,0);
                  }
                  piVar14 = (int *)*piVar14;
                  goto code_r0x000283d8;
                }
              }
              else {
                piVar10 = (int *)FUN_00097610(iVar23 + 0x10 + piVar14[2]);
                piVar10[2] = piVar14[2] + iVar23;
                FUN_0009d99a(piVar10 + 3,piVar14 + 3,iVar12);
                FUN_0009d99a((int)piVar10 + iVar12 + 0xc,puVar21,iVar18);
                FUN_0009d99a(iStack_840 + 0xc + (int)piVar10,iVar16 + iVar12 + 0xc + (int)piVar14,
                             (piVar14[2] - iVar12) - iVar16);
                *piVar10 = *piVar14;
                piVar15 = (int *)piVar14[1];
                piVar10[1] = (int)piVar15;
                *piVar15 = (int)piVar10;
                *(int **)(*piVar10 + 4) = piVar10;
                if (piVar14 == (int *)piVar1[4]) {
                  piVar1[4] = (int)piVar10;
                }
                FUN_0008603c(piVar14);
                if (!bVar22) {
                  if (bVar5) {
                    FUN_00027c80(iVar6,iVar6,0);
                  }
                  piVar14 = (int *)*piVar10;
code_r0x000283d8:
                  iVar6 = iVar6 + 1;
                  bVar24 = true;
                  bVar4 = false;
                }
                else {
                  piVar14 = piVar10;
                }
              }
            }
            if (bVar4) {
              FUN_00027c80(iVar6,iVar6,0);
            }
            piVar14 = (int *)*piVar14;
            iVar6 = iVar6 + 1;
          } while( true );
        }
        goto LAB_00028024;
      }
      puVar9 = (undefined1 *)0xa7f16;
    }
    break;
  case 0x77:
    if ((pbVar8[1] & 0xdf) == 0) {
      pcVar13 = (char *)FUN_000976f2(pbVar20);
      if ((*pcVar13 != '\0') || (pcVar13 = (char *)piVar14[7], pcVar13 != (char *)0x0)) {
        if (iVar16 == 0) {
          iVar19 = piVar14[1];
          iVar6 = 1;
          piVar14[0xc] = 0;
        }
        iVar16 = FUN_00027b00(iVar6,iVar19,&LAB_000b93ea);
        if (iVar16 == 0) {
          iVar16 = func_0x000986ca(pcVar13,0x1b6);
          if (-1 < iVar16) {
            FUN_0008a950(&LAB_000a7e42,pcVar13);
            FUN_00097222();
            puVar11 = (undefined4 *)FUN_00027a70(iVar6);
            if (puVar11 == (undefined4 *)0x0) {
code_r0x000284ee:
              FUN_0009ea74(iVar16);
              goto LAB_00028024;
            }
            iVar18 = 0;
            for (iVar23 = 0; iVar6 + iVar23 <= iVar19; iVar23 = iVar23 + 1) {
              iVar12 = FUN_000971dc(iVar16,puVar11 + 3,puVar11[2]);
              if (iVar12 != puVar11[2]) {
                FUN_00081074(pcVar13);
                goto code_r0x000284ee;
              }
              iVar18 = iVar18 + iVar12;
              puVar11 = (undefined4 *)*puVar11;
            }
            iVar6 = FUN_0009ea74(iVar16);
            if (-1 < iVar6) {
              FUN_0008a950(0xa7fa2,iVar23,iVar18);
              goto LAB_00028024;
            }
          }
          FUN_00081074(pcVar13);
        }
        goto LAB_00028024;
      }
      puVar9 = (undefined1 *)0xa7f8b;
    }
    else {
      puVar9 = (undefined1 *)0xa7f79;
    }
    break;
  case 0x7a:
    iVar19 = *piVar14;
    if (pbVar8[1] == 0x2d) {
      iVar16 = 0;
      iVar6 = iVar19 + -0x15;
    }
    else if (pbVar8[1] == 0x2e) {
      iVar16 = 0;
      iVar6 = iVar19 + -0xb;
      iVar19 = iVar19 + 10;
    }
    else {
      iVar16 = 0;
      iVar6 = iVar19;
      iVar19 = iVar19 + 0x15;
    }
LAB_000281ec:
    FUN_00027c80(iVar6,iVar19,iVar16);
    goto LAB_00028024;
  }
LAB_00028180:
  FUN_000974ac(puVar9);
  goto LAB_00028024;
}
