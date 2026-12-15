// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00110ee0
// address: 0x110ee0
// body: available
// range: 0x110ee0-0x110f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110ee0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s_00;
  undefined8 local_8;
  
  __s = "\n";
  local_8 = param_2;
  if ((*(ushort *)(param_3 + 0xf20) & 0x840) == 0) {
    __s = "\r\n";
  }
  while( true ) {
    if (param_1 == (undefined8 *)0x0) {
      sVar2 = strlen(__s);
      FUN_00110aa4(&local_8,__s,sVar2);
      return;
    }
    __s_00 = (char *)*param_1;
    pcVar3 = strchr(__s_00,0x3a);
    if (((pcVar3 != (char *)0x0) && (pcVar3[1] == ' ')) &&
       (iVar1 = FUN_00110bbc(&local_8,"%s%s",__s_00,__s), iVar1 != 0)) break;
    param_1 = (undefined8 *)param_1[1];
  }
  return;
}

