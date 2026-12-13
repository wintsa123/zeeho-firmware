// 功能：QQuickImageProviderWithOptions：加载 尺寸。
// rea decompile_all
// name: QQuickImageProviderWithOptions::loadSize
// address: 0x2480e4
// body: available
// range: 0x2480e4-0x2482a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImageProviderWithOptions::loadSize(QSize const&, QSize const&, QByteArray const&,
   QQuickImageProviderOptions const&) */

ulong QQuickImageProviderWithOptions::loadSize
                (QSize *param_1,QSize *param_2,QByteArray *param_3,
                QQuickImageProviderOptions *param_4)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  
  if ((((*(int *)param_2 < 1) && (*(int *)(param_2 + 4) < 1)) || (*(int *)param_1 < 1)) ||
     (*(int *)(param_1 + 4) < 1)) {
    return 0xffffffffffffffff;
  }
  bVar3 = QQuickImageProviderOptions::preserveAspectRatioCrop(param_4);
  if (bVar3 == 0) {
    bVar3 = QQuickImageProviderOptions::preserveAspectRatioFit(param_4);
  }
  iVar4 = qstrcmp(param_3,"svg");
  if (iVar4 == 0) {
    bVar2 = true;
  }
  else {
    iVar4 = qstrcmp(param_3,"svgz");
    bVar2 = iVar4 == 0;
  }
  iVar4 = *(int *)param_2;
  iVar1 = *(int *)(param_2 + 4);
  if (((bVar2 & (bVar3 ^ 1)) == 0) || (iVar4 < 1)) {
    if (iVar4 != 0) goto LAB_002481d4;
    if (iVar1 != 0) {
      dVar7 = 0.0;
      goto LAB_002481fc;
    }
  }
  else {
    if (0 < iVar1) {
      return *(ulong *)param_2;
    }
LAB_002481d4:
    if ((bVar3 == 0 && bVar2 == false) && (*(int *)param_1 <= iVar4)) {
      if (iVar1 == 0) goto LAB_00248290;
      dVar7 = 0.0;
      iVar4 = *(int *)(param_1 + 4);
LAB_0024820c:
      dVar8 = dVar7;
      if (iVar1 < iVar4) goto LAB_00248214;
    }
    else {
      dVar7 = (double)iVar4 / (double)*(int *)param_1;
      dVar8 = dVar7;
      if (iVar1 != 0) {
LAB_002481fc:
        iVar4 = *(int *)(param_1 + 4);
        if (bVar3 == 0 && bVar2 == false) goto LAB_0024820c;
LAB_00248214:
        dVar8 = (double)iVar1 / (double)iVar4;
        if (dVar7 != 0.0) {
          if (bVar3 == 0) {
            if (dVar7 <= dVar8) {
              dVar8 = dVar7;
            }
          }
          else if (dVar8 <= dVar7) {
            dVar8 = dVar7;
          }
        }
      }
    }
    if (0.0 < dVar8) {
      uVar5 = FUN_00248730((double)*(int *)(param_1 + 4) * dVar8);
      uVar5 = uVar5 & 0xffffffff;
      uVar6 = FUN_00248730((double)*(int *)param_1 * dVar8);
      uVar6 = uVar6 & 0xffffffff;
      goto LAB_00248268;
    }
  }
LAB_00248290:
  uVar5 = 0xffffffff;
  uVar6 = 0xffffffff;
LAB_00248268:
  return uVar6 | uVar5 << 0x20;
}

