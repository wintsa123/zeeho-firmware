// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_00444378
// address: 0x444378
// body: available
// range: 0x444378-0x4444ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444378(long param_1,char *param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  byte *local_20;
  long lStack_18;
  byte abStack_10 [16];
  
  lVar1 = param_1 + 0x48;
  std::__cxx11::string::_M_replace
            ((string *)(param_1 + 0xb8),0,*(ulong *)(param_1 + 0xc0),param_2,param_3);
  FUN_00442050(&local_20,"Content-Type");
  auVar6 = FUN_00419b78(lVar1,&local_20);
  if (local_20 != abStack_10) {
    operator_delete(local_20);
  }
  FUN_00442f50(lVar1,auVar6._0_8_,auVar6._8_8_);
  FUN_00442050(&local_20,"Content-Type");
  pbVar5 = local_20;
  if (lStack_18 != 0) {
    if (local_20 + lStack_18 != local_20) {
      pbVar4 = local_20;
      do {
        bVar2 = *pbVar4;
        if ((((9 < (byte)(bVar2 - 0x30)) && (0x19 < (byte)(bVar2 + 0xbf))) &&
            (bVar2 != 0x21 && 4 < (byte)(bVar2 - 0x23))) &&
           (((1 < (byte)(bVar2 - 0x2a) && (1 < (byte)(bVar2 - 0x2d))) &&
            ((0x1c < (byte)(bVar2 + 0xa2) && ((bVar2 & 0xfd) != 0x7c)))))) goto LAB_004444ac;
        pbVar4 = pbVar4 + 1;
      } while (local_20 + lStack_18 != pbVar4);
    }
    cVar3 = FUN_0040db78(param_4);
    if (cVar3 != '\0') {
                    /* try { // try from 004444e4 to 004444e7 has its CatchHandler @ 004444f0 */
      FUN_004440d8(lVar1,0,&local_20,param_4);
      pbVar5 = local_20;
    }
  }
LAB_004444ac:
  if (pbVar5 != abStack_10) {
    operator_delete(pbVar5);
  }
  return;
}

