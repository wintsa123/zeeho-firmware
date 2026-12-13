// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001191bc
// address: 0x1191bc
// body: available
// range: 0x1191bc-0x11956b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001191bc(long param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  
  psVar14 = (short *)(param_1 + 0x4ec);
  psVar1 = (short *)(param_1 + 0x460);
  psVar15 = *(short **)(param_1 + 0x500);
  psVar13 = psVar15;
  for (; param_2 < 8; param_2 = param_2 + 1) {
    *psVar13 = -1;
    psVar11 = psVar1;
    if (psVar13 < psVar14) {
      psVar11 = psVar13 + 10;
    }
    psVar13 = psVar11;
  }
  psVar11 = (short *)0x0;
  psVar10 = (short *)0x0;
  do {
    psVar2 = psVar13 + 10;
    if (psVar14 <= psVar13) {
      psVar2 = psVar1;
    }
    if (psVar2 == psVar15) {
      bVar7 = true;
LAB_001192fc:
      if (*psVar13 == -1) goto LAB_00119308;
LAB_00119540:
      if (psVar10 == (short *)0x0) {
        psVar10 = psVar13;
      }
      else if (psVar11 != (short *)0x0) {
        uVar3 = *(undefined8 *)(psVar13 + 4);
        *(undefined8 *)psVar11 = *(undefined8 *)psVar13;
        *(undefined8 *)(psVar11 + 4) = uVar3;
        *(undefined4 *)(psVar11 + 8) = *(undefined4 *)(psVar13 + 8);
        *psVar13 = -1;
        bVar9 = psVar14 <= psVar11;
        psVar11 = psVar11 + 10;
        if (bVar9) {
          psVar11 = psVar1;
        }
      }
    }
    else {
      if (*psVar13 != -1) {
        if ((((*psVar2 != -1) && (*(int *)(psVar13 + 2) == *(int *)(psVar2 + 2))) &&
            (*(int *)(psVar13 + 4) == *(int *)(psVar2 + 4))) &&
           (((*(uint *)(psVar13 + 8) & 0x210842) != 0 && ((*(uint *)(psVar2 + 8) & 0x210842) == 0)))
           ) {
          uVar12 = 0;
          do {
            if (((2 << (ulong)(uVar12 & 0x1f) & *(uint *)(psVar13 + 8)) == 0) !=
                ((1 << (ulong)(uVar12 & 0x1f) & *(uint *)(psVar2 + 8)) == 0)) goto LAB_0011953c;
            uVar12 = uVar12 + 5;
          } while (uVar12 != 0x19);
          uVar4 = *(uint *)(param_1 + 0x448);
          uVar12 = 0;
          bVar7 = false;
          do {
            uVar5 = 4 << (ulong)(uVar12 & 0x1f);
            if (((uVar4 & uVar5) != 0) &&
               ((2 << (ulong)(uVar12 & 0x1f) & *(uint *)(psVar13 + 8)) != 0)) {
              bVar7 = true;
              *(uint *)(psVar2 + 8) =
                   *(uint *)(psVar2 + 8) & (1 << (ulong)(uVar12 & 0x1f) ^ 0xffffffffU) | uVar5;
            }
            uVar12 = uVar12 + 5;
          } while (uVar12 != 0x19);
          if (bVar7) {
            *psVar13 = -1;
            bVar7 = false;
            goto LAB_001192fc;
          }
        }
LAB_0011953c:
        bVar7 = false;
        goto LAB_00119540;
      }
      bVar7 = false;
LAB_00119308:
      if (psVar10 != (short *)0x0 && psVar11 == (short *)0x0) {
        psVar11 = psVar13;
      }
    }
    psVar13 = psVar2;
  } while (!bVar7);
  if (psVar11 == (short *)0x0) {
    psVar11 = psVar15;
  }
  bVar9 = psVar10 == (short *)0x0;
  psVar13 = (short *)0x0;
  psVar15 = psVar10;
  do {
    if (bVar9) {
      if (psVar13 != (short *)0x0) {
        psVar11 = psVar13;
      }
      *(short **)(param_1 + 0x500) = psVar11;
      if (psVar1 < psVar11) {
        psVar14 = psVar11 + -10;
      }
      return *psVar14 != -1;
    }
    psVar2 = psVar10 + 10;
    if (psVar14 <= psVar10) {
      psVar2 = psVar1;
    }
    if (psVar11 == psVar2) {
      bVar9 = bVar7;
LAB_001194c4:
      if ((*(uint *)(psVar10 + 8) & *(uint *)(param_1 + 0x44c)) == 0) {
        *psVar10 = -1;
      }
      if (*psVar10 == -1) {
        if (psVar10 == psVar15) {
          psVar15 = psVar2;
        }
        else {
          if (psVar13 == (short *)0x0) {
            psVar13 = psVar10;
          }
        }
      }
      else if (psVar13 != (short *)0x0) {
        uVar3 = *(undefined8 *)(psVar10 + 4);
        *(undefined8 *)psVar13 = *(undefined8 *)psVar10;
        *(undefined8 *)(psVar13 + 4) = uVar3;
        bVar8 = psVar14 <= psVar13;
        *(undefined4 *)(psVar13 + 8) = *(undefined4 *)(psVar10 + 8);
        *psVar10 = -1;
        psVar13 = psVar13 + 10;
        if (bVar8) {
          psVar13 = psVar1;
        }
      }
    }
    else {
      if (*psVar2 != -1) {
        if (((*(uint *)(psVar10 + 8) & 0x421084) != 0) && ((*(uint *)(psVar2 + 8) & 0x421084) != 0))
        {
          uVar4 = *(uint *)(param_1 + 0x448);
          bVar8 = false;
          uVar12 = 0;
          do {
            uVar5 = 8 << (ulong)(uVar12 & 0x1f);
            if ((((uVar4 & uVar5) != 0) &&
                (uVar6 = 4 << (ulong)(uVar12 & 0x1f), (uVar6 & *(uint *)(psVar10 + 8)) != 0)) &&
               ((uVar6 & *(uint *)(psVar2 + 8)) != 0)) {
              *(uint *)(psVar2 + 8) = *(uint *)(psVar2 + 8) & (uVar6 ^ 0xffffffff) | uVar5;
              bVar8 = bVar7;
            }
            uVar12 = uVar12 + 5;
          } while (uVar12 != 0x19);
          if (bVar8) {
            *psVar10 = -1;
          }
        }
        if (((*(uint *)(psVar10 + 8) & 0x842108) != 0) && ((*(uint *)(psVar2 + 8) & 0x421084) != 0))
        {
          uVar4 = *(uint *)(param_1 + 0x448);
          bVar8 = false;
          uVar12 = 0;
          do {
            uVar5 = 0x10 << (ulong)(uVar12 & 0x1f);
            if (((uVar4 & uVar5) != 0) &&
               ((8 << (ulong)(uVar12 & 0x1f) & *(uint *)(psVar10 + 8)) != 0)) {
              uVar6 = 4 << (ulong)(uVar12 & 0x1f);
              if ((*(uint *)(psVar2 + 8) & uVar6) != 0) {
                *(uint *)(psVar2 + 8) = *(uint *)(psVar2 + 8) & (uVar6 ^ 0xffffffff) | uVar5;
                bVar8 = bVar7;
              }
            }
            uVar12 = uVar12 + 5;
          } while (uVar12 != 0x19);
          if (bVar8) {
            *psVar10 = -1;
          }
        }
        goto LAB_001194c4;
      }
      psVar2 = psVar10;
    }
    psVar10 = psVar2;
  } while( true );
}

