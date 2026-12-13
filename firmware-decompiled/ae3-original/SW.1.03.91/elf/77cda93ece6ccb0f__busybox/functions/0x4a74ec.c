// 功能：功能未能确认；函数体调用了 FUN_00401f70、FUN_004ca088。
// rea decompile_all
// name: FUN_004a74ec
// address: 0x4a74ec
// body: available
// range: 0x4a74ec-0x4a75f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a74ec(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [128];
  
  lVar2 = FUN_00401f70(param_2,0x3a);
  puVar4 = param_2;
  if (lVar2 != 0) {
    lVar2 = lVar2 + 1;
    lVar3 = -((long)((int)lVar2 - (int)param_2) + 0x1eU & 0xfffffffffffffff0);
    puVar4 = auStack_c0 + lVar3 + 0x80;
    FUN_004ca088(auStack_c0 + lVar3 + 0x80,param_2);
  }
  uVar1 = FUN_004a73a4(puVar4,0,10);
  if (*DAT_00529350 == 0) {
    *param_1 = uVar1;
    lVar3 = FUN_00444888();
    if (lVar3 != 0) {
      uVar1 = *(undefined4 *)(lVar3 + 0x14);
    }
    param_1[1] = uVar1;
LAB_004a75a0:
    uVar5 = 1;
    if (lVar2 == 0) {
      return 1;
    }
    uVar1 = FUN_004a73a4(lVar2,0,10);
    if (*DAT_00529350 != 0) {
      lVar2 = FUN_00443fb8(lVar2);
      if (lVar2 == 0) goto LAB_004a7590;
      uVar1 = *(undefined4 *)(lVar2 + 0x10);
    }
    param_1[1] = uVar1;
  }
  else {
    lVar3 = FUN_00444700(puVar4);
    if (lVar3 != 0) {
      uVar1 = *(undefined4 *)(lVar3 + 0x14);
      *param_1 = *(undefined4 *)(lVar3 + 0x10);
      param_1[1] = uVar1;
      goto LAB_004a75a0;
    }
LAB_004a7590:
    uVar5 = 0;
  }
  return uVar5;
}

