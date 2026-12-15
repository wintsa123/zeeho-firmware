// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_replace_aux 的调用。
// rea decompile_all
// name: FUN_00417560
// address: 0x417560
// body: available
// range: 0x417560-0x41769f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00417560(undefined8 *param_1,ulong param_2)

{
  char cVar1;
  ulong *__dest;
  long lVar2;
  ulong uVar3;
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  lVar2 = 0;
  *param_1 = param_1 + 2;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  do {
    local_10[0] = local_10[0] & 0xffffffffffffff00;
    local_18 = 0;
    cVar1 = "0123456789abcdef"[param_2 & 0xf];
    local_20 = local_10;
                    /* try { // try from 004175fc to 00417623 has its CatchHandler @ 004176a0 */
    std::__cxx11::string::reserve((string *)&local_20,lVar2 + 1);
    std::__cxx11::string::_M_replace_aux((string *)&local_20,local_18,0,1,cVar1);
    std::__cxx11::string::_M_append((string *)&local_20,(char *)*param_1,param_1[1]);
    __dest = (ulong *)*param_1;
    if (local_20 == local_10) {
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(undefined1 *)__dest = (undefined1)local_10[0];
          __dest = (ulong *)*param_1;
        }
        else {
          memcpy(__dest,local_10,local_18);
          __dest = (ulong *)*param_1;
        }
      }
      param_1[1] = local_18;
      *(undefined1 *)((long)__dest + local_18) = 0;
    }
    else {
      if (param_1 + 2 == __dest) {
        *param_1 = local_20;
        param_1[1] = local_18;
        param_1[2] = local_10[0];
      }
      else {
        uVar3 = param_1[2];
        *param_1 = local_20;
        param_1[1] = local_18;
        param_1[2] = local_10[0];
        if (__dest != (ulong *)0x0) {
          local_20 = __dest;
          local_10[0] = uVar3;
          goto LAB_004175c0;
        }
      }
      local_20 = local_10;
    }
LAB_004175c0:
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    param_2 = param_2 >> 4;
    if (param_2 == 0) {
      return param_1;
    }
    lVar2 = param_1[1];
  } while( true );
}

