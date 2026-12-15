// 功能：功能未能确认；可见对 QCborValue::fromCbor 的调用。
// rea decompile_all
// name: FUN_0030b394
// address: 0x30b394
// body: available
// range: 0x30b394-0x30b45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b394(long param_1,QCborValue *param_2)

{
  QCborValue QVar1;
  uint uVar2;
  undefined1 local_18 [16];
  
  QVar1 = param_2[0x10];
  if (QVar1 == (QCborValue)0x80) {
LAB_0030b410:
    QCborValue::fromCbor(param_2,(QCborStreamReader *)param_2);
                    /* try { // try from 0030b424 to 0030b427 has its CatchHandler @ 0030b45c */
    FUN_0030d97c(param_1,local_18);
    FUN_002c0d68(local_18);
  }
  else {
    uVar2 = (uint)(byte)QVar1;
    if ((byte)QVar1 < 0x81) {
      if (QVar1 != (QCborValue)0x20) {
        if (0x20 < uVar2) {
          if ((QVar1 == (QCborValue)0x40) || (uVar2 == 0x60)) {
            FUN_0030b124(param_1,param_2);
            return;
          }
          return;
        }
        if (uVar2 != 0) {
          return;
        }
      }
    }
    else if (QVar1 != (QCborValue)0xe0) {
      if ((byte)QVar1 < 0xe1) {
        if ((uVar2 != 0xa0) && (uVar2 != 0xc0)) {
          return;
        }
        goto LAB_0030b410;
      }
      if (2 < uVar2 - 0xf9) {
        return;
      }
    }
    local_18 = FUN_003080fc();
    FUN_0030d50c(param_1 + 0x10,local_18);
  }
  return;
}

