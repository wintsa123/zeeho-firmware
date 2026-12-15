// 功能：功能未能确认；检查条件 param_1[9] == 0。
// rea decompile_all
// name: FUN_00147744
// address: 0x147744
// body: available
// range: 0x147744-0x14787f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147744(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint extraout_w15;
  undefined1 *puVar7;
  undefined1 *extraout_x18;
  long lVar8;
  
  if (0xfffe < *(uint *)(param_1 + 5)) {
LAB_00147874:
    param_1[5] = 0xffffffff;
    return;
  }
  lVar8 = *param_1;
  uVar1 = *(uint *)(param_1 + 5) + 1;
  uVar6 = *(uint *)(param_1 + 7);
  if (*(uint *)(param_1 + 7) < uVar1) {
    uVar6 = uVar1;
  }
  puVar7 = (undefined1 *)(*(long *)(lVar8 + 0x330) + *(long *)(lVar8 + 0x338));
  do {
    uVar1 = *(uint *)((long)param_1 + 0x3c);
    if (uVar6 <= uVar1) {
      iVar4 = (int)param_1[8];
      if (param_1[9] == 0) {
        do {
          uVar2 = uVar6 + iVar4;
          uVar3 = uVar2 & 0xffff;
          if (uVar3 < *(uint *)(lVar8 + 0x20)) {
            if (uVar3 != 0) goto LAB_001477dc;
          }
          else {
            if ((int)uVar2 < 0) {
              if (-1 < (int)(uVar1 + iVar4)) {
                uVar6 = -iVar4;
                goto LAB_00147844;
              }
            }
            else if (0xffff < (int)uVar2) break;
            if ((int)(uVar1 + iVar4) < 0x10000) break;
            uVar6 = 0x10000 - iVar4;
          }
LAB_00147844:
          uVar6 = uVar6 + 1;
        } while (uVar6 <= uVar1);
      }
      else {
        puVar5 = (undefined1 *)(param_1[9] + (ulong)((uVar6 - (int)param_1[7]) * 2));
        if (puVar5 <= puVar7) {
          do {
            if ((CONCAT11(*puVar5,puVar5[1]) != 0) &&
               (uVar3 = (uint)CONCAT11(*puVar5,puVar5[1]) + iVar4 & 0xffff, uVar3 != 0)) {
LAB_001477dc:
              *(uint *)(param_1 + 5) = uVar6;
              *(uint *)((long)param_1 + 0x2c) = uVar3;
              return;
            }
            uVar6 = uVar6 + 1;
            puVar5 = puVar5 + 2;
          } while (uVar6 <= uVar1);
        }
      }
    }
    iVar4 = FUN_0014763c(param_1,*(int *)((long)param_1 + 0x34) + 1);
    if (iVar4 < 0) goto LAB_00147874;
    uVar6 = extraout_w15;
    if (extraout_w15 < *(uint *)(param_1 + 7)) {
      uVar6 = *(uint *)(param_1 + 7);
    }
    puVar7 = extraout_x18;
  } while( true );
}

