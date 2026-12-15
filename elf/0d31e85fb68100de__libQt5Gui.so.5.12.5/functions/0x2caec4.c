// 功能：功能未能确认；可见对 operator_delete__、QPaintDevice::QPaintDevice 的调用。
// rea decompile_all
// name: FUN_002caec4
// address: 0x2caec4
// body: available
// range: 0x2caec4-0x2cb2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002caec4(long param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  QPaintEngine *pQVar7;
  ulong uVar8;
  ulong *puVar9;
  void *__dest;
  undefined4 *__dest_00;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  long *plVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  long local_48;
  long local_40 [2];
  long local_30 [2];
  undefined **local_20 [3];
  QPaintEngine *local_8;
  
  lVar6 = *(long *)(param_1 + 0xa0);
  if (lVar6 != 0) {
    lVar6 = lVar6 + *(long *)(lVar6 + -8) * 0x50;
    while( true ) {
      if (*(long *)(param_1 + 0xa0) == lVar6) break;
      FUN_002cb610(lVar6 + -0x50);
      lVar6 = lVar6 + -0x50;
    }
    operator_delete__((void *)(*(long *)(param_1 + 0xa0) + -8));
  }
  if (*(void **)(param_1 + 0xb0) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xb0));
  }
  if (*(void **)(param_1 + 0xb8) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xb8));
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  bVar3 = *(byte *)(param_1 + 0xe0);
  QPaintDevice::QPaintDevice((QPaintDevice *)local_20);
  local_20[0] = &PTR_FUN_00489740;
  pQVar7 = operator_new(0x50);
  QPaintEngine::QPaintEngine(pQVar7,0);
  *(undefined ***)pQVar7 = &PTR_FUN_00489680;
  *(undefined8 **)(pQVar7 + 0x20) = &QArrayData::shared_null;
  *(undefined8 **)(pQVar7 + 0x28) = &QArrayData::shared_null;
  *(undefined8 **)(pQVar7 + 0x30) = &QArrayData::shared_null;
  pQVar7[0x38] = (QPaintEngine)0x0;
  pQVar7[0x39] = (QPaintEngine)(bVar3 >> 1 & 1);
  pQVar7[0x3a] = (QPaintEngine)(bVar3 >> 4 & 1);
  lVar6 = 0;
  QColor::setRgb((QColor *)(pQVar7 + 0x3c),0,0,0,0);
  local_8 = pQVar7;
  QPainter::QPainter((QPainter *)&local_48,(QPaintDevice *)local_20);
  QPainter::setFont((QPainter *)&local_48,(QFont *)(param_1 + 0x10));
  QPainter::setTransform((QPainter *)&local_48,(QTransform *)(param_1 + 0x48),false);
  local_40[0] = 0;
  local_40[1] = 0;
  QColor::setRgb((QColor *)local_30,0,0,0,0);
  FUN_002ca9e4(param_1,local_40,(QPainter *)&local_48,(QColor *)local_30);
  QPainter::~QPainter((QPainter *)&local_48);
  FUN_002cb46c((QPainter *)&local_48,local_8 + 0x20);
  FUN_002cbc8c(local_40,local_8 + 0x28);
  FUN_0023f324((QColor *)local_30,local_8 + 0x30);
  iVar2 = *(int *)(local_48 + 4);
  *(int *)(param_1 + 0xa8) = iVar2;
  uVar15 = (ulong)iVar2;
  uVar8 = (long)iVar2 * 0x50 + 8;
  if (0x199999999999999 < uVar15) {
    uVar8 = 0xffffffffffffffff;
  }
  puVar9 = operator_new__(uVar8);
  *puVar9 = uVar15;
  puVar14 = puVar9 + 1;
  while (lVar6 = lVar6 + 1, -1 < (long)(uVar15 - lVar6)) {
    FUN_002cb374(puVar14);
    puVar14 = puVar14 + 10;
  }
  iVar2 = *(int *)(local_30[0] + 4);
  *(ulong **)(param_1 + 0xa0) = puVar9 + 1;
  uVar8 = (long)iVar2 << 2;
  if (0x1ffffffffffffffe < (ulong)(long)iVar2) {
    uVar8 = 0xffffffffffffffff;
  }
  __dest = operator_new__(uVar8);
  lVar6 = *(long *)(local_30[0] + 0x10);
  iVar2 = *(int *)(local_30[0] + 4);
  *(void **)(param_1 + 0xb0) = __dest;
  memcpy(__dest,(void *)(local_30[0] + lVar6),(long)iVar2 << 2);
  uVar15 = (ulong)*(int *)(local_40[0] + 4);
  uVar8 = uVar15 << 3;
  if (0xfffffffffffffff < uVar15) {
    uVar8 = 0xffffffffffffffff;
  }
  __dest_00 = operator_new__(uVar8);
  lVar6 = 0;
  puVar12 = __dest_00;
  while (lVar6 = lVar6 + 1, -1 < (long)(uVar15 - lVar6)) {
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12 = puVar12 + 2;
  }
  lVar6 = *(long *)(local_40[0] + 0x10);
  iVar2 = *(int *)(local_40[0] + 4);
  *(undefined4 **)(param_1 + 0xb8) = __dest_00;
  memcpy(__dest_00,(void *)(local_40[0] + lVar6),(long)iVar2 << 3);
  for (lVar6 = 0; (int)lVar6 < *(int *)(param_1 + 0xa8); lVar6 = lVar6 + 1) {
    lVar16 = lVar6 * 0x50;
    lVar11 = *(long *)(param_1 + 0xa0) + lVar16;
    lVar10 = lVar16 + *(long *)(local_48 + 0x10);
    lVar1 = local_48 + lVar10;
    *(undefined8 *)(*(long *)(param_1 + 0xa0) + lVar16) = *(undefined8 *)(local_48 + lVar10);
    *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar1 + 8);
    *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(lVar1 + 0x10);
    QFont::operator=((QFont *)(lVar11 + 0x18),(QFont *)(lVar1 + 0x18));
    QColor::operator=((QColor *)(lVar11 + 0x28),(QColor *)(lVar1 + 0x28));
    bVar4 = *(byte *)(lVar11 + 0x38);
    bVar3 = *(byte *)(lVar1 + 0x38) & 1;
    *(byte *)(lVar11 + 0x38) = bVar4 & 0xfe | bVar3;
    bVar3 = bVar3 | (*(byte *)(lVar1 + 0x38) >> 1 & 1) << 1;
    *(byte *)(lVar11 + 0x38) = bVar4 & 0xfc | bVar3;
    *(byte *)(lVar11 + 0x38) = bVar4 & 0xf8 | bVar3 | (*(byte *)(lVar1 + 0x38) >> 2 & 1) << 2;
    lVar10 = *(long *)(lVar1 + 0x40);
    if (lVar10 != *(long *)(lVar11 + 0x40)) {
      if (lVar10 != 0) {
        FUN_00205278(lVar10 + 0xc);
      }
      plVar13 = *(long **)(lVar11 + 0x40);
      *(undefined8 *)(lVar11 + 0x40) = *(undefined8 *)(lVar1 + 0x40);
      if (plVar13 != (long *)0x0) {
        cVar5 = FUN_00205294((long)plVar13 + 0xc);
        if (cVar5 == '\0') {
          (**(code **)(*plVar13 + 8))(plVar13);
        }
      }
    }
    lVar10 = *(long *)(lVar1 + 0x48);
    if (lVar10 != *(long *)(lVar11 + 0x48)) {
      if (lVar10 != 0) {
        FUN_00205278(lVar10 + 8);
      }
      plVar13 = *(long **)(lVar11 + 0x48);
      *(undefined8 *)(lVar11 + 0x48) = *(undefined8 *)(lVar1 + 0x48);
      if (plVar13 != (long *)0x0) {
        cVar5 = FUN_00205294(plVar13 + 1);
        if (cVar5 == '\0') {
          (**(code **)(*plVar13 + 8))(plVar13);
        }
      }
    }
    lVar11 = *(long *)(param_1 + 0xa0);
    *(long *)(lVar11 + lVar16 + 8) =
         *(long *)(param_1 + 0xb0) + (long)*(int *)(lVar11 + lVar16 + 8) * 4;
    *(long *)(lVar11 + lVar16) = *(long *)(param_1 + 0xb8) + (long)*(int *)(lVar11 + lVar16) * 8;
  }
  *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xfe;
  FUN_0023f14c((QColor *)local_30);
  FUN_002cb640(local_40);
  FUN_002cb684((QPainter *)&local_48);
  FUN_002ca408((QPaintDevice *)local_20);
  return;
}

