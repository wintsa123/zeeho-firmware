// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004b9418
// address: 0x4b9418
// body: available
// range: 0x4b9418-0x4b951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b9418(long *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  piVar2 = DAT_00529358;
  if ((*DAT_00529358 == 0) || ((undefined *)param_1[3] != PTR_DAT_00525950)) {
    do {
      uVar4 = FUN_0042ee48(param_1[3]);
    } while ((int)uVar4 == 0);
  }
  else {
    uVar5 = *(undefined8 *)(DAT_00529358 + 4);
    if (DAT_00529358[0x16] == 0) {
      uVar5 = *(undefined8 *)(DAT_00529358 + 2);
    }
    piVar1 = DAT_00529358 + 0x88;
    while( true ) {
      if (piVar2[0x17] != 0) {
        thunk_FUN_0042bb48(10);
        piVar2[0x17] = 0;
      }
      iVar3 = FUN_004c8210(*(undefined8 *)(piVar2 + 6),uVar5,piVar1,0x3ff);
      if (iVar3 == 0) {
        FUN_004198a0(2);
      }
      FUN_004b8fa4();
      if ((iVar3 != 0) && (piVar2[0x17] == 0)) break;
      FUN_00402490(1,&DAT_0050cb35,2);
      piVar2[0x1b] = 0x82;
    }
    if (iVar3 < 0) {
      uVar4 = 0xffffffff;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0xffffffff;
    }
    else {
      *param_1 = (long)piVar2 + 0x221;
      uVar4 = (ulong)*(byte *)(piVar2 + 0x88);
    }
    piVar2[0x16] = 1;
  }
  return uVar4;
}

