// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、string 的调用。
// rea decompile_all
// name: FUN_0043869c
// address: 0x43869c
// body: available
// range: 0x43869c-0x438847 inclusive
// range: 0x43885c-0x43886b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043869c(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_38;
  string asStack_28 [32];
  long local_8;
  
  local_38 = param_1;
  if (*(long *)(DAT_004d0e18 + 400) == 0) {
    local_8 = FUN_0043b550();
    uVar2 = local_38[1];
    *(undefined8 *)(local_8 + 8) = *local_38;
    *(undefined8 *)(local_8 + 0x10) = uVar2;
    *(undefined8 *)(local_8 + 0x18) = local_38[2];
    uVar2 = local_38[7];
    *(undefined8 *)(local_8 + 0x20) = local_38[6];
    *(undefined8 *)(local_8 + 0x28) = uVar2;
    uVar2 = local_38[9];
    *(undefined8 *)(local_8 + 0x30) = local_38[8];
    *(undefined8 *)(local_8 + 0x38) = uVar2;
    FUN_0042b3c4(&PTR_s_vStopped_004ca928,local_8);
  }
  else {
    iVar1 = (**(code **)(DAT_004d0e18 + 400))(param_1);
    if (iVar1 != 0) {
      if (DAT_004ce358 != 0) {
        FUN_0044d97c(asStack_28,local_38 + 6);
        local_60 = *local_38;
        uStack_58 = local_38[1];
        local_50 = local_38[2];
                    /* try { // try from 004387a0 to 004387c7 has its CatchHandler @ 00438848 */
        uVar2 = FUN_0043d920(&local_60);
        uVar3 = std::__cxx11::string::c_str();
        FUN_0040b5b8("Reporting thread %s as already stopped with %s\n",uVar2,uVar3);
        std::__cxx11::string::~string(asStack_28);
      }
      if (*(int *)(local_38 + 6) == 0xb) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/server.c"
                     ,0xcbf,"%s: Assertion `%s\' failed.",
                     "void queue_stop_reply_callback(thread_info*)",
                     "thread->last_status.kind != TARGET_WAITKIND_IGNORE");
      }
      local_60 = *local_38;
      uStack_58 = local_38[1];
      local_50 = local_38[2];
      FUN_004309a4(&local_60,local_38 + 6);
    }
  }
  return;
}

