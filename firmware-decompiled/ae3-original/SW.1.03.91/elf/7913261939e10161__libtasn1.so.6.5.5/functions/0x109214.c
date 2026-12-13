// 功能：功能未能确认；可见对 asn1_octet_der 的调用。
// rea decompile_all
// name: FUN_00109214
// address: 0x109214
// body: available
// range: 0x109214-0x1092eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109214(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    return 2;
  }
  lVar1 = param_1;
  do {
    if ((((*(uint *)(lVar1 + 0x48) & 0xff) == 3) && ((*(uint *)(lVar1 + 0x48) >> 0x1c & 1) != 0)) &&
       (*(long *)(lVar1 + 0x50) != 0)) {
      FUN_00107a7c(*(long *)(lVar1 + 0x50),auStack_18,8,&local_1c);
      asn1_octet_der(auStack_18,local_1c,auStack_10,&local_1c);
      FUN_00108cfc(lVar1,auStack_10,local_1c);
    }
    lVar2 = *(long *)(lVar1 + 0x60);
    if (lVar2 == 0) {
      if (param_1 == lVar1) {
        return 0;
      }
      while (lVar2 = *(long *)(lVar1 + 0x68), lVar2 == 0) {
        do {
          lVar1 = FUN_001090d4(lVar1);
          if (param_1 == lVar1) {
            return 0;
          }
        } while (lVar1 == 0);
      }
    }
    lVar1 = lVar2;
  } while( true );
}

