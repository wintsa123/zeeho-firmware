// 功能：功能未能确认；可见对 QListData::detach、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00251108
// address: 0x251108
// body: available
// range: 0x251108-0x2512db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2512c0 to 0x204320 <EXTERNAL>::QListData::dispose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00251108(long *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  Data *pDVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  byte *pbVar13;
  Data *pDVar14;
  long lVar15;
  
  lVar11 = *param_1;
  iVar3 = *(int *)(lVar11 + 8);
  pDVar7 = (Data *)QListData::detach((int)param_1);
  lVar10 = *param_1;
  iVar4 = *(int *)(lVar10 + 8);
  iVar5 = *(int *)(lVar10 + 0xc);
  for (lVar15 = 0; (long)iVar5 * 8 + (long)iVar4 * -8 != lVar15; lVar15 = lVar15 + 8) {
    pbVar8 = operator_new(0x58);
    pbVar13 = *(byte **)(lVar11 + 0x10 + (long)iVar3 * 8 + lVar15);
    bVar1 = *pbVar8;
    bVar2 = *pbVar13;
    *pbVar8 = bVar1 & 0xfe | bVar2 & 1;
    bVar2 = bVar2 & 1 | (*pbVar13 >> 1 & 1) << 1;
    *pbVar8 = bVar1 & 0xfc | bVar2;
    bVar2 = bVar2 | (*pbVar13 >> 2 & 1) << 2;
    *pbVar8 = bVar1 & 0xf8 | bVar2;
    *pbVar8 = bVar1 & 0xf0 | bVar2 | (*pbVar13 >> 3 & 1) << 3;
    QQmlProperty::QQmlProperty((QQmlProperty *)(pbVar8 + 8),(QQmlProperty *)(pbVar13 + 8));
    QVariant::QVariant((QVariant *)(pbVar8 + 0x10),(QVariant *)(pbVar13 + 0x10));
    QVariant::QVariant((QVariant *)(pbVar8 + 0x20),(QVariant *)(pbVar13 + 0x20));
    lVar9 = *(long *)(pbVar13 + 0x30);
    *(long *)(pbVar8 + 0x30) = lVar9;
    if (lVar9 != 0) {
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
    lVar9 = *(long *)(pbVar13 + 0x38);
    *(long *)(pbVar8 + 0x38) = lVar9;
    if (lVar9 != 0) {
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
    *(undefined8 *)(pbVar8 + 0x40) = *(undefined8 *)(pbVar13 + 0x40);
    *(undefined8 *)(pbVar8 + 0x48) = *(undefined8 *)(pbVar13 + 0x48);
    *(undefined8 *)(pbVar8 + 0x50) = *(undefined8 *)(pbVar13 + 0x50);
    FUN_0021a4f0();
    *(byte **)(lVar10 + 0x10 + (long)iVar4 * 8 + lVar15) = pbVar8;
  }
  cVar6 = FUN_00217750(pDVar7);
  if (cVar6 != '\0') {
    return;
  }
  iVar3 = *(int *)(pDVar7 + 8);
  pDVar14 = pDVar7 + (long)*(int *)(pDVar7 + 0xc) * 8 + 0x10;
  while (pDVar7 + (long)iVar3 * 8 + 0x10 != pDVar14) {
    pDVar14 = pDVar14 + -8;
    pvVar12 = *(void **)pDVar14;
    if (pvVar12 != (void *)0x0) {
      FUN_0021a56c((long)pvVar12 + 0x50);
      FUN_0022a58c((long)pvVar12 + 0x38);
      FUN_0022a58c((long)pvVar12 + 0x30);
      QVariant::~QVariant((QVariant *)((long)pvVar12 + 0x20));
      QVariant::~QVariant((QVariant *)((long)pvVar12 + 0x10));
      QQmlProperty::~QQmlProperty((QQmlProperty *)((long)pvVar12 + 8));
      operator_delete(pvVar12);
    }
  }
  QListData::dispose(pDVar7);
  return;
}

