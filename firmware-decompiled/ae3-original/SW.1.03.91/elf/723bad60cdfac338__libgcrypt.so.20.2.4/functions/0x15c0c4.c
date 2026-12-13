// 功能：功能未能确认；函数体调用了 FUN_0015b868、FUN_0015b6f0。
// rea decompile_all
// name: FUN_0015c0c4
// address: 0x15c0c4
// body: available
// range: 0x15c0c4-0x15c297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015c0c4(undefined4 param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_620 [64];
  undefined1 auStack_5e0 [96];
  char local_580 [144];
  undefined1 auStack_4f0 [96];
  undefined1 auStack_490 [144];
  undefined1 auStack_400 [1024];
  
  iVar1 = FUN_0015b868(auStack_5e0,0,0,0x100);
  if (iVar1 == 0) {
    lVar4 = 0;
    do {
      uVar6 = (&DAT_00192df8)[lVar4];
      lVar5 = 0;
      iVar1 = (int)uVar6 << 3;
      do {
        uVar7 = (&DAT_00192e18)[lVar5];
        FUN_0015b6f0(auStack_400,uVar7,uVar7 & 0xffffffff);
        FUN_0015b868(auStack_4f0,0,0,iVar1);
        FUN_0015b848(auStack_4f0,auStack_400,uVar7);
        FUN_0015bfb4(auStack_4f0);
        FUN_0015b848(auStack_5e0,auStack_490,uVar6);
        FUN_0015b6f0(auStack_620,uVar6,uVar6 & 0xffffffff);
        FUN_0015b868(auStack_4f0,auStack_620,uVar6,iVar1);
        FUN_0015b848(auStack_4f0,auStack_400,uVar7);
        FUN_0015bfb4(auStack_4f0);
        FUN_0015b848(auStack_5e0,auStack_490,uVar6);
        lVar5 = lVar5 + 1;
      } while (lVar5 != 6);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 4);
    FUN_0015bfb4(auStack_5e0);
    lVar4 = 0;
    do {
      if (local_580[lVar4] != (&DAT_00192e48)[lVar4]) {
        pcVar3 = "digest mismatch";
        goto LAB_0015c268;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x20);
    uVar2 = 0;
  }
  else {
    pcVar3 = "init failed";
LAB_0015c268:
    if (param_3 != (code *)0x0) {
      (*param_3)("digest",param_1,"rfc7693 BLAKE2b selftest",pcVar3);
    }
    uVar2 = 0x32;
  }
  return uVar2;
}

