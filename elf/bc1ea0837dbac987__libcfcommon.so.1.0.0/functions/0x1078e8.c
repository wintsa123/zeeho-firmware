// 功能：功能未能确认；可见对 prctl、backtrace 的调用。
// rea decompile_all
// name: FUN_001078e8
// address: 0x1078e8
// body: available
// range: 0x1078e8-0x107b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107b88 to 0x106b00 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001078e8(int param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_1a0 [256];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined7 local_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined1 uStack_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_18;
  void *local_10;
  int local_8;
  int local_4;
  
  local_58 = 0;
  uStack_51 = 0;
  uStack_50 = 0;
  uStack_49 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  memset(auStack_1a0,0,0x100);
  iVar1 = prctl(0x10,&local_58,0,0,0);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_58 = 0x7520656d616e3c;
    uStack_51 = 0x6e;
    uStack_50 = 0x3e6e776f6e6b;
  }
  FUN_00107658(&local_a0);
  _mmi_vlog(3,&local_a0,0x8d,"==== signal_segv ====");
  FUN_001076f8(&local_a0);
  uVar2 = FUN_001075a8(param_1);
  _mmi_vlog(3,&local_a0,0x8f,"signum = %d, sig = %s",param_1,uVar2);
  _mmi_vlog(3,&local_a0,0x90,"info.si_errno = %d",*(undefined4 *)(param_2 + 4));
  _mmi_vlog(3,&local_a0,0x91,"info.si_code = %d",*(undefined4 *)(param_2 + 8));
  _mmi_vlog(3,&local_a0,0x92,"info.si_addr = %d",*(undefined8 *)(param_2 + 0x10));
  _mmi_vlog(3,&local_a0,0x93,"thread_name = %s",&local_58);
  local_8 = backtrace(auStack_1a0,0x20);
  local_10 = (void *)backtrace_symbols(auStack_1a0,local_8);
  if (local_10 != (void *)0x0) {
    _mmi_vlog(3,&local_a0,0x97,"Back trace: depth = %d",local_8);
    for (local_4 = 0; local_4 < local_8; local_4 = local_4 + 1) {
      _mmi_vlog(3,&local_a0,0x99,*(undefined8 *)((long)local_10 + (long)local_4 * 8));
    }
    _mmi_vlog(3,&local_a0,0x9b,"Back trace (END)");
    free(local_10);
  }
  signal(param_1,(__sighandler_t)0x0);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

