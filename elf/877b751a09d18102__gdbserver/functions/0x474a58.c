// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_00474a58
// address: 0x474a58
// body: available
// range: 0x474a58-0x474d8b inclusive
// range: 0x474db0-0x474dbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x474d3c to 0x404f40 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00474a58(long param_1,undefined8 param_2,undefined8 param_3,code *param_4,code *param_5,
                code *param_6,long param_7,code *param_8)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auStack_c0 [56];
  string asStack_88 [32];
  string asStack_68 [36];
  int local_44;
  char **local_40;
  uint local_34;
  char *local_30;
  int local_24;
  undefined8 local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_34 = 0;
  std::__cxx11::string::string(asStack_88);
  if (param_1 == 0) {
                    /* try { // try from 00474aa0 to 00474b3b has its CatchHandler @ 00474d9c */
    local_18 = FUN_00430ccc(1);
  }
  else {
    local_18 = param_1;
  }
  if (DAT_004ca920 == 0) {
LAB_00474b24:
    local_10 = 0;
  }
  else {
    local_10 = param_7;
    if (param_7 == 0) {
      local_10 = FUN_004749f8();
    }
    if (local_10 == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/fork-inferior.c"
                   ,0x143,"%s: Assertion `%s\' failed.",
                   "pid_t fork_inferior(const char*, const string&, char**, void (*)(), void (*)(int), void (*)(), const char*, void (*)(const char*, char* const*, char* const*))"
                   ,"shell_file != NULL");
      goto LAB_00474b24;
    }
  }
  FUN_004746cc(auStack_c0,local_18,param_2,local_10);
  local_20 = environ;
  std::__cxx11::string::c_str();
                    /* try { // try from 00474b54 to 00474d6f has its CatchHandler @ 00474d8c */
  FUN_00474240();
  FUN_00474320();
  local_30 = (char *)FUN_00425418();
  if (local_30 != (char *)0x0) {
    FUN_00415138(asStack_68,local_30);
    std::__cxx11::string::operator=(asStack_88,asStack_68);
    std::__cxx11::string::~string(asStack_68);
    local_30 = (char *)std::__cxx11::string::c_str();
  }
  if (param_6 == (code *)0x0) {
    if (local_34 == 0) {
      local_4 = vfork();
      goto LAB_00474be0;
    }
  }
  else {
    (*param_6)();
  }
  local_4 = fork();
LAB_00474be0:
  if (local_4 < 0) {
    FUN_0044d628("vfork");
  }
  if (local_4 != 0) {
    environ = local_20;
    FUN_004742c4(local_4);
    if (param_5 != (code *)0x0) {
      (*param_5)(local_4);
    }
    iVar1 = local_4;
    FUN_0047528c(auStack_c0);
    std::__cxx11::string::~string(asStack_88);
    return iVar1;
  }
  FUN_00411be0();
  if ((local_30 != (char *)0x0) && (iVar1 = chdir(local_30), iVar1 < 0)) {
    FUN_00475210(local_30);
  }
  uVar2 = 0;
  if (local_34 != 0) {
    uVar2 = sleep(local_34);
  }
  FUN_004742d8(uVar2);
  (*param_4)();
  FUN_00418f1c();
  environ = param_3;
  local_40 = (char **)FUN_0047526c(auStack_c0);
  if (param_8 == (code *)0x0) {
    execvp(*local_40,local_40);
  }
  else {
    (*param_8)(*local_40,local_40,param_3);
  }
  piVar3 = __errno_location();
  local_44 = *piVar3;
  FUN_0040d450("Cannot exec %s",*local_40);
  for (local_24 = 1; local_40[local_24] != (char *)0x0; local_24 = local_24 + 1) {
    FUN_0040d450(&DAT_004934d8,local_40[local_24]);
  }
  uVar4 = FUN_00478250(local_44);
  FUN_0040d450("Error: %s\n",uVar4);
                    /* WARNING: Subroutine does not return */
  _exit(0x7f);
}

