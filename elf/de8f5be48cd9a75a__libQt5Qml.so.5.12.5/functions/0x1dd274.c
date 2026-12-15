// 功能：功能未能确认；函数体调用了 FUN_001db09c、FUN_001bd1f8。
// rea decompile_all
// name: FUN_001dd274
// address: 0x1dd274
// body: available
// range: 0x1dd274-0x1dd3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dd274(long param_1,ulong param_2,undefined4 param_3,QString *param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  
  plVar4 = *(long **)(*(long *)(param_1 + 0x10) + 0x38);
  plVar9 = (long *)*plVar4;
  if (*(int *)((long)plVar9 + 0x14) == 0) {
LAB_001dd35c:
    lVar11 = FUN_001db09c(plVar4,param_2,*(undefined8 *)(param_1 + 0x20),param_3);
  }
  else {
    uVar6 = *(uint *)(plVar9 + 4);
    if (uVar6 == 0) {
      plVar7 = plVar4;
    }
    else {
      uVar12 = (uint)(param_2 >> 0x1f) ^ (uint)param_2 ^ *(uint *)((long)plVar9 + 0x24);
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar12 / uVar6;
      }
      plVar7 = (long *)(plVar9[1] + (ulong)(uVar12 - uVar2 * uVar6) * 8);
      while ((plVar10 = (long *)*plVar7, plVar9 != plVar10 &&
             ((uVar12 != *(uint *)(plVar10 + 1) || (plVar10[2] != param_2))))) {
        plVar7 = plVar10;
      }
    }
    if ((plVar9 == (long *)*plVar7) || (lVar11 = ((long *)*plVar7)[3], lVar11 == 0))
    goto LAB_001dd35c;
  }
  if (*(char *)(lVar11 + 0xa7) == '\0') {
    *(undefined1 *)(lVar11 + 0xa7) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x78);
  }
  QString::operator=((QString *)(lVar11 + 8),param_4);
  iVar1 = *(int *)(*(long *)(param_1 + 0x28) + 4);
  uVar12 = *(uint *)(*(long *)(param_1 + 0x28) + 8);
  cVar3 = FUN_001bd1f8();
  lVar5 = *(long *)(param_1 + 0x28);
  uVar6 = iVar1 + 1;
  uVar12 = uVar12 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar6 <= uVar12) {
      lVar8 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
      goto LAB_001dd3c4;
    }
    lVar8 = 8;
  }
  else {
    lVar8 = (ulong)(uVar12 < uVar6) << 3;
  }
  if (uVar12 < uVar6) {
    uVar6 = *(int *)(lVar5 + 4) + 1;
  }
  else {
    uVar6 = *(uint *)(lVar5 + 8) & 0x7fffffff;
  }
  FUN_001dae74(param_1 + 0x28,*(int *)(lVar5 + 4),uVar6,lVar8);
  lVar8 = *(long *)(param_1 + 0x28);
  lVar5 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 8;
LAB_001dd3c4:
  *(long *)(lVar8 + lVar5) = lVar11;
  *(int *)(*(long *)(param_1 + 0x28) + 4) = *(int *)(*(long *)(param_1 + 0x28) + 4) + 1;
  *(long *)(param_1 + 0x20) = lVar11;
  return;
}

