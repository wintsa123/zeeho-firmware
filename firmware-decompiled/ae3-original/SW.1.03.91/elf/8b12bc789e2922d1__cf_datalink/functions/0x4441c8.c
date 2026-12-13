// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_004441c8
// address: 0x4441c8
// body: available
// range: 0x4441c8-0x444353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004441c8(long param_1,string *param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auVar5 [16];
  byte *local_20;
  long lStack_18;
  byte local_10 [16];
  
  std::__cxx11::string::operator=((string *)(param_1 + 0xb8),param_2);
  param_1 = param_1 + 0x48;
  local_20 = local_10;
  FUN_00441d10(&local_20,"Content-Type","");
  auVar5 = FUN_00419b78(param_1,&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  FUN_00442f50(param_1,auVar5._0_8_,auVar5._8_8_);
  local_20 = local_10;
  FUN_00441d10(&local_20,"Content-Type","");
  pbVar4 = local_20;
  if (lStack_18 != 0) {
    if (local_20 + lStack_18 != local_20) {
      pbVar3 = local_20;
      do {
        bVar1 = *pbVar3;
        if ((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)(bVar1 + 0xbf))) &&
            (bVar1 != 0x21 && 4 < (byte)(bVar1 - 0x23))) &&
           (((1 < (byte)(bVar1 - 0x2a) && (1 < (byte)(bVar1 - 0x2d))) &&
            ((0x1c < (byte)(bVar1 + 0xa2) && ((bVar1 & 0xfd) != 0x7c)))))) goto LAB_0044430c;
        pbVar3 = pbVar3 + 1;
      } while (local_20 + lStack_18 != pbVar3);
    }
    cVar2 = FUN_0040db78(param_3);
    if (cVar2 != '\0') {
                    /* try { // try from 00444348 to 0044434b has its CatchHandler @ 00444354 */
      FUN_004440d8(param_1,0,&local_20,param_3);
      pbVar4 = local_20;
    }
  }
LAB_0044430c:
  if (pbVar4 != local_10) {
    operator_delete(pbVar4);
  }
  return;
}

