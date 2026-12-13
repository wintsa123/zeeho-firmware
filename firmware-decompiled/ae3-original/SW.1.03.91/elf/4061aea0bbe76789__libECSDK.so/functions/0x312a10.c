// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileCheckRaggedEnd
// address: 0x312a10
// body: available
// range: 0x312a10-0x312bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(void*) */

undefined8 __thiscall ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(FilePos *this,void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  size_t sVar5;
  long lVar6;
  char *__s;
  int local_7c;
  undefined1 *local_78;
  long local_70;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  undefined1 *local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  void *local_18;
  undefined4 local_10;
  undefined8 local_c;
  
  local_58 = local_48;
  uStack_50 = 0;
  __s = *(char **)(this + 0x50);
  local_38 = local_28;
  local_7c = 0;
  local_48[0] = 0;
  local_30 = 0;
  local_28[0] = 0;
  sVar5 = strlen(__s);
  uVar2 = *(undefined4 *)(this + 0x2c);
                    /* try { // try from 00312a70 to 00312a73 has its CatchHandler @ 00312be8 */
  std::__cxx11::string::_M_replace((string *)&local_38,0,0,__s,sVar5);
  local_c = 0;
  local_18 = param_1;
  local_10 = uVar2;
                    /* try { // try from 00312a88 to 00312b53 has its CatchHandler @ 00312be0 */
  cVar4 = TextEncoding::FindRaggedEnd((TextEncoding *)&local_58,&local_7c);
  if (cVar4 == '\0') {
    local_78 = auStack_68;
    FUN_0030b5f0((string *)&local_78,*(long *)(this + 0x50),
                 *(long *)(this + 0x50) + *(long *)(this + 0x58));
    if (local_70 == 0) {
      std::__cxx11::string::_M_replace((string *)&local_78,0,0,"ANSI",4);
    }
                    /* try { // try from 00312b78 to 00312baf has its CatchHandler @ 00312bb4 */
    x_AddResult(this + 0x30,"truncation_error",local_78,8,0xffffffff);
    if (local_78 != auStack_68) {
      operator_delete(local_78);
    }
  }
  else if (local_7c != 0) {
    lVar6 = *(long *)(this + 0x20);
    local_7c = -local_7c;
    *(long *)(this + 0x20) = lVar6 + local_7c;
    fseeko(*(FILE **)this,lVar6 + local_7c,0);
    iVar1 = *(int *)(this + 0x2c);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + local_7c;
    iVar3 = 0;
    if (*(int *)(this + 0x28) != 0) {
      iVar3 = local_7c / *(int *)(this + 0x28);
    }
    *(int *)(this + 0x2c) = iVar3 + iVar1;
    x_AddResult(this + 0x30,"read",0,0x30,iVar3 + iVar1,0xffffffff);
  }
  if (local_38 != local_28) {
    operator_delete(local_38);
  }
  if (local_58 != local_48) {
    operator_delete(local_58);
  }
  return 1;
}

