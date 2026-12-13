// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、string 的调用。
// rea decompile_all
// name: FUN_00476850
// address: 0x476850
// body: available
// range: 0x476850-0x476a03 inclusive
// range: 0x476a18-0x476a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00476850(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_60;
  undefined8 *local_58;
  string asStack_50 [32];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  int local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_60 = param_2;
  local_58 = param_1;
  local_8 = FUN_0042530c();
  local_c = FUN_00476518(local_8);
  FUN_00409e20(&local_30,local_c,(long)*(int *)(local_60 + 0x68),0);
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("Attaching to thread %ld (LWP %d)\n",*(undefined8 *)(local_60 + 0x10),
                 *(undefined4 *)(local_60 + 0x68));
  }
  local_80 = local_30;
  uStack_78 = uStack_28;
  local_70 = local_20;
  local_10 = FUN_0045e1e8(&local_80);
  if (local_10 == 0) {
    local_80 = local_30;
    uStack_78 = uStack_28;
    local_70 = local_20;
    local_18 = FUN_0045f900(&local_80);
    if (local_18 == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/thread-db.c"
                   ,0xed,"%s: Assertion `%s\' failed.",
                   "int attach_thread(const td_thrhandle_t*, td_thrinfo_t*)","lwp != NULL");
    }
    *(undefined4 *)(local_18 + 0xb8) = 1;
    uVar2 = local_58[1];
    *(undefined8 *)(local_18 + 0xc0) = *local_58;
    *(undefined8 *)(local_18 + 200) = uVar2;
    *(undefined8 *)(local_18 + 0xd0) = *(undefined8 *)(local_60 + 0x10);
    uVar2 = 1;
  }
  else {
    local_80 = local_30;
    uStack_78 = uStack_28;
    local_70 = local_20;
    FUN_00471be0(asStack_50,&local_80,local_10);
    uVar3 = *(undefined8 *)(local_60 + 0x10);
    uVar1 = *(undefined4 *)(local_60 + 0x68);
    uVar2 = std::__cxx11::string::c_str();
                    /* try { // try from 00476954 to 00476957 has its CatchHandler @ 00476a04 */
    FUN_0040d450("Could not attach to thread %ld (LWP %d): %s\n",uVar3,uVar1,uVar2);
    uVar2 = 0;
    std::__cxx11::string::~string(asStack_50);
  }
  return uVar2;
}

