// 功能：功能未能确认；函数体调用了 FUN_0040b5b8、FUN_004611dc。
// rea decompile_all
// name: FUN_00463c40
// address: 0x463c40
// body: available
// range: 0x463c40-0x463def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463c40(void)

{
  bool bVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_2c [4];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  int local_c;
  undefined8 *local_8;
  
  local_8 = DAT_004ce700;
  if (DAT_004ce700 == (undefined8 *)0x0) {
    local_28 = DAT_004cb8f8;
    uStack_20 = DAT_004cb900;
    local_18 = DAT_004cb908;
  }
  else {
    local_28 = *DAT_004ce700;
    uStack_20 = DAT_004ce700[1];
    local_18 = DAT_004ce700[2];
  }
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("wait_for_sigstop: pulling events\n");
  }
  local_50 = DAT_004ca8c8;
  uStack_48 = DAT_004ca8d0;
  local_40 = DAT_004ca8d8;
  local_70 = DAT_004cb8f8;
  uStack_68 = DAT_004cb900;
  local_60 = DAT_004cb908;
  local_c = FUN_004611dc(&local_50,&local_70,auStack_2c,0x40000000);
  if (local_c != -1) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0xfcb,"%s: Assertion `%s\' failed.","void wait_for_sigstop()","ret == -1");
  }
  if (local_8 != (undefined8 *)0x0) {
    local_70 = local_28;
    uStack_68 = uStack_20;
    local_60 = local_18;
    iVar2 = FUN_0045f578(&local_70);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_00463d9c;
    }
  }
  bVar1 = true;
LAB_00463d9c:
  if (bVar1) {
    DAT_004ce700 = local_8;
  }
  else {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("Previously current thread died.\n");
    }
    DAT_004ce700 = (undefined8 *)0x0;
  }
  return;
}

