// 功能：构造 messages_byname 对象。
// rea decompile_all
// name: std::__cxx11::messages_byname<wchar_t>::messages_byname
// address: 0x3badc0
// body: available
// range: 0x3badc0-0x3baec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages_byname<wchar_t>::messages_byname(char const*, unsigned long) */

void __thiscall
std::__cxx11::messages_byname<wchar_t>::messages_byname
          (messages_byname<wchar_t> *this,char *param_1,ulong param_2)

{
  int iVar1;
  char *__s2;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  
  messages<wchar_t>::messages((messages<wchar_t> *)this,param_2);
  pcVar4 = *(char **)(this + 0x18);
  *(undefined ***)this = &PTR__messages_byname_004b42f0;
  __s2 = (char *)locale::facet::_S_get_c_name();
  if (pcVar4 != __s2) {
    if (pcVar4 != (char *)0x0) {
      operator_delete__(pcVar4);
    }
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      *(char **)(this + 0x18) = __s2;
    }
    else {
      sVar2 = strlen(param_1);
                    /* try { // try from 003bae74 to 003baeaf has its CatchHandler @ 003baec4 */
      pvVar3 = operator_new__(sVar2 + 1);
      pvVar3 = memcpy(pvVar3,param_1,sVar2 + 1);
      *(void **)(this + 0x18) = pvVar3;
    }
  }
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0)) {
    return;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 0x10));
  locale::facet::_S_create_c_locale
            ((__locale_struct **)(this + 0x10),param_1,(__locale_struct *)0x0);
  return;
}

