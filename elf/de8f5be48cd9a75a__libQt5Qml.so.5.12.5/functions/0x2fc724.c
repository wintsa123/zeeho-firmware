// 功能：功能未能确认；检查 *param_2 与掩码 0xfffffffffffffffc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002fc724
// address: 0x2fc724
// body: available
// range: 0x2fc724-0x2fc863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fc724(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  if ((*param_2 & 0xfffffffffffffffc) != 0) {
    FUN_002fc724(param_1,*param_2 & 0xfffffffffffffffc);
  }
  piVar4 = (int *)param_1[4];
  if ((piVar4 == (int *)0x0) || (iVar1 = piVar4[1], iVar1 == *piVar4)) {
    puVar5 = operator_new(0x38);
    uVar7 = *param_2;
    *(int *)(puVar5 + 1) = (int)param_2[1];
    *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(int *)(puVar5 + 2) = (int)param_2[2];
    uVar6 = param_2[3];
    *puVar5 = 0;
    puVar5[3] = uVar6;
    if ((uVar7 & 1) != 0) {
      *puVar5 = 1;
    }
    if ((*puVar5 & 1) != 0) {
      FUN_001b9930();
    }
    uVar6 = param_2[5];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar6;
    puVar5[6] = param_1[3];
    param_1[3] = (long)puVar5;
  }
  else {
    lVar9 = *(long *)(piVar4 + 2);
    piVar4[1] = iVar1 + 1;
    uVar6 = *param_2;
    lVar8 = (long)iVar1 * 0x30;
    puVar5 = (ulong *)(lVar9 + lVar8);
    *(int *)(puVar5 + 1) = (int)param_2[1];
    *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    puVar5[3] = param_2[3];
    if ((uVar6 & 1) != 0) {
      FUN_001b9930();
      *(ulong *)(lVar9 + lVar8) = *(ulong *)(lVar9 + lVar8) | 1;
    }
    *(int *)(puVar5 + 2) = (int)param_2[2];
    uVar6 = param_2[5];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar6;
  }
  uVar2 = *(uint *)(param_1 + 1);
  lVar8 = *param_1;
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = *(uint *)((long)puVar5 + 0xc) / uVar2;
  }
  uVar2 = *(uint *)((long)puVar5 + 0xc) - uVar3 * uVar2;
  uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  *puVar5 = *(ulong *)(lVar8 + uVar6) | *puVar5 & 3;
  *(ulong **)(lVar8 + uVar6) = puVar5;
  return;
}

