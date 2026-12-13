// 功能：功能未能确认；可见对 crc32 的调用。
// rea decompile_all
// name: FUN_0010d6cc
// address: 0x10d6cc
// body: available
// range: 0x10d6cc-0x10d7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d6cc(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  byte local_1;
  
  for (lVar3 = 0; lVar3 != param_4; lVar3 = lVar3 + 1) {
    local_1 = *(byte *)(param_3 + lVar3);
    if (param_5 == 0) {
      uVar2 = *(uint *)(param_1 + 0x18) & 0xffff | 2;
      local_1 = local_1 ^ (byte)((uVar2 ^ 1) * uVar2 >> 8);
    }
    if (param_2 != 0) {
      *(byte *)(param_2 + lVar3) = local_1;
    }
    uVar2 = crc32(~*(uint *)(param_1 + 0x10),&local_1,1);
    *(uint *)(param_1 + 0x10) = ~uVar2;
    iVar1 = (*(int *)(param_1 + 0x14) + (~uVar2 & 0xff)) * 0x8088405 + 1;
    *(int *)(param_1 + 0x14) = iVar1;
    local_1 = (byte)((uint)iVar1 >> 0x18);
    uVar2 = crc32(~*(uint *)(param_1 + 0x18),&local_1,1);
    *(uint *)(param_1 + 0x18) = ~uVar2;
  }
  return;
}

