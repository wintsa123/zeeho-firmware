// 功能：功能未能确认；可见调用方 FTC_Manager_RemoveFaceID。
// rea decompile_all
// name: FUN_00154138
// address: 0x154138
// body: available
// range: 0x154138-0x1542ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00154138(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  int local_4;
  
  do {
    while( true ) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar8 = uVar1 + uVar2 + 1;
      if (*(long *)(param_1 + 2) < 0) break;
      if ((*(long *)(param_1 + 2) <= (long)(ulong)uVar8) || (uVar8 < 9)) {
        return;
      }
      if (uVar1 == 0) {
        uVar3 = FUN_00113dec(*(undefined8 *)(param_1 + 0x18),8,(uVar2 + 1) * 2,uVar2 + 1,
                             *(undefined8 *)(param_1 + 4),&local_4);
        *(undefined8 *)(param_1 + 4) = uVar3;
        if (local_4 != 0) {
          return;
        }
        uVar8 = param_1[1] >> 1;
        param_1[1] = uVar8;
      }
      else {
        uVar8 = uVar1 - 1;
      }
      lVar5 = *(long *)(param_1 + 4);
      for (plVar6 = (long *)(lVar5 + (ulong)uVar8 * 8); *plVar6 != 0;
          plVar6 = (long *)(*plVar6 + 0x10)) {
      }
      lVar7 = (ulong)(uVar1 + uVar2) * 8;
      *plVar6 = *(long *)(lVar5 + lVar7);
      *(undefined8 *)(lVar5 + lVar7) = 0;
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + -2;
LAB_00154208:
      *param_1 = uVar8;
    }
    if (uVar2 <= uVar1) {
      uVar3 = FUN_00113dec(*(undefined8 *)(param_1 + 0x18),8,(uVar2 + 1) * 2,(uVar2 + 1) * 4,
                           *(undefined8 *)(param_1 + 4),&local_4);
      *(undefined8 *)(param_1 + 4) = uVar3;
      if (local_4 != 0) {
        return;
      }
    }
    lVar7 = *(long *)(param_1 + 4);
    plVar6 = (long *)(lVar7 + (ulong)uVar1 * 8);
    lVar5 = 0;
    while (lVar4 = *plVar6, lVar4 != 0) {
      if (((ulong)(uVar2 + 1) & *(ulong *)(lVar4 + 0x18)) == 0) {
        plVar6 = (long *)(lVar4 + 0x10);
      }
      else {
        *plVar6 = *(long *)(lVar4 + 0x10);
        *(long *)(lVar4 + 0x10) = lVar5;
        lVar5 = lVar4;
      }
    }
    lVar4 = *(long *)(param_1 + 2);
    *(long *)(lVar7 + (ulong)uVar8 * 8) = lVar5;
    *(long *)(param_1 + 2) = lVar4 + 2;
    if (uVar1 < uVar2) {
      uVar8 = uVar1 + 1;
      goto LAB_00154208;
    }
    *param_1 = 0;
    param_1[1] = uVar2 * 2 + 1;
  } while( true );
}

