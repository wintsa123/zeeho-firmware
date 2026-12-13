// 功能：功能未能确认；可见刷新流缓冲区的操作。
// rea decompile_all
// name: FUN_00430d38
// address: 0x430d38
// body: available
// range: 0x430d38-0x430ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430d38(int param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  local_24 = param_1;
  local_8 = FUN_00430988();
  iVar3 = (**(code **)(DAT_004d0e18 + 0x10))((long)local_24);
  if (iVar3 == 0) {
    fprintf(stderr,"Attached; pid = %d\n",local_24);
    fflush(stderr);
    DAT_004d0750 = (long)local_24;
    if (DAT_004d0748 == 0) {
      FUN_00409e20(&local_20,local_24,0,0);
      lVar2 = local_8;
      puVar1 = (undefined8 *)(local_8 + 0x538);
      local_70 = local_20;
      uStack_68 = uStack_18;
      local_60 = local_10;
      FUN_0043d494(&local_50,&local_70,local_8 + 0x518,0,0);
      *puVar1 = local_50;
      *(undefined8 *)(lVar2 + 0x540) = uStack_48;
      *(undefined8 *)(lVar2 + 0x548) = local_40;
      if ((*(int *)(local_8 + 0x518) == 1) && (*(int *)(local_8 + 0x520) == 0x11)) {
        *(undefined4 *)(local_8 + 0x520) = 5;
      }
      *(undefined4 *)(DAT_004ce700 + 0x28) = 2;
      lVar2 = DAT_004ce700;
      uVar4 = *(undefined8 *)(local_8 + 0x520);
      *(undefined8 *)(DAT_004ce700 + 0x30) = *(undefined8 *)(local_8 + 0x518);
      *(undefined8 *)(lVar2 + 0x38) = uVar4;
      uVar4 = *(undefined8 *)(local_8 + 0x530);
      *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(local_8 + 0x528);
      *(undefined8 *)(lVar2 + 0x48) = uVar4;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

