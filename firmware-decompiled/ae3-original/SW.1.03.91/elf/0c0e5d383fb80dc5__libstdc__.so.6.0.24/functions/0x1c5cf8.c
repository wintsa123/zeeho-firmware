// 功能：功能未能确认；可见对 operator_new__、std::__cxx11::string::copy 的调用。
// rea decompile_all
// name: FUN_001c5cf8
// address: 0x1c5cf8
// body: available
// range: 0x1c5cf8-0x1c5f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c5f64 to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5cf8(undefined8 param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  undefined8 uVar5;
  undefined1 *local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined4 *)(param_3 + 0x60) = uVar2;
  *(undefined1 *)(param_3 + 0x98) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_20,param_2);
  uVar1 = local_18;
                    /* try { // try from 001c5d88 to 001c5da3 has its CatchHandler @ 001c5f78 */
  pcVar3 = operator_new__(local_18 + 1);
  std::__cxx11::string::copy((string *)&local_20,pcVar3,uVar1,0);
  pcVar3[uVar1] = '\0';
  *(char **)(param_3 + 0x10) = pcVar3;
  *(ulong *)(param_3 + 0x18) = uVar1;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_20,param_2);
  uVar1 = local_18;
  if (local_18 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c5df0 to 001c5e0b has its CatchHandler @ 001c5f44 */
    pwVar4 = operator_new__((local_18 + 1) * 4);
    std::__cxx11::wstring::copy((wstring *)&local_20,pwVar4,uVar1,0);
    *(wchar_t **)(param_3 + 0x30) = pwVar4;
    *(ulong *)(param_3 + 0x38) = uVar1;
    pwVar4[uVar1] = L'\0';
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    (**(code **)(*param_2 + 0x30))((string *)&local_20,param_2);
    uVar1 = local_18;
    if (local_18 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c5e5c to 001c5e77 has its CatchHandler @ 001c5f74 */
      pwVar4 = operator_new__((local_18 + 1) * 4);
      std::__cxx11::wstring::copy((wstring *)&local_20,pwVar4,uVar1,0);
      *(wchar_t **)(param_3 + 0x40) = pwVar4;
      *(ulong *)(param_3 + 0x48) = uVar1;
      pwVar4[uVar1] = L'\0';
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      (**(code **)(*param_2 + 0x38))((string *)&local_20,param_2);
      if (local_18 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c5ec8 to 001c5ee3 has its CatchHandler @ 001c5f6c */
        pwVar4 = operator_new__((local_18 + 1) * 4);
        std::__cxx11::wstring::copy((wstring *)&local_20,pwVar4,local_18,0);
        *(wchar_t **)(param_3 + 0x50) = pwVar4;
        *(ulong *)(param_3 + 0x58) = local_18;
        pwVar4[local_18] = L'\0';
        if (local_20 != auStack_10) {
          operator_delete(local_20);
        }
        uVar2 = (**(code **)(*param_2 + 0x48))(param_2);
        *(undefined4 *)(param_3 + 100) = uVar2;
        uVar2 = (**(code **)(*param_2 + 0x50))(param_2);
        *(undefined4 *)(param_3 + 0x68) = uVar2;
        return;
      }
                    /* try { // try from 001c5f68 to 001c5f6b has its CatchHandler @ 001c5f6c */
      uVar5 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001c5ec8 with catch @ 001c5f6c
                       catch() { ... } // from try @ 001c5f68 with catch @ 001c5f6c */
    }
    else {
                    /* try { // try from 001c5f70 to 001c5f73 has its CatchHandler @ 001c5f74 */
      uVar5 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001c5e5c with catch @ 001c5f74
                       catch() { ... } // from try @ 001c5f70 with catch @ 001c5f74 */
    }
  }
  else {
                    /* try { // try from 001c5f40 to 001c5f43 has its CatchHandler @ 001c5f44 */
    uVar5 = __cxa_throw_bad_array_new_length();
  }
                    /* catch() { ... } // from try @ 001c5df0 with catch @ 001c5f44
                       catch() { ... } // from try @ 001c5f40 with catch @ 001c5f44 */
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}

