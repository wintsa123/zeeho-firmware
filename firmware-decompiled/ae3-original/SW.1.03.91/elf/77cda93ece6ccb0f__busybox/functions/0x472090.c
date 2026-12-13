// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00472090
// address: 0x472090
// body: available
// range: 0x472090-0x4722eb inclusive
// range: 0x4722f0-0x47246b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00472090(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint *puVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  long *plVar16;
  ulong uVar17;
  byte *pbVar18;
  undefined **ppuVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  undefined1 auStack_130 [128];
  byte *local_18;
  undefined *local_10 [2];
  
  lVar5 = tpidr_el0;
  uVar2 = *(undefined4 *)((undefined *)0x80 + lVar5);
  iVar8 = FUN_00477e58();
  if (iVar8 != 0) {
    if (DAT_00529e90 == (long *)0x0) {
      FUN_00471d10();
    }
    lVar21 = *DAT_00529e90;
    if (lVar21 != 0) {
      lVar20 = 0x10;
      puVar7 = auStack_130 + 0x80;
      plVar16 = DAT_00529e90;
      do {
        lVar22 = plVar16[1];
        lVar6 = -(lVar22 + 0x2cU & 0xfffffffffffffff0);
        pcVar11 = (char *)FUN_0043b060((long)puVar7 + lVar6,lVar21,lVar22);
        builtin_strncpy(pcVar11,"gconv-modules",0xe);
        puVar12 = (uint *)FUN_0042a8d8((long)puVar7 + lVar6,&DAT_004eca28);
        local_18 = (byte *)0x0;
        local_10[0] = (undefined *)0x0;
        if (puVar12 != (uint *)0x0) {
          uVar9 = *puVar12;
          *puVar12 = uVar9 | 0x8000;
          uVar9 = uVar9 & 0x10;
          while ((uVar9 == 0 &&
                 (lVar13 = FUN_0042add8(&local_18,local_10,10,puVar12), pbVar23 = local_18,
                 -1 < lVar13))) {
            pbVar14 = (byte *)FUN_00401f70(local_18,0x23);
            if (pbVar14 == (byte *)0x0) {
              if (pbVar23[lVar13 + -1] == 10) {
                pbVar23[lVar13 + -1] = 0;
              }
            }
            else {
              *pbVar14 = 0;
            }
            uVar4 = *(ushort *)(&DAT_004f9b28 + (ulong)*pbVar23 * 2);
            while ((uVar4 >> 0xd & 1) != 0) {
              pbVar23 = pbVar23 + 1;
              uVar4 = *(ushort *)(&DAT_004f9b28 + (ulong)*pbVar23 * 2);
            }
            if (((pbVar14 == pbVar23) || (*pbVar23 == 0)) ||
               ((*(ushort *)(&DAT_004f9b28 + (ulong)*pbVar23 * 2) >> 0xd & 1) != 0)) {
LAB_004721f4:
              uVar9 = *puVar12;
            }
            else {
              pbVar14 = pbVar23;
              do {
                pbVar14 = pbVar14 + 1;
                if (*pbVar14 == 0) break;
              } while ((*(ushort *)(&DAT_004f9b28 + (ulong)*pbVar14 * 2) >> 0xd & 1) == 0);
              if ((long)pbVar14 - (long)pbVar23 == 5) {
                iVar8 = FUN_00401540(pbVar23,"alias");
                if (iVar8 == 0) {
                  uVar17 = (ulong)*pbVar14;
                  uVar4 = *(ushort *)(&DAT_004f9b28 + uVar17 * 2);
                  while ((uVar4 >> 0xd & 1) != 0) {
                    pbVar14 = pbVar14 + 1;
                    uVar17 = (ulong)*pbVar14;
                    uVar4 = *(ushort *)(&DAT_004f9b28 + uVar17 * 2);
                  }
                  if ((int)uVar17 != 0) {
                    bVar3 = (byte)uVar17;
                    pbVar23 = pbVar14;
LAB_00472384:
                    *pbVar23 = (byte)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar3 * 4);
                    bVar3 = pbVar23[1];
                    if (bVar3 == 0) goto LAB_004721f4;
                    if ((*(ushort *)(&DAT_004f9b28 + (ulong)bVar3 * 2) >> 0xd & 1) == 0)
                    goto code_r0x00472380;
                    pbVar1 = pbVar23 + 2;
                    pbVar23[1] = 0;
                    pbVar15 = pbVar1;
                    if ((*(ushort *)(&DAT_004f9b28 + (ulong)pbVar23[2] * 2) >> 0xd & 1) == 0) {
                      uVar17 = (ulong)pbVar23[2];
                    }
                    else {
                      do {
                        pbVar15 = pbVar15 + 1;
                        uVar17 = (ulong)*pbVar15;
                      } while ((*(ushort *)(&DAT_004f9b28 + uVar17 * 2) >> 0xd & 1) != 0);
                    }
                    pbVar23 = pbVar1;
                    if ((int)uVar17 == 0) goto LAB_004721f4;
                    do {
                      pbVar18 = pbVar23;
                      pbVar23 = pbVar18 + 1;
                      *pbVar18 = (byte)*(undefined4 *)(&LAB_004f9228 + uVar17 * 4);
                      pbVar15 = pbVar15 + 1;
                      bVar3 = *pbVar15;
                      uVar17 = (ulong)bVar3;
                      if (bVar3 == 0) break;
                    } while ((*(ushort *)(&DAT_004f9b28 + (ulong)bVar3 * 2) >> 0xd & 1) == 0);
                    if (pbVar1 == pbVar23) goto LAB_004721f4;
                    *pbVar23 = 0;
                    iVar8 = FUN_00471938(pbVar14);
                    if (iVar8 != 0) goto LAB_004721f4;
                    FUN_00471c78(pbVar14,pbVar1,pbVar18 + 2);
                    uVar9 = *puVar12;
                    goto LAB_004721f8;
                  }
                }
                goto LAB_004721f4;
              }
              if (((long)pbVar14 - (long)pbVar23 != 6) ||
                 (iVar10 = FUN_00401540(pbVar23,"module"), iVar8 = DAT_0052932c, iVar10 != 0))
              goto LAB_004721f4;
              DAT_0052932c = DAT_0052932c + 1;
              FUN_004719a8(pbVar14,lVar21,lVar22,iVar8);
              uVar9 = *puVar12;
            }
LAB_004721f8:
            uVar9 = uVar9 >> 4 & 1;
          }
          FUN_00437fd0(local_18);
          FUN_0042a198(puVar12);
        }
        plVar16 = (long *)((long)DAT_00529e90 + lVar20);
        lVar21 = *(long *)((long)DAT_00529e90 + lVar20);
        lVar20 = lVar20 + 0x10;
        puVar7 = puVar7 + lVar6;
      } while (lVar21 != 0);
    }
    ppuVar19 = &PTR_s_INTERNAL_004f6cc8_8_005268b0;
    do {
      local_10[0] = *ppuVar19;
      lVar21 = FUN_00461ba0(local_10,&DAT_00529e70,&LAB_00470960);
      if (lVar21 == 0) {
        FUN_00471828(ppuVar19,0);
      }
      ppuVar19 = ppuVar19 + 7;
    } while (ppuVar19 != &PTR_PTR_00526b50);
    pcVar11 = "UCS4//";
    do {
      lVar21 = FUN_0043b290(pcVar11,0);
      lVar20 = FUN_0043b290(lVar21 + 1,0);
      iVar8 = FUN_00471938(pcVar11);
      if (iVar8 == 0) {
        FUN_00471c78(pcVar11,lVar21 + 1,(char *)(lVar20 + 1));
      }
      pcVar11 = (char *)(lVar20 + 1);
    } while (*(char *)(lVar20 + 1) != '\0');
  }
  *(undefined4 *)((undefined *)0x80 + lVar5) = uVar2;
  return;
code_r0x00472380:
  pbVar23 = pbVar23 + 1;
  goto LAB_00472384;
}

