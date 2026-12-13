// 功能：功能未能确认；函数体调用了 FUN_00401f70、FUN_00439e18。
// rea decompile_all
// name: FUN_004ba7ec
// address: 0x4ba7ec
// body: available
// range: 0x4ba7ec-0x4baea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_004ba7ec(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  char *unaff_x19;
  byte bVar15;
  byte bVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint unaff_w26;
  byte *pbVar20;
  byte *pbVar21;
  long local_8;
  
  pbVar18 = (byte *)0x0;
  puVar17 = (undefined1 *)*param_3;
  *puVar17 = 0;
  bVar15 = param_2[1];
  if (bVar15 != 0) {
    pbVar18 = (byte *)FUN_00401f70(&DAT_0050d42d,bVar15);
  }
  bVar3 = *param_2;
  bVar16 = bVar3 & 0x7f;
  pbVar19 = param_2 + 1;
  *param_2 = bVar16;
  if (bVar16 == 0x23 && bVar15 != 0) {
    if ((pbVar18 != (byte *)0x0) &&
       ((param_2[2] != 0 || (lVar6 = FUN_00401f70(&DAT_0050d426,bVar15), lVar6 == 0))))
    goto LAB_004ba880;
    bVar16 = 0x4c;
  }
  else {
    if (pbVar18 == (byte *)0x0) {
LAB_004ba898:
      lVar6 = FUN_00439e18(pbVar19,&DAT_0050d42d);
      pbVar19 = param_2 + lVar6 + 1;
    }
    else {
LAB_004ba880:
      lVar6 = FUN_00401f70(&DAT_0050d428,bVar16);
      if (lVar6 == 0) goto LAB_004ba898;
    }
    bVar15 = *pbVar19;
    unaff_w26 = (uint)bVar15;
    bVar16 = 0;
    if (bVar15 != 0) {
      unaff_x19 = (char *)(pbVar19 + 1);
      if (bVar15 == 0x3a) {
        bVar15 = pbVar19[1];
        if (bVar15 != 0) {
          lVar6 = FUN_00401f70(&DAT_0050d432,bVar15);
          unaff_x19 = (char *)(pbVar19 + 2);
          if (lVar6 != 0) goto LAB_004ba8f8;
        }
        bVar15 = 0x3a;
        unaff_x19 = (char *)(pbVar19 + 1);
      }
LAB_004ba8f8:
      *pbVar19 = 0;
      bVar16 = bVar15;
    }
    pbVar18 = pbVar19;
    pbVar19 = param_2;
  }
  bVar15 = *pbVar19;
  if ((byte)(bVar15 - 0x30) < 10) {
    iVar4 = FUN_004cb270(pbVar19);
    if (iVar4 < *(int *)(DAT_00529358 + 0x7c)) {
      pbVar20 = *(byte **)(*(long *)(DAT_00529358 + 0x80) + (long)iVar4 * 8);
      goto LAB_004ba9c4;
    }
    pbVar20 = (byte *)0x0;
    if (bVar16 != 0x4c) goto LAB_004baa0c;
LAB_004ba9d0:
    uVar7 = 0;
  }
  else {
    if (bVar15 == 0x23) {
      iVar4 = *(int *)(DAT_00529358 + 0x7c) - (uint)(*(int *)(DAT_00529358 + 0x7c) != 0);
LAB_004ba9b0:
      pbVar20 = (byte *)FUN_004a53d0(iVar4);
LAB_004ba9c4:
      if (bVar16 != 0x4c) {
LAB_004baa0c:
        pbVar21 = (byte *)0x0;
        if (bVar16 == 0) goto LAB_004bae6c;
        if ((bVar16 - 0x23 & 0xfd) == 0) {
          if ((pbVar20 != (byte *)0x0) && (*pbVar20 != 0)) {
            if (bVar16 == 0x23) {
              uVar5 = 5;
              if (*unaff_x19 == 0x23) {
                uVar5 = 6;
                goto LAB_004bad94;
              }
            }
            else if (bVar16 == *unaff_x19) {
              uVar5 = 9;
LAB_004bad94:
              unaff_x19 = unaff_x19 + 1;
            }
            else {
              uVar5 = 10;
            }
            pbVar19 = (byte *)FUN_004ba6dc(unaff_x19,0,0);
            if (pbVar19 != (byte *)0x0) {
              unaff_x19 = (char *)pbVar19;
            }
            pbVar8 = (byte *)FUN_004bc688(pbVar20,unaff_x19,uVar5);
            FUN_00437fd0(pbVar19);
            pbVar21 = (byte *)0x0;
            if (pbVar8 != (byte *)0x0) {
              if ((uVar5 >> 2 & 1) != 0) {
                pbVar20 = pbVar8;
                goto LAB_004bad7c;
              }
              uVar12 = (ulong)(uint)((int)pbVar8 - (int)pbVar20);
LAB_004bad48:
              pbVar21 = (byte *)FUN_004a59d8(pbVar20,uVar12);
              goto LAB_004bad58;
            }
          }
        }
        else if (bVar16 == 0x2f || bVar16 == 0x5c) {
          puVar1 = puVar17 + 1;
          if ((pbVar20 == (byte *)0x0) || (*pbVar20 == 0)) {
            *puVar17 = 3;
            puVar17 = (undefined1 *)FUN_00401f70(puVar1,3);
            *puVar17 = 0;
LAB_004bad7c:
            pbVar21 = (byte *)0x0;
            goto LAB_004bad80;
          }
          pcVar9 = (char *)FUN_004ba6dc(unaff_x19,0,0);
          if (pcVar9 == (char *)0x0) {
            pcVar9 = (char *)FUN_004a59b4(unaff_x19);
          }
          *puVar17 = 3;
          puVar17 = (undefined1 *)FUN_00401f70(puVar1,3);
          *puVar17 = 0;
          puVar10 = (undefined1 *)FUN_004ba6dc(puVar1,0,1);
          puVar2 = puVar10;
          if (puVar10 == (undefined1 *)0x0) {
            puVar2 = puVar1;
          }
          uVar5 = FUN_00401240();
          if (*pcVar9 == '\0') {
LAB_004bad9c:
            pbVar21 = (byte *)0x0;
          }
          else {
            uVar14 = 0;
            pbVar21 = (byte *)0x0;
            pbVar19 = pbVar20;
            do {
              pbVar8 = pbVar19;
              while( true ) {
                lVar6 = FUN_004bc688(pbVar8,pcVar9,6);
                if (lVar6 != 0) break;
                if ((*pbVar8 == 0) || (*pcVar9 == '*')) goto LAB_004bac00;
                pbVar8 = pbVar8 + 1;
              }
              if (pbVar8 == (byte *)0x0) break;
              lVar13 = (long)pbVar8 - (long)pbVar19;
              pbVar21 = (byte *)FUN_004a5960(pbVar21,uVar14 + lVar13 + (ulong)uVar5 + 1);
              uVar7 = FUN_0043b060(pbVar21 + uVar14,pbVar19,lVar13);
              FUN_00401080(uVar7,puVar2);
              pbVar19 = pbVar8 + ((int)lVar6 - (int)pbVar8);
              uVar14 = (ulong)((int)uVar14 + uVar5 + (int)lVar13);
            } while (bVar16 != 0x2f);
LAB_004bac00:
            if (*pbVar19 != 0) {
              if (pbVar21 == (byte *)0x0) goto LAB_004bad9c;
              lVar6 = FUN_00401240(pbVar19);
              pbVar21 = (byte *)FUN_004a5960(pbVar21,uVar14 + 1 + lVar6);
              FUN_00401080(pbVar21 + uVar14,pbVar19);
            }
            if (pbVar21 == (byte *)0x0) goto LAB_004bad9c;
            pbVar20 = pbVar21;
          }
          FUN_00437fd0(pcVar9);
          FUN_00437fd0(puVar10);
        }
        else {
          if (bVar16 != 0x3a) {
            if ((pbVar20 == (byte *)0x0) || ((unaff_w26 == 0x3a && (*pbVar20 == 0)))) {
              pbVar21 = (byte *)0x0;
              if (bVar16 == 0x2b) goto LAB_004bad80;
            }
            else if (bVar16 != 0x2b) goto LAB_004bad7c;
            pbVar21 = (byte *)FUN_004ba6dc(unaff_x19,1);
            if (pbVar21 != (byte *)0x0) {
              unaff_x19 = (char *)pbVar21;
            }
            if (bVar16 == 0x3f) {
              if (*unaff_x19 == 0) {
                unaff_x19 = "parameter null or not set";
              }
              FUN_004b6104("%s: %s",pbVar19,unaff_x19);
            }
            else {
              pbVar20 = (byte *)unaff_x19;
              if (bVar16 == 0x3d) {
                if ((byte)(*pbVar19 - 0x30) < 10 || *pbVar19 == 0x23) {
                  FUN_004b6104("$%s: cannot assign in this way",pbVar19);
                  pbVar20 = (byte *)0x0;
                }
                else {
                  uVar7 = FUN_004a5d8c("%s=%s",pbVar19,unaff_x19);
                  FUN_004b6c34(uVar7,0);
                }
              }
            }
            goto LAB_004bad80;
          }
          uVar14 = FUN_004ba774(unaff_x19,&local_8);
          if (local_8 == 0) {
            puVar1 = puVar17 + 1;
            *puVar17 = 3;
            puVar17 = (undefined1 *)FUN_00401f70(puVar1,3);
            *puVar17 = 0;
            uVar12 = FUN_004ba774(puVar1,&local_8);
            if (local_8 == 0) {
              if ((long)uVar14 < 0) {
                lVar6 = FUN_00401240(pbVar20);
                uVar14 = uVar14 + lVar6;
                if (-1 < (long)uVar14) goto LAB_004bace4;
                uVar14 = 0;
                uVar12 = 0;
              }
              else {
LAB_004bace4:
                if ((long)uVar12 < 0) {
                  lVar6 = FUN_00401240(pbVar20);
                  uVar12 = uVar12 + (lVar6 - uVar14);
                  if ((long)uVar12 < 0) {
                    FUN_004b6104("%s: substring expression < 0",pbVar19);
                  }
                }
              }
              if ((0 < (long)uVar12 && pbVar20 != (byte *)0x0) &&
                 (uVar11 = FUN_00401240(pbVar20), uVar14 < uVar11)) {
                pbVar20 = pbVar20 + uVar14;
                if (0x7ffffffe < (long)uVar12) {
                  uVar12 = 0x7fffffff;
                }
                goto LAB_004bad48;
              }
            }
          }
          pbVar21 = (byte *)0x0;
LAB_004bad58:
          pbVar20 = pbVar21;
        }
LAB_004bad80:
        *pbVar18 = (byte)unaff_w26;
        goto LAB_004bae6c;
      }
      if (pbVar20 == (byte *)0x0) goto LAB_004ba9d0;
    }
    else {
      if (0x23 < bVar15) {
        if (bVar15 == 0x24) {
          iVar4 = *(int *)(DAT_00529358 + 0x20);
        }
        else {
          if (bVar15 != 0x3f) goto LAB_004ba9b8;
          iVar4 = *(int *)(DAT_00529358 + 0x6c);
        }
        goto LAB_004ba9b0;
      }
      if (bVar15 != 0x21) {
LAB_004ba9b8:
        pbVar20 = (byte *)FUN_004b6a5c(pbVar19);
        goto LAB_004ba9c4;
      }
      iVar4 = *(int *)(DAT_00529358 + 0x28);
      if (iVar4 != 0) goto LAB_004ba9b0;
      pbVar20 = &DAT_0050d36e;
      if (bVar16 != 0x4c) goto LAB_004baa0c;
    }
    uVar7 = FUN_004ca80c(pbVar20);
  }
  pbVar20 = (byte *)FUN_004a53d0(uVar7);
  pbVar21 = (byte *)0x0;
LAB_004bae6c:
  *param_2 = bVar3;
  *param_3 = puVar17;
  *param_1 = pbVar21;
  return pbVar20;
}

