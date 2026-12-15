// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_0045ff78
// address: 0x45ff78
// body: available
// range: 0x45ff78-0x4603bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045ff78(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_b8 [8];
  long local_b0;
  ulong local_a8;
  ulong local_a0;
  undefined1 auStack_98 [16];
  long local_88;
  undefined8 local_18;
  int local_c;
  undefined8 local_8;
  
  local_8 = DAT_004ce700;
  DAT_004ce700 = *param_1;
  if ((((param_2 == (uint *)0x0) ||
       (((*param_2 & 0xff) == 0x7f && (((int)*param_2 >> 8 & 0xffU) != 5)))) &&
      (iVar2 = FUN_0045cbcc(), iVar2 != 0)) && (iVar2 = FUN_004098c4(), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) goto LAB_0046036c;
  if (DAT_004ce358 != 0) {
    uVar3 = FUN_0045c98c(DAT_004ce700);
    FUN_0040b5b8("Checking whether LWP %ld needs to move out of the jump pad.\n",uVar3);
  }
  local_c = FUN_0045fed0(param_1,auStack_b8);
  if ((param_2 == (uint *)0x0) ||
     ((((((int)*param_2 >> 8 & 0xffU) != 4 && (((int)*param_2 >> 8 & 0xffU) != 8)) &&
       (((int)*param_2 >> 8 & 0xffU) != 0xb)) && (((int)*param_2 >> 8 & 0xffU) != 7)))) {
    *(int *)(param_1 + 0x14) = local_c;
    if (local_c != 0) {
      if ((local_c == 1) && (param_1[0x16] == 0)) {
        uVar3 = FUN_004281e0(local_a8,0);
        param_1[0x16] = uVar3;
      }
      if (DAT_004ce358 != 0) {
        uVar3 = FUN_0045c98c(DAT_004ce700);
        FUN_0040b5b8("Checking whether LWP %ld needs to move out of the jump pad...it does\n",uVar3)
        ;
      }
      DAT_004ce700 = local_8;
      return 1;
    }
    goto LAB_0046036c;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (((local_c != 0) && (local_a8 <= (ulong)param_1[9])) && ((ulong)param_1[9] < local_a0)) {
    if ((((((int)*param_2 >> 8 & 0xffU) == 4) || (((int)*param_2 >> 8 & 0xffU) == 8)) ||
        (((int)*param_2 >> 8 & 0xffU) == 7)) || (((int)*param_2 >> 8 & 0xffU) == 0xb)) {
      uVar3 = FUN_0045c98c(DAT_004ce700);
      lVar4 = ptrace(PTRACE_GETSIGINFO,uVar3,0,auStack_98);
      if ((lVar4 != 0) || (local_88 != param_1[9])) goto LAB_00460244;
      bVar1 = true;
    }
    else {
LAB_00460244:
      bVar1 = false;
    }
    if (bVar1) {
      local_88 = local_b0;
      uVar3 = FUN_0045c98c(DAT_004ce700);
      ptrace(PTRACE_SETSIGINFO,uVar3,0,auStack_98);
    }
    local_18 = FUN_0042b5cc(DAT_004ce700,1);
    (*(code *)PTR_FUN_004cae50)(local_18,local_b0);
    param_1[9] = local_b0;
    FUN_0044b7c0();
  }
  if (param_1[0x16] != 0) {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8(
                  "Cancelling fast exit-jump-pad: removing bkpt. stopping all threads momentarily.\n"
                  );
    }
    FUN_004641d8(1,param_1);
    FUN_00428490(param_1[0x16]);
    param_1[0x16] = 0;
    FUN_004664a0(1,param_1);
    if (*(int *)((long)param_1 + 0xc) < 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x878,"%s: Assertion `%s\' failed.",
                   "int maybe_move_out_of_jump_pad(lwp_info*, int*)","lwp->suspended >= 0");
    }
  }
LAB_0046036c:
  if (DAT_004ce358 != 0) {
    uVar3 = FUN_0045c98c(DAT_004ce700);
    FUN_0040b5b8("Checking whether LWP %ld needs to move out of the jump pad...no\n",uVar3);
  }
  DAT_004ce700 = local_8;
  return 0;
}

