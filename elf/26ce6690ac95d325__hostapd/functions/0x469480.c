// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00469480
// address: 0x469480
// body: available
// range: 0x469480-0x4695bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00469480(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_178 [280];
  undefined4 *local_60;
  
  memset(auStack_178,0,0x178);
  uVar4 = (ulong)(*(int *)(*(long *)(param_1 + 0x890) + 4) + 1);
  if ((uVar4 >> 0x3e == 0) &&
     (puVar5 = (undefined4 *)FUN_00429770(uVar4 << 2), puVar5 != (undefined4 *)0x0)) {
    lVar8 = 0;
    local_60 = puVar5;
    while( true ) {
      lVar6 = *(long *)(param_1 + 0x18);
      if (*(int *)(*(long *)(param_1 + 0x890) + 4) <= (int)lVar8) break;
      lVar7 = *(long *)(*(long *)(param_1 + 0x890) + 8);
      lVar1 = lVar7 + lVar8 * 0x50;
      if (((*(uint *)(lVar1 + 8) & 1) == 0) &&
         ((*(int *)(lVar6 + 0x30) == 0 ||
          (iVar3 = FUN_00427680(lVar6 + 0x28,(long)*(short *)(lVar7 + lVar8 * 0x50)), iVar3 != 0))))
      {
        *puVar5 = *(undefined4 *)(lVar1 + 4);
        puVar5 = puVar5 + 1;
      }
      lVar8 = lVar8 + 1;
    }
    *puVar5 = 0;
    uVar2 = *(undefined4 *)(lVar6 + 0x154);
    *(code **)(param_1 + 0x928) = FUN_004695c0;
    FUN_00427ff0(2,"ACS: Scanning %d / %d",*(int *)(param_1 + 0x924) + 1,uVar2);
    iVar3 = FUN_004144bc(**(undefined8 **)(param_1 + 0x40),auStack_178);
    if (-1 < iVar3) {
      free(local_60);
      return 0;
    }
    FUN_00427ff0(5,"ACS: Failed to request initial scan");
    FUN_004693c0(param_1);
    free(local_60);
  }
  return 0xffffffff;
}

