// 功能：功能未能确认；检查 uVar2 与掩码 0x7fffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00322d10
// address: 0x322d10
// body: available
// range: 0x322d10-0x322e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322d10(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_10 [16];
  
  plVar1 = param_1 + 0x29;
  lVar8 = param_1[5] + (long)(int)param_1[6] * 0x48;
  iVar4 = ((int)param_1[1] + 1) - *(int *)(lVar8 + 0x44);
  FUN_0032972c(plVar1,iVar4);
  for (lVar7 = 0; (int)lVar7 < iVar4; lVar7 = lVar7 + 1) {
    uVar2 = *(int *)(lVar8 + 0x44) + (int)lVar7;
    lVar3 = *param_1 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
    cVar5 = FUN_0019a450(*plVar1);
    if (cVar5 != '\0') {
      uVar2 = *(uint *)(*plVar1 + 8);
      if ((uVar2 & 0x7fffffff) == 0) {
        lVar6 = FUN_0032946c(0,2);
        *plVar1 = lVar6;
      }
      else {
        FUN_00329480(plVar1,*(undefined4 *)(*plVar1 + 4),uVar2 & 0x7fffffff,0);
      }
    }
    lVar6 = *plVar1 + *(long *)(*plVar1 + 0x10) + lVar7 * 0x28;
    FUN_003274d0(auStack_10,lVar3);
    FUN_0032755c(lVar6,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar3 + 0x10);
    FUN_0032755c(lVar6 + 0x10,auStack_10);
    FUN_00198570(auStack_10);
  }
  return;
}

