// 功能：功能未能确认；可见将 0 写入 *DAT_00526ea8 的操作。
// rea decompile_all
// name: FUN_004afbc8
// address: 0x4afbc8
// body: available
// range: 0x4afbc8-0x4b0033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004afbc8(long param_1,long param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  long *plVar17;
  undefined8 *puVar18;
  char *pcVar19;
  long *plVar20;
  char *pcVar21;
  char *pcVar22;
  undefined *puVar23;
  int local_18;
  undefined8 local_10;
  int local_8;
  
  lVar12 = DAT_00529368;
  DAT_00526d70 = *(undefined8 *)(param_1 + 0x18);
  DAT_00526d80 = *(undefined8 *)(DAT_00529368 + 8);
  FUN_004aed14(*(undefined8 *)(param_1 + 0x10),param_3);
  lVar9 = FUN_004abc18(0,DAT_00526d80);
  DAT_00526d80 = lVar9 + -1;
  if (param_2 == 0) goto LAB_004aff58;
  pcVar10 = (char *)FUN_004a9330(lVar9 - *(long *)(lVar12 + 8));
  DAT_00526ea8 = (long *)&DAT_00526ea0;
  if ((param_3 & 1) == 0) {
    plVar20 = (long *)FUN_004aa4f4(0x10);
    plVar20[1] = (long)pcVar10;
    *DAT_00526ea8 = (long)plVar20;
    DAT_00526ea8 = plVar20;
  }
  else {
    pcVar19 = pcVar10;
    if (DAT_00526eb8 == 0) {
LAB_004afdf8:
      if (*pcVar19 != '\0') goto LAB_004afe04;
    }
    else {
      if ((*(uint *)(DAT_00529378 + 0x168) >> 5 & 1) == 0) {
        puVar11 = (undefined *)(*(long *)(DAT_00529378 + 0x170) + 4);
      }
      else {
        puVar11 = &DAT_0050d9a1;
      }
      puVar18 = &DAT_00526e20;
      local_18 = 0;
      do {
        iVar8 = *(int *)(puVar18 + 2);
        puVar23 = puVar11;
        if (iVar8 != 0) {
          puVar23 = (undefined *)(DAT_00529370 + 0x54);
        }
        bVar7 = false;
        pcVar21 = pcVar10 + *(int *)(puVar18 + 1);
        while (pcVar21 < pcVar10 + *(int *)((long)puVar18 + 0xc)) {
          pcVar22 = pcVar21 + (ulong)(*pcVar21 == -0x7f) + 1;
          cVar4 = pcVar21[*pcVar21 == -0x7f];
          lVar12 = FUN_00401f70(puVar23,cVar4);
          if (lVar12 == 0) {
            pcVar21 = pcVar22;
          }
          else {
            if (iVar8 == 0 && local_18 == 0) {
              lVar12 = FUN_00401f70(&DAT_0050d9a1,cVar4);
              bVar7 = lVar12 != 0;
            }
            if ((bool)(pcVar21 == pcVar19 & bVar7)) {
              bVar7 = true;
              pcVar21 = pcVar22;
              pcVar19 = pcVar22;
            }
            else {
              *pcVar21 = '\0';
              puVar13 = (undefined8 *)FUN_004aa4f4(0x10);
              puVar13[1] = pcVar19;
              *DAT_00526ea8 = (long)puVar13;
              pcVar21 = pcVar22;
              pcVar19 = pcVar22;
              DAT_00526ea8 = puVar13;
              if (iVar8 == 0) {
                iVar5 = *(int *)((long)puVar18 + 0xc);
                while (pcVar22 < pcVar10 + iVar5) {
                  uVar14 = (ulong)(*pcVar22 == -0x7f);
                  cVar4 = pcVar22[uVar14];
                  lVar12 = FUN_00401f70(puVar23,cVar4);
                  if (lVar12 == 0) break;
                  lVar12 = FUN_00401f70(&DAT_0050d9a1,cVar4);
                  if (lVar12 == 0) {
                    if (!bVar7) break;
                    pcVar22 = pcVar22 + uVar14 + 1;
                    bVar7 = false;
                  }
                  else {
                    pcVar22 = pcVar22 + uVar14 + 1;
                  }
                }
                pcVar21 = pcVar22;
                pcVar19 = pcVar22;
              }
            }
          }
        }
        puVar18 = (undefined8 *)*puVar18;
        local_18 = iVar8;
      } while (puVar18 != (undefined8 *)0x0);
      if (iVar8 == 0) goto LAB_004afdf8;
LAB_004afe04:
      puVar18 = (undefined8 *)FUN_004aa4f4(0x10);
      puVar18[1] = pcVar19;
      *DAT_00526ea8 = (long)puVar18;
      DAT_00526ea8 = puVar18;
    }
    *DAT_00526ea8 = 0;
    DAT_00526ea8 = (long *)&DAT_00526ea0;
    plVar20 = DAT_00526ea0;
    while( true ) {
      lVar12 = DAT_00529370;
      if (plVar20 == (long *)0x0) break;
      if (*(char *)(DAT_00529370 + 0x56) == '\0') {
        pbVar15 = (byte *)plVar20[1];
LAB_004afe78:
        pbVar16 = (byte *)FUN_0043a280(pbVar15,&DAT_0050c70c);
        if (pbVar16 != (byte *)0x0) {
          bVar3 = *pbVar16;
          if (bVar3 == 0x5c) {
LAB_004afee0:
            pbVar15 = pbVar16 + 1;
            if (pbVar16[1] != 0) goto LAB_004aff04;
          }
          else {
            if (0x5c < bVar3) {
              if (bVar3 != 0x81) {
                if (bVar3 == 0x88) {
                  while( true ) {
                    pbVar1 = pbVar16 + 1;
                    pbVar15 = pbVar16 + 1;
                    if (*pbVar1 == 0x88) break;
                    pbVar2 = pbVar16 + 2;
                    pbVar16 = pbVar15;
                    if (*pbVar1 == 0x81) {
                      pbVar16 = pbVar2;
                    }
                    if (*pbVar16 == 0) goto LAB_004afe50;
                  }
                  goto LAB_004aff04;
                }
                goto LAB_004aff78;
              }
              goto LAB_004afee0;
            }
            if (bVar3 == 0x5b) {
              lVar9 = FUN_00401f70(pbVar16 + 1,0x5d);
              pbVar15 = pbVar16;
              if (lVar9 != 0) goto LAB_004aff78;
              goto LAB_004aff04;
            }
LAB_004aff78:
            plVar6 = DAT_00526ea8;
            *(int *)(lVar12 + 0x40) = *(int *)(lVar12 + 0x40) + 1;
            lVar12 = FUN_004ab840(plVar20[1],0x13,0);
            iVar8 = FUN_00401240();
            local_8 = iVar8 + 0x1000;
            local_10 = FUN_004a593c();
            FUN_004ac6b8(&local_10,lVar12,iVar8,0);
            FUN_00437fd0(local_10);
            if (plVar20[1] != lVar12) {
              FUN_00437fd0(lVar12);
            }
            FUN_004a8358();
            if (plVar6 != DAT_00526ea8) {
              *DAT_00526ea8 = 0;
              iVar8 = 0;
              for (plVar17 = (long *)*plVar6; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
                iVar8 = iVar8 + 1;
              }
              *plVar6 = (long)DAT_00526ea8;
              for (DAT_00526ea8 = (long *)FUN_004a7f04(*plVar6,iVar8);
                  (long *)*DAT_00526ea8 != (long *)0x0; DAT_00526ea8 = (long *)*DAT_00526ea8) {
              }
              goto LAB_004aff14;
            }
          }
        }
      }
LAB_004afe50:
      *DAT_00526ea8 = (long)plVar20;
      FUN_004ab840(plVar20[1],0,0);
      DAT_00526ea8 = plVar20;
LAB_004aff14:
      plVar20 = (long *)*plVar20;
    }
  }
  *DAT_00526ea8 = 0;
  if (DAT_00526ea0 != (long *)0x0) {
    **(undefined8 **)(param_2 + 8) = DAT_00526ea0;
    *(long **)(param_2 + 8) = DAT_00526ea8;
  }
LAB_004aff58:
  FUN_004a8540();
  return;
LAB_004aff04:
  pbVar15 = pbVar15 + 1;
  goto LAB_004afe78;
}

