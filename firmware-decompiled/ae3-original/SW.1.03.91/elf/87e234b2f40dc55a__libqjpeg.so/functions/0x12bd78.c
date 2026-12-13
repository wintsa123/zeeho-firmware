// 功能：功能未能确认；可见将 0x17 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012bd78
// address: 0x12bd78
// body: available
// range: 0x12bd78-0x12bf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012bd78(long *param_1,long *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  
  uVar1 = param_3 + param_4;
  if (((*(uint *)(param_2 + 1) < uVar1) || (*(uint *)(param_2 + 2) < param_4)) || (*param_2 == 0)) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x17;
    (*(code *)*puVar5)(param_1);
  }
  if ((param_3 < *(uint *)((long)param_2 + 0x1c)) ||
     (*(uint *)((long)param_2 + 0x1c) + *(int *)((long)param_2 + 0x14) < uVar1)) {
    if (*(int *)((long)param_2 + 0x2c) == 0) {
      puVar5 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar5 + 5) = 0x47;
      (*(code *)*puVar5)(param_1);
    }
    if ((int)param_2[5] != 0) {
      FUN_0012b870(param_1,param_2,1);
      *(undefined4 *)(param_2 + 5) = 0;
    }
    if (*(uint *)((long)param_2 + 0x1c) < param_3) {
      *(uint *)((long)param_2 + 0x1c) = param_3;
    }
    else {
      lVar7 = (ulong)uVar1 - (ulong)*(uint *)((long)param_2 + 0x14);
      if (lVar7 < 0) {
        lVar7 = 0;
      }
      *(int *)((long)param_2 + 0x1c) = (int)lVar7;
    }
    FUN_0012b870(param_1,param_2,0);
  }
  uVar4 = *(uint *)(param_2 + 4);
  if (uVar4 < uVar1) {
    if (uVar4 < param_3) {
      uVar4 = param_3;
      if (param_5 != 0) {
        puVar5 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar5 + 5) = 0x17;
        (*(code *)*puVar5)(param_1);
        goto LAB_0012be88;
      }
    }
    else if (param_5 != 0) {
LAB_0012be88:
      *(uint *)(param_2 + 4) = uVar1;
    }
    if (*(int *)((long)param_2 + 0x24) != 0) {
      iVar2 = *(int *)((long)param_2 + 0x1c);
      uVar3 = *(uint *)((long)param_2 + 0xc);
      uVar6 = (ulong)(uVar4 - iVar2);
      lVar7 = uVar6 << 3;
      while( true ) {
        if (uVar1 - iVar2 <= (uint)uVar6) break;
        puVar5 = (undefined8 *)(*param_2 + lVar7);
        uVar6 = (ulong)((uint)uVar6 + 1);
        lVar7 = lVar7 + 8;
        FUN_0012b850(*puVar5,(ulong)uVar3 << 7);
      }
      goto LAB_0012bed8;
    }
    if (param_5 == 0) {
      puVar5 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar5 + 5) = 0x17;
      (*(code *)*puVar5)(param_1);
      goto LAB_0012bf0c;
    }
  }
  else {
LAB_0012bed8:
    if (param_5 == 0) goto LAB_0012bf0c;
  }
  *(undefined4 *)(param_2 + 5) = 1;
LAB_0012bf0c:
  return *param_2 + (ulong)(param_3 - *(int *)((long)param_2 + 0x1c)) * 8;
}

