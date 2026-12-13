// 功能：功能未能确认；函数体调用了 FUN_0048d038、FUN_00419a78。
// rea decompile_all
// name: FUN_0046e55c
// address: 0x46e55c
// body: available
// range: 0x46e55c-0x46e55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046e55c(short *param_1,short *param_2,undefined1 *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined *puStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_98 [152];
  
  iVar2 = FUN_0048d038(0);
  puStack_130 = &DAT_0046dda8;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_a8 = 0;
  FUN_00419a78(0xe,&puStack_130,auStack_98);
  FUN_0048d038(10);
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  iVar3 = FUN_0045eed0(DAT_00526cf4,7,&uStack_150);
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
    *param_3 = 1;
    goto LAB_0046e690;
  }
  if ((ushort)(*param_1 - 1U) < 4) {
    do {
      iVar3 = FUN_00402410(DAT_00526cf4,param_2,400);
      if (iVar3 != 400) goto LAB_0046e654;
      DAT_00528bb0 = DAT_00528bb0 + 400;
    } while (*param_1 != *param_2);
  }
  else {
    do {
      iVar3 = FUN_00402410(DAT_00526cf4,param_2,400);
      if (iVar3 != 400) goto LAB_0046e654;
      DAT_00528bb0 = DAT_00528bb0 + 400;
      iVar3 = FUN_0046e0d0(param_2,param_1);
    } while (iVar3 == 0);
  }
  uVar4 = 0;
  goto LAB_0046e678;
LAB_0046e654:
  lVar1 = tpidr_el0;
  uVar4 = 0xffffffff;
  *(undefined4 *)((undefined *)0x80 + lVar1) = 3;
  DAT_00528bb0 = -1;
LAB_0046e678:
  uStack_150 = CONCAT62(uStack_150._2_6_,2);
  FUN_0045eed0(DAT_00526cf4,7,&uStack_150);
LAB_0046e690:
  FUN_0048d038(0);
  FUN_00419a78(0xe,auStack_98,0);
  if (iVar2 != 0) {
    FUN_0048d038(iVar2);
  }
  return uVar4;
}

