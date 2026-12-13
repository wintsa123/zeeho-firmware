// 功能：功能未能确认；检查条件 param_5 < 1。
// rea decompile_all
// name: AudioATRCff_emulated_edge_mc
// address: 0x110dd8
// body: available
// range: 0x110dd8-0x111057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_emulated_edge_mc
               (long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_7 < param_9) {
    iVar6 = param_7;
    if (param_7 <= -param_5) {
      iVar6 = 1 - param_5;
      param_2 = param_2 + (iVar6 - param_7) * param_3;
    }
  }
  else {
    param_2 = param_2 + ((param_9 + -1) - param_7) * param_3;
    iVar6 = param_9 + -1;
  }
  if (param_6 < param_8) {
    iVar4 = param_6;
    if (param_6 <= -param_4) {
      iVar4 = 1 - param_4;
      param_2 = param_2 + (iVar4 - param_6);
    }
  }
  else {
    param_2 = param_2 + ((param_8 + -1) - param_6);
    iVar4 = param_8 + -1;
  }
  iVar7 = -iVar6;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  iVar1 = -iVar4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar8 = param_9 - iVar6;
  if (param_5 < param_9 - iVar6) {
    iVar8 = param_5;
  }
  iVar6 = param_8 - iVar4;
  if (param_4 < param_8 - iVar4) {
    iVar6 = param_4;
  }
  if (iVar7 < iVar8) {
    iVar9 = iVar7 * param_3;
    iVar4 = iVar7;
    do {
      if (iVar1 < iVar6) {
        lVar5 = 0;
        do {
          *(undefined1 *)(param_1 + (long)iVar1 + (long)iVar9 + lVar5) =
               *(undefined1 *)(param_2 + (long)iVar1 + (long)iVar9 + lVar5);
          lVar5 = lVar5 + 1;
        } while (lVar5 != (ulong)(uint)((iVar6 + -1) - iVar1) + 1);
      }
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + param_3;
    } while (iVar8 != iVar4);
  }
  if (iVar7 != 0) {
    lVar5 = (long)(iVar7 * param_3);
    iVar9 = 0;
    iVar4 = 0;
    do {
      if (iVar1 < iVar6) {
        puVar2 = (undefined1 *)(param_1 + iVar1 + lVar5);
        do {
          puVar3 = puVar2 + 1;
          puVar2[iVar9 - lVar5] = *puVar2;
          puVar2 = puVar3;
        } while (puVar3 != (undefined1 *)
                           (param_1 + (ulong)(uint)((iVar6 + -1) - iVar1) + (long)iVar1 + lVar5 + 1)
                );
      }
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + param_3;
    } while (iVar7 != iVar4);
  }
  if (iVar8 < param_5) {
    iVar4 = param_3 * iVar8;
    lVar5 = (long)(param_3 * (iVar8 + -1));
    do {
      if (iVar1 < iVar6) {
        puVar2 = (undefined1 *)(param_1 + iVar1 + lVar5);
        do {
          puVar3 = puVar2 + 1;
          puVar2[iVar4 - lVar5] = *puVar2;
          puVar2 = puVar3;
        } while (puVar3 != (undefined1 *)
                           (param_1 + (ulong)(uint)((iVar6 + -1) - iVar1) + (long)iVar1 + lVar5 + 1)
                );
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + param_3;
    } while (param_5 != iVar8);
  }
  iVar7 = 0;
  iVar4 = 0;
  if (param_5 < 1) {
    return;
  }
  do {
    if (iVar1 != 0) {
      lVar5 = 0;
      do {
        *(undefined1 *)(param_1 + iVar7 + lVar5) = *(undefined1 *)(param_1 + (iVar1 + iVar7));
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar1);
    }
    if (iVar6 < param_4) {
      puVar2 = (undefined1 *)(param_1 + (long)iVar7 + (long)iVar6);
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(param_1 + (iVar6 + -1 + iVar7));
        puVar2 = puVar3;
      } while ((undefined1 *)
               (param_1 + (ulong)(uint)((param_4 + -1) - iVar6) + (long)iVar7 + (long)iVar6 + 1) !=
               puVar3);
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + param_3;
  } while (param_5 != iVar4);
  return;
}

