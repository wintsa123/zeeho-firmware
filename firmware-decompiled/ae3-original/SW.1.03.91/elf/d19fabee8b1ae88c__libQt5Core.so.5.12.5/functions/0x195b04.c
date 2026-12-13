// 功能：功能未能确认；可见对 QMessageLogger::warning、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00195b04
// address: 0x195b04
// body: available
// range: 0x195b04-0x195d2b inclusive
// range: 0x195d48-0x195dcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195b04(double param_1,long param_2,QVariant *param_3)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  long lVar9;
  double local_38;
  QVariant aQStack_30 [16];
  double local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_20 = 9.88131291682493e-324;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning
              ((char *)&local_20,param_1,"QVariantAnimation::setValueAt: invalid step = %f");
  }
  else {
    lVar9 = param_2 + 0xf8;
    local_38 = param_1;
    QVariant::QVariant(aQStack_30,param_3);
                    /* try { // try from 00195ba0 to 00195c8b has its CatchHandler @ 00195dd0 */
    FUN_00196ebc(lVar9);
    pdVar8 = (double *)(*(long *)(param_2 + 0xf8) + *(long *)(*(long *)(param_2 + 0xf8) + 0x10));
    lVar4 = FUN_00196f24(lVar9);
    lVar7 = 0x18;
    lVar4 = (lVar4 - (long)pdVar8 >> 3) * -0x5555555555555555;
    while (0 < lVar4) {
      lVar5 = lVar4 >> 1;
      pdVar6 = (double *)((long)pdVar8 + lVar5 * lVar7);
      cVar2 = FUN_00194dd4(pdVar6,&local_38);
      if (cVar2 == '\0') {
        lVar4 = lVar5;
      }
      else {
        pdVar8 = pdVar6 + 3;
        lVar4 = (lVar4 - lVar5) + -1;
      }
    }
    pdVar6 = (double *)FUN_00196f24(lVar9);
    if ((pdVar8 == pdVar6) || (*pdVar8 != param_1)) {
      local_20 = local_38;
      lVar7 = (long)pdVar8 -
              (*(long *)(param_2 + 0xf8) + *(long *)(*(long *)(param_2 + 0xf8) + 0x10));
      QVariant::QVariant((QVariant *)&uStack_18,aQStack_30);
      uVar3 = FUN_001945a4(*(undefined8 *)(param_2 + 0xf8));
      lVar4 = *(long *)(param_2 + 0xf8);
      if ((1 < uVar3) || ((int)(*(uint *)(lVar4 + 8) & 0x7fffffff) <= *(int *)(lVar4 + 4))) {
                    /* try { // try from 00195cc0 to 00195d03 has its CatchHandler @ 00195d2c */
        FUN_00196c30(lVar9,*(int *)(lVar4 + 4),*(int *)(lVar4 + 4) + 1,8);
      }
      lVar4 = *(long *)(param_2 + 0xf8);
      lVar9 = lVar7 + *(long *)(lVar4 + 0x10);
      pvVar1 = (void *)(lVar4 + lVar9);
      memmove((void *)((long)pvVar1 + 0x18),pvVar1,
              ((long)*(int *)(lVar4 + 4) + (lVar7 >> 3) * 0x5555555555555555) * 0x18);
      *(double *)(lVar4 + lVar9) = local_20;
      QVariant::QVariant((QVariant *)((long)pvVar1 + 8),(QVariant *)&uStack_18);
      *(int *)(*(long *)(param_2 + 0xf8) + 4) = *(int *)(*(long *)(param_2 + 0xf8) + 4) + 1;
      QVariant::~QVariant((QVariant *)&uStack_18);
    }
    else if ((*(uint *)(param_3 + 8) & 0x3fffffff) == 0) {
      lVar4 = *(long *)(param_2 + 0xf8);
      if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
        lVar7 = *(long *)(lVar4 + 0x10);
        FUN_00196ebc(lVar9);
        lVar9 = (long)pdVar8 - (lVar4 + lVar7);
        pvVar1 = (void *)(*(long *)(param_2 + 0xf8) +
                         lVar9 + *(long *)(*(long *)(param_2 + 0xf8) + 0x10));
        FUN_00194ee8(pvVar1,(void *)((long)pvVar1 + 0x18));
        memmove(pvVar1,(void *)((long)pvVar1 + 0x18),
                ((long)*(int *)(*(long *)(param_2 + 0xf8) + 4) + -1 +
                (lVar9 >> 3) * 0x5555555555555555) * 0x18);
        *(int *)(*(long *)(param_2 + 0xf8) + 4) = *(int *)(*(long *)(param_2 + 0xf8) + 4) + -1;
      }
    }
    else {
                    /* try { // try from 00195d50 to 00195d53 has its CatchHandler @ 00195dd0 */
      QVariant::operator=((QVariant *)(pdVar8 + 1),param_3);
    }
                    /* try { // try from 00195d24 to 00195d27 has its CatchHandler @ 00195dd0 */
    FUN_001954dc(param_2,1);
    QVariant::~QVariant(aQStack_30);
  }
  return;
}

