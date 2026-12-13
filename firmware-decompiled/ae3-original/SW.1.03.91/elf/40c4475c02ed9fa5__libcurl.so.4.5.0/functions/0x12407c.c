// 功能：功能未能确认；函数体调用了 FUN_0010af94、FUN_0010afdc。
// rea decompile_all
// name: FUN_0012407c
// address: 0x12407c
// body: available
// range: 0x12407c-0x12413f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012407c(long param_1,undefined8 *param_2,char param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 local_10 [16];
  
  lVar6 = *(long *)(param_1 + 0x7a0);
  lVar3 = 300000;
  if (param_3 == '\0') {
    lVar3 = 0;
  }
  bVar1 = 0 < lVar6;
  if (param_3 == '\0') {
    if (!bVar1) {
      return 0;
    }
LAB_001240c8:
    if (param_2 == (undefined8 *)0x0) {
LAB_001240cc:
      local_10 = FUN_0010af94();
      param_2 = (undefined8 *)local_10;
    }
    if (param_3 == '\0') {
      uVar4 = *(undefined8 *)(param_1 + 0xff8);
      uVar5 = *(undefined8 *)(param_1 + 0x1000);
      goto LAB_001240e4;
    }
  }
  else {
    lVar2 = *(long *)(param_1 + 0x7a8);
    if (0 < lVar2) {
      if (bVar1) {
        if (lVar2 < lVar6) {
          lVar6 = lVar2;
        }
      }
      else {
        lVar6 = lVar2;
      }
      goto LAB_001240c8;
    }
    if (!bVar1) {
      lVar6 = lVar3;
      goto LAB_001240c8;
    }
    if (param_2 == (undefined8 *)0x0) goto LAB_001240cc;
  }
  uVar4 = *(undefined8 *)(param_1 + 0xfe8);
  uVar5 = *(undefined8 *)(param_1 + 0xff0);
LAB_001240e4:
  lVar3 = FUN_0010afdc(*param_2,param_2[1],uVar4,uVar5);
  lVar6 = lVar6 - lVar3;
  if (lVar6 == 0) {
    lVar6 = -1;
  }
  return lVar6;
}

