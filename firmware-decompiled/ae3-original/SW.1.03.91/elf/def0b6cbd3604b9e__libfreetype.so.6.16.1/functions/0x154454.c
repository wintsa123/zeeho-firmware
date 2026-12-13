// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00154454
// address: 0x154454
// body: available
// range: 0x154454-0x154553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00154454(long param_1,undefined8 *param_2,long *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  undefined8 uVar6;
  int local_4;
  
  local_4 = 6;
  if (param_1 == 0) {
    if (param_3 == (long *)0x0) {
      return 6;
    }
  }
  else {
    if (param_3 == (long *)0x0) {
      return 6;
    }
    if (*(uint *)(param_1 + 0xb0) < 0x10) {
      uVar6 = *(undefined8 *)(param_1 + 8);
      lVar5 = FUN_001122ac(uVar6,param_2[5],&local_4);
      if (local_4 != 0) goto LAB_00154530;
      uVar1 = param_2[1];
      *(undefined8 *)(lVar5 + 0x18) = *param_2;
      *(undefined8 *)(lVar5 + 0x20) = uVar1;
      uVar2 = *(undefined4 *)(param_1 + 0xb0);
      uVar1 = param_2[3];
      *(undefined8 *)(lVar5 + 0x28) = param_2[2];
      *(undefined8 *)(lVar5 + 0x30) = uVar1;
      uVar1 = param_2[5];
      *(undefined8 *)(lVar5 + 0x38) = param_2[4];
      *(undefined8 *)(lVar5 + 0x40) = uVar1;
      uVar1 = param_2[7];
      *(undefined8 *)(lVar5 + 0x48) = param_2[6];
      *(undefined8 *)(lVar5 + 0x50) = uVar1;
      *(undefined4 *)(lVar5 + 0x68) = uVar2;
      pcVar4 = (code *)param_2[6];
      *(long *)(lVar5 + 0x58) = param_1;
      *(undefined8 *)(lVar5 + 0x60) = uVar6;
      *(undefined8 **)(lVar5 + 0x70) = param_2;
      local_4 = (*pcVar4)();
      if (local_4 == 0) {
        uVar3 = *(uint *)(param_1 + 0xb0);
        *(uint *)(param_1 + 0xb0) = uVar3 + 1;
        *(long *)(param_1 + (ulong)uVar3 * 8 + 0x30) = lVar5;
        goto LAB_00154530;
      }
      (*(code *)param_2[7])(lVar5);
      FUN_0011266c(uVar6,lVar5);
    }
    else {
      local_4 = 0x70;
    }
  }
  lVar5 = 0;
LAB_00154530:
  *param_3 = lVar5;
  return local_4;
}

