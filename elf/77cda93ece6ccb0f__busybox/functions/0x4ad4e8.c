// 功能：功能未能确认；可见将 1 写入 DAT_00526db0 的操作。
// rea decompile_all
// name: FUN_004ad4e8
// address: 0x4ad4e8
// body: available
// range: 0x4ad4e8-0x4ad6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ad4e8(void)

{
  int iVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong *puVar7;
  long *plVar8;
  long lVar9;
  long local_208;
  long local_200;
  long local_188;
  long local_180;
  undefined1 auStack_147 [327];
  
  DAT_00526dc0 = FUN_004a593c(0x400);
  DAT_00526db0 = 1;
  DAT_00526dc8 = DAT_00526dc0;
  *(undefined1 *)(DAT_00529370 + 0x74) = 1;
  FUN_004a808c(0x11);
  FUN_00419868(1,0);
  puVar6 = (ulong *)(DAT_00529378 + 0x160);
  puVar7 = (ulong *)(DAT_00529378 + 0x2c0);
  *(undefined **)(DAT_00529378 + 0x1f0) = &DAT_0050ca7d;
  do {
    puVar2 = (ulong *)FUN_004a77c4(puVar6[2]);
    *puVar6 = *puVar2;
    *puVar2 = (ulong)puVar6;
    puVar6 = puVar6 + 4;
  } while (puVar6 < puVar7);
  for (plVar8 = DAT_00527ed0; (plVar8 != (long *)0x0 && (lVar9 = *plVar8, lVar9 != 0));
      plVar8 = plVar8 + 1) {
    lVar3 = FUN_00401f70(lVar9,0x3d);
    if (lVar3 != 0) {
      FUN_004a8d60(lVar9,9);
    }
  }
  FUN_004a8d60("OPTIND=1",8);
  FUN_00402310();
  uVar4 = FUN_004a53d0();
  FUN_004a90a4(&DAT_0050ca88,uVar4);
  lVar9 = FUN_004ad44c("SHLVL");
  iVar1 = 1;
  if (lVar9 != 0) {
    iVar1 = FUN_00419e48();
    iVar1 = iVar1 + 1;
  }
  uVar4 = FUN_004a53d0(iVar1);
  FUN_004a8f34("SHLVL",uVar4,1);
  lVar9 = FUN_004ad44c("HOSTNAME");
  if (lVar9 == 0) {
    FUN_00402220(&local_188);
    FUN_004a90a4("HOSTNAME",auStack_147);
  }
  pcVar5 = (char *)FUN_004ad44c(&DAT_0050c878);
  if ((pcVar5 != (char *)0x0) &&
     ((((*pcVar5 != '/' || (iVar1 = FUN_0045e770(pcVar5,&local_208), iVar1 != 0)) ||
       (iVar1 = FUN_0045e770(&DAT_0050ca18,&local_188), iVar1 != 0)) ||
      ((local_208 != local_188 || (local_200 != local_180)))))) {
    pcVar5 = (char *)0x0;
  }
  FUN_004a9ebc(pcVar5,0);
  return;
}

