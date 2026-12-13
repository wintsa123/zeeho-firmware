// 功能：功能未能确认；函数体调用了 FUN_004a50f4、FUN_00429690。
// rea decompile_all
// name: FUN_004c1df8
// address: 0x4c1df8
// body: available
// range: 0x4c1df8-0x4c1e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004c1df8(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  uint *puVar6;
  int extraout_w1;
  char *pcVar7;
  undefined8 uVar8;
  double extraout_d0;
  
  pcVar7 = (char *)(ulong)*(uint *)(DAT_00529358 + -0x48);
  uVar2 = FUN_004a50f4("%s:%i: %s",*(undefined8 *)(DAT_00529358 + -0x50));
  if ((param_1 != 0) && (extraout_d0 == (double)(long)extraout_d0)) {
    puVar3 = (undefined1 *)FUN_00429690(uVar2,(long)extraout_w1,&DAT_0050c97a);
    return puVar3;
  }
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  lVar5 = FUN_00401f70("diouxX",cVar1);
  if (lVar5 != 0) {
    puVar3 = (undefined1 *)FUN_00429690(uVar2,(long)extraout_w1,pcVar7,(int)extraout_d0);
    return puVar3;
  }
  lVar5 = FUN_00401f70("eEfgG",cVar1);
  if (lVar5 != 0) {
    puVar3 = (undefined1 *)FUN_00429690(extraout_d0,uVar2,(long)extraout_w1,pcVar7);
    return puVar3;
  }
  puVar6 = (uint *)FUN_004c1df8("Invalid format specifier");
  lVar5 = DAT_00529358;
  if ((*puVar6 & 0x101) == 1) {
    uVar8 = *(undefined8 *)(DAT_00529358 + -0x20);
    uVar2 = FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x18));
    FUN_004c1e1c(*(undefined8 *)(puVar6 + 2),uVar8,0xf0,uVar2,1);
    uVar2 = FUN_004a59b4(*(undefined8 *)(lVar5 + -0x20));
    *(undefined8 *)(puVar6 + 4) = uVar2;
    *puVar6 = *puVar6 | 0x100;
  }
  puVar3 = *(undefined1 **)(puVar6 + 4);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_0050d36e;
  }
  return puVar3;
}

