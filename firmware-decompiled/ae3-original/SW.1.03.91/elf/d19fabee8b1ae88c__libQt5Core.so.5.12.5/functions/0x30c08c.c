// 功能：功能未能确认；函数体调用了 FUN_0030c724、FUN_0030c6f8。
// rea decompile_all
// name: qHash
// address: 0x30c08c
// body: available
// range: 0x30c08c-0x30c15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qHash(QCborMap const&, unsigned int) */

uint qHash(QCborMap *param_1,uint param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  long lStack_18;
  undefined8 local_10;
  long lStack_8;
  
  uVar5 = *(undefined8 *)param_1;
  local_30 = FUN_0030c724();
  local_38 = 1;
  local_40 = uVar5;
  while( true ) {
    cVar2 = FUN_0030c6f8(&local_40,local_30);
    lVar1 = local_38;
    if (cVar2 != '\0') break;
    lStack_18 = local_38 + -1;
    local_10 = local_40;
    lStack_8 = local_38;
    local_20 = uVar5;
    uVar3 = FUN_0030d990(&local_20,0);
    uVar4 = FUN_0030d990(&local_10,0);
    local_38 = lVar1 + 2;
    param_2 = param_2 ^ (uVar4 ^ (uVar3 >> 0x10 | uVar3 << 0x10)) + 0x9e3779b9 +
                        (param_2 >> 2) + param_2 * 0x40;
  }
  return param_2;
}

