// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x1150 处的操作。
// rea decompile_all
// name: curl_easy_pause
// address: 0x1228c8
// body: available
// range: 0x1228c8-0x122a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int curl_easy_pause(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 local_48 [9];
  
  uVar3 = (param_2 & 1) << 4 | (param_2 & 4) << 3;
  *(uint *)(param_1 + 0x1c0) = uVar3 | *(uint *)(param_1 + 0x1c0) & 0xffffffcf;
  if (((param_2 & 1) == 0) && (uVar2 = *(uint *)(param_1 + 0x1148), uVar2 != 0)) {
    plVar6 = *(long **)(param_1 + 0x10);
    lVar7 = 0;
    do {
      lVar1 = param_1 + lVar7;
      lVar8 = lVar7 + 0x18;
      uVar5 = *(undefined8 *)(lVar1 + 0x1158);
      *(undefined8 *)((long)local_48 + lVar7) = *(undefined8 *)(lVar1 + 0x1150);
      *(undefined8 *)((long)local_48 + lVar7 + 8) = uVar5;
      *(undefined8 *)((long)local_48 + lVar7 + 0x10) = *(undefined8 *)(lVar1 + 0x1160);
      *(undefined8 *)(lVar1 + 0x1150) = 0;
      lVar7 = lVar8;
    } while ((ulong)uVar2 * 0x18 != lVar8);
    lVar7 = *plVar6;
    *(undefined4 *)(param_1 + 0x1148) = 0;
    if (lVar7 == param_1) {
      lVar7 = 0;
    }
    else {
      *plVar6 = param_1;
    }
    lVar8 = 0;
    iVar4 = 0;
    do {
      uVar5 = local_48[lVar8 * 3];
      if (iVar4 == 0) {
        iVar4 = FUN_00114058(plVar6,*(undefined4 *)(local_48 + lVar8 * 3 + 2),uVar5,
                             local_48[lVar8 * 3 + 1]);
      }
      lVar8 = lVar8 + 1;
      (*(code *)PTR_free_00161b20)(uVar5);
    } while ((uint)lVar8 < uVar2);
    if (lVar7 != 0) {
      *plVar6 = lVar7;
    }
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  if (uVar3 != 0x30) {
    FUN_00126b44(param_1,0,6);
  }
  FUN_001267f0(param_1);
  return 0;
}

