// 功能：功能未能确认；可见对 std::locale::id::_M_id、__dynamic_cast 的调用。
// rea decompile_all
// name: FUN_00428258
// address: 0x428258
// body: available
// range: 0x428258-0x428453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428450 to 0x409c20 <EXTERNAL>::__cxa_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428258(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 long *param_5)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x13;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x13;
  *(undefined4 *)((long)param_1 + 0x44) = 0x13;
  *(undefined1 *)(param_1 + 1) = 0x24;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 2) = 0x2e;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x14;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)param_1 = 0x5e;
  *(undefined4 *)((long)param_1 + 0x24) = 0x15;
  *(undefined4 *)((long)param_1 + 4) = 0x16;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x12;
  *(undefined4 *)((long)param_1 + 0xc) = 0x17;
  *(undefined1 *)(param_1 + 7) = 10;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 3) = 0x2a;
  *(undefined1 *)(param_1 + 9) = 0x30;
  *(undefined1 *)(param_1 + 4) = 0x2b;
  *(undefined1 *)(param_1 + 5) = 0x3f;
  *(undefined1 *)(param_1 + 6) = 0x7c;
  *(undefined8 *)((long)param_1 + 0x4a) = 0xd720a6e0c660862;
  *(undefined4 *)((long)param_1 + 0x52) = 0xb760974;
  *(undefined2 *)((long)param_1 + 0x6c) = 0;
  param_1[0xb] = 0x7615c5c2f2f2222;
  param_1[0xc] = 0xd720a6e0c660862;
  *(undefined4 *)(param_1 + 0xd) = 0xb760974;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(uint *)((long)param_1 + 0x8c) = param_4;
  pcVar1 = ".[\\*^$";
  param_1[0xe] = "^$\\.*+?()[]{}|";
  param_1[0xf] = ".[\\*^$";
  param_1[0x10] = ".[\\()*+?{|^$";
  if ((param_4 >> 4 & 1) == 0) {
    param_1[0x13] = param_1 + 0xb;
    if (((param_4 >> 5 & 1) == 0) && (pcVar1 = ".[\\()*+?{|^$", (param_4 >> 6 & 1) == 0)) {
      if ((param_4 >> 8 & 1) == 0) {
        if ((param_4 >> 9 & 1) == 0) {
          pcVar1 = ".[\\()*+?{|^$";
          if ((param_4 & 0x80) == 0) {
            pcVar1 = (char *)0x0;
          }
        }
        else {
          pcVar1 = ".[\\()*+?{|^$\n";
        }
      }
      else {
        pcVar1 = ".[\\*^$\n";
      }
    }
  }
  else {
    pcVar1 = "^$\\.*+?()[]{}|";
    param_1[0x13] = param_1 + 9;
  }
  param_1[0x14] = pcVar1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = param_2;
  param_1[0x17] = param_3;
  uVar2 = std::locale::id::_M_id();
  if ((uVar2 < *(ulong *)(*param_5 + 0x10)) &&
     (lVar3 = *(long *)(*(long *)(*param_5 + 8) + uVar2 * 8), lVar3 != 0)) {
    lVar3 = __dynamic_cast(lVar3,std::locale::facet::typeinfo,std::ctype<char>::typeinfo,0);
    if (lVar3 != 0) {
      param_1[0x18] = lVar3;
      param_1[0x19] = param_1 + 0x1b;
      param_1[0x1a] = 0;
      *(undefined1 *)(param_1 + 0x1b) = 0;
      if ((*(uint *)((long)param_1 + 0x8c) >> 4 & 1) == 0) {
        param_1[0x1d] = &LAB_004277a8;
        param_1[0x1e] = 0;
      }
      else {
        param_1[0x1d] = &LAB_00418390;
        param_1[0x1e] = 0;
      }
                    /* try { // try from 004283f0 to 004283f3 has its CatchHandler @ 00428454 */
      FUN_00428210(param_1);
      return;
    }
  }
  else {
    std::__throw_bad_cast();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}

