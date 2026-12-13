// 功能：功能未能确认；可见对 std::__throw_system_error、strlen 的调用。
// rea decompile_all
// name: FUN_0023a93c
// address: 0x23a93c
// body: available
// range: 0x23a93c-0x23a93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a93c(pthread_mutex_t *param_1,string *param_2,string *param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  puStack_40 = auStack_30;
  __s = (char *)((long)param_1 + 0xa68);
  sVar2 = strlen(__s);
  FUN_002389e0((string *)&puStack_40,__s,__s + sVar2);
  apuStack_20[0] = auStack_10;
  FUN_002389e0(apuStack_20,&DAT_003f7ad0,&DAT_003f7ad1);
  uVar3 = *(ulong *)(param_2 + 8);
  if (param_1[0x29].__size[0] == '\0') {
    std::__cxx11::string::_M_replace(param_2,0,uVar3,"ASDF!@#$asdf1234",0x10);
  }
  else {
    sVar2 = strlen(param_1[0x29].__size);
    std::__cxx11::string::_M_replace(param_2,0,uVar3,param_1[0x29].__size,sVar2);
  }
  if (lStack_38 == 0) {
    std::__cxx11::string::_M_replace((string *)&puStack_40,0,0,"ECSDK_",6);
    if (0x7fffffffffffffffU - lStack_38 < 7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&puStack_40,"1.1.5.2",7);
  }
  std::__cxx11::string::_M_assign(param_3,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  pthread_mutex_unlock(param_1);
  return;
}

