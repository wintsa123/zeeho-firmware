// 功能：wstringbuf：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::wstringbuf::operator=
// address: 0x391620
// body: available
// range: 0x391620-0x39185b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstringbuf&&) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::operator=(wstringbuf *this,wstringbuf *param_1)

{
  ulong uVar1;
  wstringbuf *__s1;
  wstringbuf *__s2;
  ulong uVar2;
  long lVar3;
  size_t __n;
  long lVar4;
  undefined8 uVar5;
  wstringbuf *pwVar6;
  undefined8 uVar7;
  locale alStack_48 [8];
  locale alStack_40 [8];
  wstringbuf *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar3 = *(long *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 0x48);
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  if (*(long *)(param_1 + 8) == 0) {
    uVar2 = 0;
    if (lVar3 != 0) goto LAB_00391698;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x18);
    local_30 = *(long *)(param_1 + 8) - lVar4 >> 2;
    local_28 = *(long *)(param_1 + 0x10) - lVar4 >> 2;
    local_20 = (long)(uVar2 - lVar4) >> 2;
    if (lVar3 != 0) {
LAB_00391698:
      uVar1 = *(ulong *)(param_1 + 0x28);
      local_18 = lVar3 - lVar4 >> 2;
      if (uVar2 < uVar1) {
        uVar2 = uVar1;
      }
      local_10 = (long)(uVar1 - lVar3) >> 2;
      local_8 = *(long *)(param_1 + 0x30) - lVar4 >> 2;
    }
    if (uVar2 != 0) {
      *(long *)(param_1 + 0x50) = (long)(uVar2 - lVar4) >> 2;
    }
  }
  local_38 = this;
                    /* try { // try from 003916dc to 003916df has its CatchHandler @ 0039185c */
  wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  locale::locale(alStack_48,(locale *)(param_1 + 0x38));
  locale::locale(alStack_40,(locale *)(this + 0x38));
                    /* try { // try from 00391714 to 00391717 has its CatchHandler @ 00391870 */
  (**(code **)(*(long *)this + 0x10))(this,alStack_48);
  locale::operator=((locale *)(this + 0x38),alStack_48);
  locale::~locale(alStack_40);
  locale::~locale(alStack_48);
  __s2 = param_1 + 0x58;
  pwVar6 = *(wstringbuf **)(param_1 + 0x48);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  __s1 = *(wstringbuf **)(this + 0x48);
  if (pwVar6 == __s2) {
    __n = *(size_t *)(param_1 + 0x50);
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x58);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        __s2 = *(wstringbuf **)(param_1 + 0x48);
        __n = *(size_t *)(param_1 + 0x50);
        __s1 = *(wstringbuf **)(this + 0x48);
      }
    }
    *(size_t *)(this + 0x50) = __n;
    *(undefined4 *)(__s1 + __n * 4) = 0;
  }
  else {
    uVar7 = *(undefined8 *)(param_1 + 0x50);
    if (__s1 == this + 0x58) {
      *(wstringbuf **)(this + 0x48) = pwVar6;
      *(undefined8 *)(this + 0x50) = uVar7;
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    }
    else {
      uVar5 = *(undefined8 *)(this + 0x58);
      *(wstringbuf **)(this + 0x48) = pwVar6;
      *(undefined8 *)(this + 0x50) = uVar7;
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
      if (__s1 != (wstringbuf *)0x0) {
        *(wstringbuf **)(param_1 + 0x48) = __s1;
        *(undefined8 *)(param_1 + 0x58) = uVar5;
        __s2 = __s1;
        goto LAB_00391784;
      }
    }
    *(wstringbuf **)(param_1 + 0x48) = __s2;
  }
LAB_00391784:
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)__s2 = 0;
                    /* try { // try from 0039179c to 0039179f has its CatchHandler @ 0039185c */
  _M_sync(param_1,(wchar_t *)__s2,0,0);
  lVar3 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar3 + local_30 * 4;
    *(long *)(local_38 + 0x10) = lVar3 + local_28 * 4;
    *(long *)(local_38 + 0x18) = lVar3 + local_20 * 4;
  }
  if (local_18 != -1) {
    _M_pbump(local_38,(wchar_t *)(lVar3 + local_18 * 4),(wchar_t *)(lVar3 + local_8 * 4),local_10);
  }
  return this;
}

