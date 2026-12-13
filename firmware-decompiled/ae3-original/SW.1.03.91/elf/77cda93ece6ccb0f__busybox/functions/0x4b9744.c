// 功能：功能未能确认；可见将 param_3 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_004b9744
// address: 0x4b9744
// body: available
// range: 0x4b9744-0x4b98d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b9744(long param_1,int param_2,int param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  bool bVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (param_3 == 4) {
    iVar2 = FUN_004b96d0(param_4);
    uVar6 = (uint)(iVar2 == 0x2d);
    if (iVar2 == 0x2d) {
      FUN_004b9578(param_4);
      FUN_004b951c(param_4);
    }
  }
  else {
    iVar2 = FUN_004b951c();
    if (iVar2 == 0x26) {
      FUN_004b9578(param_4);
      iVar2 = FUN_004b951c(param_4);
      if (iVar2 == 0x2d) {
        uVar6 = 0xfffffffd;
        FUN_004b9578(param_4);
        goto LAB_004b9860;
      }
      bVar4 = false;
      uVar6 = 0;
      while ((iVar2 != -1 && ((iVar2 - 0x30U & 0xff) < 10))) {
        uVar6 = (iVar2 - 0x30U) + uVar6 * 10;
        FUN_004b9578(param_4);
        iVar2 = FUN_004b951c(param_4);
        bVar4 = true;
      }
      if (!bVar4) {
        FUN_004a516c("ambiguous redirect");
        return 1;
      }
      if (uVar6 == 0xfffffffe) {
        return 1;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  if (param_3 == 1 && uVar6 == 0xffffffff) {
    uVar6 = 0xffffffff;
    iVar2 = FUN_004b96d0(param_4);
    if (iVar2 == 0x7c) {
      FUN_004b9578(param_4);
    }
  }
LAB_004b9860:
  plVar1 = (long *)*(long *)(lVar7 + 0x30);
  plVar5 = (long *)(lVar7 + 0x30);
  while (plVar3 = plVar1, plVar3 != (long *)0x0) {
    plVar5 = plVar3;
    plVar1 = (long *)*plVar3;
  }
  lVar7 = FUN_004a5984(0x20);
  *plVar5 = lVar7;
  *(int *)(lVar7 + 0x18) = param_3;
  if (param_2 == -1) {
    param_2 = (int)(char)(&DAT_004cd6ec)[(long)param_3 * 8];
  }
  *(int *)(lVar7 + 0x10) = param_2;
  *(uint *)(lVar7 + 0x14) = uVar6;
  if (param_3 == 4 || uVar6 == 0xffffffff) {
    *(long *)(param_1 + 0x18) = lVar7;
  }
  return 0;
}

