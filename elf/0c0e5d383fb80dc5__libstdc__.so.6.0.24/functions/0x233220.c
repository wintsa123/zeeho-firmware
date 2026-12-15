// 功能：wstring：交换对象内容。
// rea decompile_all
// name: std::__cxx11::wstring::swap
// address: 0x233220
// body: available
// range: 0x233220-0x2333a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::swap(std::__cxx11::wstring&) */

void __thiscall std::__cxx11::wstring::swap(wstring *this,wstring *param_1)

{
  undefined4 *puVar1;
  wstring *pwVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  wstring *__s1;
  wstring *__s1_00;
  wstring *__s2;
  undefined8 uVar5;
  wchar_t awStack_10 [4];
  
  if (this == param_1) {
    return;
  }
  __s1 = this + 0x10;
  pwVar2 = *(wstring **)this;
  __s1_00 = param_1 + 0x10;
  __s2 = *(wstring **)param_1;
  if (__s1 == pwVar2) {
    if (__s2 == __s1_00) {
      if (*(long *)(this + 8) == 0) {
        uVar4 = 0;
        uVar3 = 0;
        if (*(long *)(param_1 + 8) != 0) {
          wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,4);
          puVar1 = *(undefined4 **)param_1;
          *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(param_1 + 8) = 0;
          *puVar1 = 0;
          return;
        }
      }
      else {
        if (*(long *)(param_1 + 8) == 0) {
          wmemcpy((wchar_t *)__s2,(wchar_t *)__s1,4);
          puVar1 = *(undefined4 **)this;
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
          *(undefined8 *)(this + 8) = 0;
          *puVar1 = 0;
          return;
        }
        wmemcpy(awStack_10,(wchar_t *)__s2,4);
        wmemcpy((wchar_t *)__s2,(wchar_t *)__s1,4);
        wmemcpy((wchar_t *)__s1,awStack_10,4);
        uVar3 = *(undefined8 *)(param_1 + 8);
        uVar4 = *(undefined8 *)(this + 8);
      }
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      wmemcpy((wchar_t *)__s1_00,(wchar_t *)__s1,4);
      *(undefined8 *)this = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)(this + 8);
      *(wstring **)param_1 = __s1_00;
      uVar3 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(this + 0x10) = uVar5;
    }
  }
  else {
    uVar5 = *(undefined8 *)(this + 0x10);
    if (__s2 == __s1_00) {
      wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,4);
      *(undefined8 *)param_1 = *(undefined8 *)this;
      *(wstring **)this = __s1;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x10);
      *(wstring **)this = __s2;
      *(wstring **)param_1 = pwVar2;
      *(undefined8 *)(this + 0x10) = uVar3;
    }
    uVar4 = *(undefined8 *)(this + 8);
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = uVar5;
  }
  *(undefined8 *)(this + 8) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar4;
  return;
}

