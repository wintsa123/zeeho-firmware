// 功能：wistringstream：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::wistringstream::operator=
// address: 0x392598
// body: available
// range: 0x392598-0x39284b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::operator=(wistringstream *this,wistringstream *param_1)

{
  ios_base *this_00;
  ios_base *this_01;
  ulong uVar1;
  undefined4 uVar2;
  ios_base iVar3;
  ios_base iVar4;
  undefined8 uVar5;
  wistringstream *__s1;
  wistringstream *__s2;
  ulong uVar6;
  long lVar7;
  long lVar8;
  size_t __n;
  long lVar9;
  undefined8 uVar10;
  wistringstream *pwVar11;
  undefined8 uVar12;
  locale alStack_48 [8];
  locale alStack_40 [8];
  wstreambuf *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  this_01 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_swap(this_00,this_01);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0xd0));
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0xd0));
  uVar12 = *(undefined8 *)(param_1 + 8);
  uVar10 = *(undefined8 *)(this + 8);
  iVar3 = this_01[0xe4];
  uVar5 = *(undefined8 *)(this_00 + 0xd8);
  *(undefined8 *)(this_00 + 0xd8) = *(undefined8 *)(this_01 + 0xd8);
  *(undefined8 *)(this_01 + 0xd8) = uVar5;
  uVar2 = *(undefined4 *)(this_00 + 0xe0);
  *(undefined4 *)(this_00 + 0xe0) = *(undefined4 *)(this_01 + 0xe0);
  iVar4 = this_00[0xe4];
  *(undefined4 *)(this_01 + 0xe0) = uVar2;
  this_00[0xe4] = iVar3;
  this_01[0xe4] = iVar4;
  lVar7 = *(long *)(param_1 + 0x18);
  local_30 = -1;
  local_28 = -1;
  local_18 = -1;
  local_10 = -1;
  lVar9 = *(long *)(param_1 + 0x58);
  *(undefined8 *)(this + 8) = uVar12;
  *(undefined8 *)(param_1 + 8) = uVar10;
  local_20 = -1;
  local_8 = -1;
  if (lVar7 == 0) {
    lVar8 = *(long *)(param_1 + 0x30);
    uVar6 = 0;
    if (lVar8 != 0) goto LAB_00392698;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x28);
    lVar8 = *(long *)(param_1 + 0x30);
    local_30 = lVar7 - lVar9 >> 2;
    local_28 = *(long *)(param_1 + 0x20) - lVar9 >> 2;
    local_20 = (long)(uVar6 - lVar9) >> 2;
    if (lVar8 != 0) {
LAB_00392698:
      uVar1 = *(ulong *)(param_1 + 0x38);
      local_18 = lVar8 - lVar9 >> 2;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      local_10 = (long)(uVar1 - lVar8) >> 2;
      local_8 = *(long *)(param_1 + 0x40) - lVar9 >> 2;
    }
    if (uVar6 != 0) {
      *(long *)(param_1 + 0x60) = (long)(uVar6 - lVar9) >> 2;
    }
  }
  local_38 = (wstreambuf *)(this + 0x10);
                    /* try { // try from 003926dc to 0039278b has its CatchHandler @ 0039284c */
  wstreambuf::operator=((wstreambuf *)(this + 0x10),(wstreambuf *)(param_1 + 0x10));
  locale::locale(alStack_40,(locale *)(param_1 + 0x48));
  locale::locale(alStack_48,(locale *)(this + 0x48));
  locale::operator=((locale *)(this + 0x48),alStack_40);
  locale::~locale(alStack_48);
  locale::~locale(alStack_40);
  __s2 = param_1 + 0x68;
  pwVar11 = *(wistringstream **)(param_1 + 0x58);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  __s1 = *(wistringstream **)(this + 0x58);
  if (pwVar11 == __s2) {
    __n = *(size_t *)(param_1 + 0x60);
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x68);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        __s2 = *(wistringstream **)(param_1 + 0x58);
        __n = *(size_t *)(param_1 + 0x60);
        __s1 = *(wistringstream **)(this + 0x58);
      }
    }
    *(size_t *)(this + 0x60) = __n;
    *(undefined4 *)(__s1 + __n * 4) = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x60);
    if (__s1 == this + 0x68) {
      *(wistringstream **)(this + 0x58) = pwVar11;
      *(undefined8 *)(this + 0x60) = uVar5;
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    }
    else {
      uVar10 = *(undefined8 *)(this + 0x68);
      *(wistringstream **)(this + 0x58) = pwVar11;
      *(undefined8 *)(this + 0x60) = uVar5;
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
      if (__s1 != (wistringstream *)0x0) {
        *(wistringstream **)(param_1 + 0x58) = __s1;
        *(undefined8 *)(param_1 + 0x68) = uVar10;
        __s2 = __s1;
        goto LAB_00392770;
      }
    }
    *(wistringstream **)(param_1 + 0x58) = __s2;
  }
LAB_00392770:
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0x10),(wchar_t *)__s2,0,0);
  lVar7 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar7 + local_30 * 4;
    *(long *)(local_38 + 0x10) = lVar7 + local_28 * 4;
    *(long *)(local_38 + 0x18) = lVar7 + local_20 * 4;
  }
  if (local_18 != -1) {
    wstringbuf::_M_pbump
              ((wstringbuf *)local_38,(wchar_t *)(lVar7 + local_18 * 4),
               (wchar_t *)(lVar7 + local_8 * 4),local_10);
  }
  return this;
}

