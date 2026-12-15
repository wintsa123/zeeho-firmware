// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_00105df8
// address: 0x105df8
// body: available
// range: 0x105df8-0x105f23 inclusive
// range: 0x105f28-0x105fcb inclusive
// range: 0x105fd0-0x105fdb inclusive
// range: 0x105fe0-0x105fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105df8(long param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x1660);
  if (param_4 <= param_3) {
    return;
  }
LAB_00105e44:
  uVar9 = 0x1b;
  uVar13 = (int)param_4 - (uint)param_3;
  uVar1 = 0x200 - ((uint)param_3 & 0x1ff);
  if (uVar13 < uVar1) {
    uVar1 = uVar13;
  }
  iVar10 = 0;
  uVar3 = *param_2;
LAB_00105e7c:
  uVar13 = (uint)(param_3 >> (uVar9 & 0x3f)) & 0x1ff;
  uVar11 = (ulong)uVar13;
  uVar9 = (ulong)((int)uVar9 - 9);
  uVar6 = (((uVar3 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 - 0x4100000000 & 0x40ffffffff) << 6 |
          0xffffffc000000000;
  iVar2 = (**(code **)(lVar7 + 0x20))(*(undefined8 *)(uVar6 + uVar11 * 8),iVar10);
  if (iVar2 == 0) goto code_r0x00105ec4;
  if (iVar10 == 2) {
    lVar12 = 8;
    uVar8 = 1;
  }
  else {
    if (iVar10 != 3) goto LAB_00105edc;
    lVar12 = ((ulong)uVar1 & 0x1fffffff) << 3;
    uVar8 = uVar1;
    if (uVar1 == 0) goto LAB_00105f68;
  }
  uVar8 = uVar13 + uVar8;
  do {
    uVar9 = (ulong)uVar13;
    uVar13 = uVar13 + 1;
    (**(code **)(lVar7 + 0x40))(uVar6 + uVar9 * 8);
  } while (uVar8 != uVar13);
LAB_00105f68:
  if (*(int *)(param_1 + 0x2f5c) != 1) {
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 == 0) {
      puVar5 = &dummy_dma_ops;
    }
    else {
      puVar5 = *(undefined **)(lVar4 + 0x218);
      if (*(undefined **)(lVar4 + 0x218) == (undefined *)0x0) {
        puVar5 = &dummy_dma_ops;
      }
    }
    if (*(code **)(puVar5 + 0x58) != (code *)0x0) {
      (**(code **)(puVar5 + 0x58))
                (lVar4,uVar11 * 8 +
                       *(long *)(((uVar3 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x40ffffffd0),
                 lVar12,1);
    }
  }
  goto LAB_00105ef4;
code_r0x00105ec4:
  iVar10 = iVar10 + 1;
  uVar3 = (**(code **)(lVar7 + 0x18))(*(undefined8 *)(uVar6 + uVar11 * 8));
  if (iVar10 == 4) goto LAB_00105edc;
  goto LAB_00105e7c;
LAB_00105edc:
  dev_warn(*(undefined8 *)(param_1 + 0x20),"%sNo support for ATEs at level %d\n",
           "mmu_insert_pages_failure_recovery",iVar10);
LAB_00105ef4:
  param_3 = param_3 + uVar1;
  if (param_4 <= param_3) {
    return;
  }
  goto LAB_00105e44;
}

