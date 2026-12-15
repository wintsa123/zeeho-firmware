// 功能：功能未能确认；可见对 __cxx11::wstring::_M_assign、wmemcpy 的调用。
// rea decompile_all
// name: std::__cxx11::wistringstream::str
// address: 0x21b198
// body: available
// range: 0x21b198-0x21b35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::str() const */

void std::__cxx11::wistringstream::str(void)

{
  wstring *pwVar1;
  long in_x0;
  wstring *pwVar2;
  ulong uVar3;
  undefined8 uVar4;
  wstring *in_x8;
  wstring *local_40;
  size_t local_38;
  undefined8 local_30 [2];
  wstring *local_20;
  size_t local_18;
  undefined8 local_10 [2];
  
  pwVar1 = in_x8 + 0x10;
  *(wstring **)in_x8 = pwVar1;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined4 *)(in_x8 + 0x10) = 0;
  uVar3 = *(ulong *)(in_x0 + 0x38);
  if (uVar3 == 0) {
    __cxx11::wstring::_M_assign(in_x8,(wstring *)(in_x0 + 0x58));
    return;
  }
  if (*(ulong *)(in_x0 + 0x28) < uVar3) {
    local_40 = (wstring *)local_30;
                    /* try { // try from 0021b1e0 to 0021b2c3 has its CatchHandler @ 0021b35c */
    __cxx11::wstring::_M_construct<wchar_t*>(&local_40,*(undefined8 *)(in_x0 + 0x30),uVar3,0);
    pwVar2 = *(wstring **)in_x8;
    if (local_40 == (wstring *)local_30) {
      if (local_38 != 0) {
        if (local_38 == 1) {
          *(wchar_t *)pwVar2 = (wchar_t)local_30[0];
        }
        else {
          wmemcpy((wchar_t *)pwVar2,(wchar_t *)local_40,local_38);
          pwVar2 = *(wstring **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_38;
      *(undefined4 *)(pwVar2 + local_38 * 4) = 0;
    }
    else {
      if (pwVar1 == pwVar2) {
LAB_0021b2d8:
        *(wstring **)in_x8 = local_40;
        *(size_t *)(in_x8 + 8) = local_38;
        *(undefined8 *)(in_x8 + 0x10) = local_30[0];
        return;
      }
      uVar4 = *(undefined8 *)(in_x8 + 0x10);
      *(wstring **)in_x8 = local_40;
      *(size_t *)(in_x8 + 8) = local_38;
      *(undefined8 *)(in_x8 + 0x10) = local_30[0];
      if (pwVar2 == (wstring *)0x0) {
        return;
      }
      local_40 = pwVar2;
      local_30[0] = uVar4;
    }
    local_38 = 0;
    *(wchar_t *)local_40 = L'\0';
    if (local_40 != (wstring *)local_30) {
      operator_delete(local_40);
    }
  }
  else {
    local_20 = (wstring *)local_10;
    __cxx11::wstring::_M_construct<wchar_t*>
              (&local_20,*(undefined8 *)(in_x0 + 0x30),*(ulong *)(in_x0 + 0x28),0);
    pwVar2 = *(wstring **)in_x8;
    if (local_20 == (wstring *)local_10) {
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(wchar_t *)pwVar2 = (wchar_t)local_10[0];
        }
        else {
          wmemcpy((wchar_t *)pwVar2,(wchar_t *)local_20,local_18);
          pwVar2 = *(wstring **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_18;
      *(undefined4 *)(pwVar2 + local_18 * 4) = 0;
    }
    else {
      local_40 = local_20;
      local_38 = local_18;
      local_30[0] = local_10[0];
      if (pwVar1 == pwVar2) goto LAB_0021b2d8;
      uVar4 = *(undefined8 *)(in_x8 + 0x10);
      *(wstring **)in_x8 = local_20;
      *(size_t *)(in_x8 + 8) = local_18;
      *(undefined8 *)(in_x8 + 0x10) = local_10[0];
      if (pwVar2 == (wstring *)0x0) {
        return;
      }
      local_20 = pwVar2;
      local_10[0] = uVar4;
    }
    local_18 = 0;
    *(wchar_t *)local_20 = L'\0';
    if (local_20 != (wstring *)local_10) {
      operator_delete(local_20);
    }
  }
  return;
}

