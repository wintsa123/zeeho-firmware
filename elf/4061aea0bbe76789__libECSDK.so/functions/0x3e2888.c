// 功能：功能未能确认；可见对 get_catalogs、Catalogs::_M_get 的调用。
// rea decompile_all
// name: std::__cxx11::messages<wchar_t>::do_get
// address: 0x3e2888
// body: available
// range: 0x3e2888-0x3e2a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages<wchar_t>::do_get(int, int, int, std::__cxx11::wstring const&) const */

void std::__cxx11::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  Catalogs *this;
  long lVar4;
  codecvt *pcVar5;
  undefined8 uVar6;
  char *__s;
  size_t sVar7;
  undefined8 uVar8;
  long *in_x4;
  long *in_x8;
  long lVar9;
  undefined1 auStack_94 [4];
  undefined8 local_18;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  plVar1 = in_x8 + 2;
  if ((param_2 < 0) || (in_x4[1] == 0)) {
    *in_x8 = (long)plVar1;
    __cxx11::wstring::_M_construct<wchar_t*>();
  }
  else {
    this = (Catalogs *)get_catalogs();
    lVar4 = Catalogs::_M_get(this,param_2);
    if (lVar4 != 0) {
      pcVar5 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(lVar4 + 0x10));
      local_18 = 0;
      lVar9 = in_x4[1];
      iVar3 = (**(code **)(*(long *)pcVar5 + 0x40))();
      lVar2 = -(iVar3 * lVar9 + 0x1fU & 0xfffffffffffffff0);
      (**(code **)(*(long *)pcVar5 + 0x10))
                (pcVar5,&local_18,*in_x4,*in_x4 + in_x4[1] * 4,auStack_10,auStack_94 + lVar2 + 4,
                 auStack_94 + iVar3 * lVar9 + lVar2 + 4,&local_8);
      *local_8 = 0;
      uVar8 = *(undefined8 *)(lVar4 + 8);
      uVar6 = __uselocale(*(undefined8 *)((ulong)(uint)param_1 + 0x10));
      __s = (char *)dgettext(uVar8,auStack_94 + lVar2 + 4);
      __uselocale(uVar6);
      if (auStack_94 + lVar2 + 4 != __s) {
        local_18 = 0;
        sVar7 = strlen(__s);
        lVar9 = (sVar7 + 1) * 4;
        lVar4 = -(lVar9 + 0x1eU & 0xfffffffffffffff0);
        (**(code **)(*(long *)pcVar5 + 0x20))
                  (pcVar5,&local_18,__s,__s + sVar7,auStack_10,auStack_94 + lVar4 + lVar2 + 4,
                   auStack_94 + lVar9 + lVar4 + lVar2,&local_8);
        *in_x8 = (long)plVar1;
        __cxx11::wstring::_M_construct<wchar_t*>();
        return;
      }
    }
    *in_x8 = (long)plVar1;
    __cxx11::wstring::_M_construct<wchar_t*>();
  }
  return;
}

