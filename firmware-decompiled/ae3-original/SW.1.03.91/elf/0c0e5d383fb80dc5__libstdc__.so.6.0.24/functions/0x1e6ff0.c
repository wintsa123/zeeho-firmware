// 功能：构造 messages 对象。
// rea decompile_all
// name: std::__cxx11::messages<wchar_t>::messages
// address: 0x1e6ff0
// body: available
// range: 0x1e6ff0-0x1e70a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages<wchar_t>::messages(__locale_struct*, char const*, unsigned long) */

void __thiscall
std::__cxx11::messages<wchar_t>::messages
          (messages<wchar_t> *this,__locale_struct *param_1,char *param_2,ulong param_3)

{
  int iVar1;
  char *__s2;
  undefined8 uVar2;
  size_t sVar3;
  void *pvVar4;
  __locale_struct *local_8;
  
  *(undefined ***)this = &PTR__messages_0028ab98;
  *(uint *)(this + 8) = (uint)(param_3 != 0);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  local_8 = param_1;
  __s2 = (char *)locale::facet::_S_get_c_name();
  iVar1 = strcmp(param_2,__s2);
  if (iVar1 == 0) {
    *(char **)(this + 0x18) = __s2;
    uVar2 = locale::facet::_S_clone_c_locale(&local_8);
    *(undefined8 *)(this + 0x10) = uVar2;
    return;
  }
  sVar3 = strlen(param_2);
                    /* try { // try from 001e7074 to 001e7077 has its CatchHandler @ 001e70a4 */
  pvVar4 = operator_new__(sVar3 + 1);
  pvVar4 = memcpy(pvVar4,param_2,sVar3 + 1);
  *(void **)(this + 0x18) = pvVar4;
  uVar2 = locale::facet::_S_clone_c_locale(&local_8);
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}

