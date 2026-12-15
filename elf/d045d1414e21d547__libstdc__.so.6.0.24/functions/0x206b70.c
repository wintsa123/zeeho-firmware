// 功能：构造 messages_byname 对象。
// rea decompile_all
// name: std::__cxx11::messages_byname<wchar_t>::messages_byname
// address: 0x206b70
// body: available
// range: 0x206b70-0x206ca7 inclusive
// range: 0x206cbc-0x206ccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages_byname<wchar_t>::messages_byname(char const*, unsigned long) */

void __thiscall
std::__cxx11::messages_byname<wchar_t>::messages_byname
          (messages_byname<wchar_t> *this,char *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  char *__s2;
  size_t sVar3;
  void *__dest;
  undefined8 uVar4;
  long lVar5;
  
  messages<wchar_t>::messages((messages<wchar_t> *)this,param_2);
  *(undefined ***)this = &PTR__messages_byname_002b5bc8;
  lVar5 = *(long *)(this + 0x18);
  lVar2 = locale::facet::_S_get_c_name();
  if (lVar5 != lVar2) {
    if (*(long *)(this + 0x18) != 0) {
      operator_delete__(*(void **)(this + 0x18));
    }
    __s2 = (char *)locale::facet::_S_get_c_name();
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      uVar4 = locale::facet::_S_get_c_name();
      *(undefined8 *)(this + 0x18) = uVar4;
    }
    else {
      sVar3 = strlen(param_1);
                    /* try { // try from 00206c04 to 00206ca3 has its CatchHandler @ 00206ca8 */
      __dest = operator_new__(sVar3 + 1);
      memcpy(__dest,param_1,sVar3 + 1);
      *(void **)(this + 0x18) = __dest;
    }
  }
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 != 0) && (iVar1 = strcmp(param_1,"POSIX"), iVar1 != 0)) {
    locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 0x10));
    locale::facet::_S_create_c_locale
              ((__locale_struct **)(this + 0x10),param_1,(__locale_struct *)0x0);
  }
  return;
}

