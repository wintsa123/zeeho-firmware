// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000581c8、FUN_00057840、FUN_00055970、FUN_0008b864、FUN_000955b4，使用字符串 "out of memory"，并访问全局量 DAT_000d9ac4，根据条件分支处理。
// 名称：FUN_000585a0
// 地址：0x585a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000585a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined *puVar17;
  int *piVar18;
  char *pcVar19;
  bool bVar20;
  undefined1 auStack_4c [4];
  int *local_48;

  iVar14 = DAT_000d9ac4;
  DAT_000d9b80 = *(undefined4 *)(param_1 + 0xc);
  DAT_000d9b94 = *(undefined4 *)(DAT_000d9ac4 + 4);
  FUN_000581c8(*(undefined4 *)(param_1 + 8),param_3);
  iVar3 = FUN_00057840(0,DAT_000d9b94);
  DAT_000d9b94 = iVar3 + -1;
  if (param_2 == 0) goto LAB_00058682;
  pcVar4 = (char *)FUN_00055970(iVar3 - *(int *)(iVar14 + 4));
  DAT_000d9b90 = &DAT_000d9b8c;
  if (param_3 << 0x1f < 0) {
    if (DAT_000d9bb0 == 0) {
LAB_00058648:
      if (*pcVar4 != '\0') goto LAB_0005864c;
    }
    else {
      puVar15 = &DAT_000d9ba0;
      iVar14 = 0;
      pcVar12 = pcVar4;
      if (*(int *)(DAT_000d9ac8 + 0xbc) << 0x1a < 0) {
        puVar10 = &DAT_000b025d;
      }
      else {
        puVar10 = (undefined *)(*(int *)(DAT_000d9ac8 + 0xc0) + 4);
      }
      do {
        iVar3 = puVar15[3];
        if (iVar3 == 0) {
          puVar17 = puVar10;
        }
        else {
          puVar17 = (undefined *)(DAT_000d9a5c + 0x3c);
        }
        bVar20 = false;
        pcVar19 = pcVar4 + puVar15[1];
        while (pcVar19 < pcVar4 + puVar15[2]) {
          if (*pcVar19 == -0x7f) {
            pcVar11 = pcVar19 + 1;
          }
          else {
            pcVar11 = pcVar19;
          }
          pcVar16 = pcVar11 + 1;
          cVar2 = *pcVar11;
          iVar5 = FUN_0008b864(puVar17);
          if (iVar5 != 0) {
            if (iVar14 == 0 && iVar3 == 0) {
              iVar5 = FUN_0008b864(&DAT_000b025d,cVar2);
              bVar20 = iVar5 != 0;
            }
            if ((pcVar19 != pcVar12) || (!bVar20)) {
              *pcVar19 = '\0';
              puVar9 = (undefined4 *)FUN_000955b4(8);
              puVar9[1] = pcVar12;
              *DAT_000d9b90 = puVar9;
              DAT_000d9b90 = puVar9;
              if (iVar3 == 0) {
                iVar5 = puVar15[2];
                while (pcVar16 < pcVar4 + iVar5) {
                  if (*pcVar16 == -0x7f) {
                    pcVar12 = pcVar16 + 1;
                  }
                  else {
                    pcVar12 = pcVar16;
                  }
                  cVar2 = *pcVar12;
                  iVar6 = FUN_0008b864(puVar17);
                  if (iVar6 == 0) break;
                  iVar6 = FUN_0008b864(&DAT_000b025d,cVar2);
                  if (iVar6 == 0) {
                    if (!bVar20) break;
                    pcVar16 = pcVar12 + 1;
                    bVar20 = false;
                  }
                  else {
                    pcVar16 = pcVar12 + 1;
                  }
                }
                pcVar12 = pcVar16;
                goto LAB_0005872c;
              }
            }
            pcVar12 = pcVar16;
          }
LAB_0005872c:
          pcVar19 = pcVar16;
        }
        puVar15 = (undefined4 *)*puVar15;
        iVar14 = iVar3;
      } while (puVar15 != (undefined4 *)0x0);
      pcVar4 = pcVar12;
      if (iVar3 == 0) goto LAB_00058648;
LAB_0005864c:
      puVar15 = (undefined4 *)FUN_000955b4(8);
      puVar15[1] = pcVar4;
      *DAT_000d9b90 = puVar15;
      DAT_000d9b90 = puVar15;
    }
    *DAT_000d9b90 = 0;
    DAT_000d9b90 = &DAT_000d9b8c;
    puVar15 = DAT_000d9b8c;
    while( true ) {
      iVar14 = DAT_000d9a5c;
      if (puVar15 == (undefined4 *)0x0) break;
      if (*(char *)(DAT_000d9a5c + 0x3e) == '\0') {
        pbVar7 = (byte *)puVar15[1];
        while (pbVar7 = (byte *)FUN_0008ba98(pbVar7,&DAT_000b1392), pbVar7 != (byte *)0x0) {
          bVar1 = *pbVar7;
          pbVar13 = pbVar7;
          if (bVar1 != 0x88) {
            if (bVar1 < 0x89) {
              if (bVar1 == 0x81) {
LAB_000587d4:
                if (pbVar7[1] != 0) {
                  pbVar7 = pbVar7 + 1;
                  goto LAB_000587dc;
                }
                break;
              }
              if (bVar1 < 0x82) {
                if (bVar1 == 0x5b) {
                  iVar3 = FUN_0008b864(pbVar7 + 1,0x5d);
                  if (iVar3 == 0) goto LAB_000587dc;
                }
                else if (bVar1 == 0x5c) goto LAB_000587d4;
              }
            }
            *(int *)(iVar14 + 0x28) = *(int *)(iVar14 + 0x28) + 1;
            iVar14 = FUN_00056ae0(puVar15[1],0x13,0);
            iVar3 = FUN_00088c4c(iVar14,0,0,auStack_4c);
            if (puVar15[1] != iVar14) {
              FUN_0008603c(iVar14);
            }
            if (iVar3 == 0) {
              piVar18 = local_48;
              do {
                iVar14 = *piVar18;
                puVar9 = (undefined4 *)FUN_000955b4(8);
                uVar8 = FUN_00095598(iVar14);
                puVar9[1] = uVar8;
                *DAT_000d9b90 = puVar9;
                piVar18 = piVar18 + 1;
                DAT_000d9b90 = puVar9;
              } while (*piVar18 != 0);
              FUN_00099d62(auStack_4c);
              FUN_0005551c();
              goto LAB_00058822;
            }
            if (iVar3 != 3) {
              FUN_00099d62(auStack_4c);
              FUN_0005551c();
                    /* WARNING: Subroutine does not return */
              FUN_00055e24("out of memory");
            }
            FUN_00099d62(auStack_4c);
            FUN_0005551c();
            break;
          }
          while( true ) {
            pbVar7 = pbVar13 + 1;
            if (pbVar13[1] == 0x88) break;
            if (pbVar13[1] == 0x81) {
              pbVar7 = pbVar13 + 2;
            }
            pbVar13 = pbVar7;
            if (*pbVar7 == 0) goto LAB_000587c2;
          }
LAB_000587dc:
          pbVar7 = pbVar7 + 1;
        }
      }
LAB_000587c2:
      uVar8 = puVar15[1];
      *DAT_000d9b90 = puVar15;
      FUN_00056ae0(uVar8,0);
      DAT_000d9b90 = puVar15;
LAB_00058822:
      puVar15 = (undefined4 *)*puVar15;
    }
  }
  else {
    puVar15 = (undefined4 *)FUN_000955b4(8);
    puVar15[1] = pcVar4;
    *DAT_000d9b90 = puVar15;
    DAT_000d9b90 = puVar15;
  }
  puVar15 = DAT_000d9b90;
  *DAT_000d9b90 = 0;
  if (DAT_000d9b8c != (undefined4 *)0x0) {
    **(undefined4 **)(param_2 + 4) = DAT_000d9b8c;
    *(undefined4 **)(param_2 + 4) = puVar15;
  }
LAB_00058682:
  FUN_00055750();
  return;
}
