// 功能：功能未能确认；可见将 0x7d 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011de04
// address: 0x11de04
// body: available
// range: 0x11de04-0x11df5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011de04(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = param_1[0x4d];
  if (((*(int *)((long)param_1 + 0x214) != 0) || (param_1[0x43] != 0x3f)) ||
     ((int)param_1[0x44] != 0)) {
    lVar5 = *param_1;
    *(undefined4 *)(lVar5 + 0x28) = 0x7d;
    (**(code **)(lVar5 + 8))(param_1,0xffffffff);
  }
  lVar5 = 0;
  while ((int)lVar5 < (int)param_1[0x37]) {
    iVar1 = *(int *)(param_1[lVar5 + 0x38] + 0x14);
    iVar2 = *(int *)(param_1[lVar5 + 0x38] + 0x18);
    FUN_0011db18(param_1,1,iVar1,lVar9 + 0x40 + (long)iVar1 * 8);
    FUN_0011db18(param_1,0,iVar2,lVar9 + 0x60 + (long)iVar2 * 8);
    *(undefined4 *)(lVar9 + (lVar5 + 1) * 4 + 0x24) = 0;
    lVar5 = lVar5 + 1;
  }
  lVar4 = param_1[0x3d];
  puVar6 = (undefined4 *)(lVar9 + 0x120);
  puVar7 = (undefined8 *)(lVar9 + 0x80);
  for (lVar5 = 0; (int)lVar5 < (int)lVar4; lVar5 = lVar5 + 1) {
    lVar8 = param_1[(long)*(int *)((long)param_1 + lVar5 * 4 + 0x1ec) + 0x38];
    *puVar7 = *(undefined8 *)(lVar9 + ((long)*(int *)(lVar8 + 0x14) + 8) * 8);
    puVar7[10] = *(undefined8 *)(lVar9 + ((long)*(int *)(lVar8 + 0x18) + 0xc) * 8);
    if (*(int *)(lVar8 + 0x34) == 0) {
      *puVar6 = 0;
      puVar6[10] = 0;
    }
    else {
      *puVar6 = 1;
      puVar6[10] = (uint)(1 < *(int *)(lVar8 + 0x24));
    }
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = *(undefined4 *)((long)param_1 + 0x174);
  *(undefined4 *)(lVar9 + 0x10) = 0;
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined4 *)(lVar9 + 0x20) = 0;
  *(undefined4 *)(lVar9 + 0x38) = uVar3;
  return;
}

