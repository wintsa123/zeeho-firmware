// 功能：功能未能确认；可见对 QImage::QImage、QImage::isNull 的调用。
// rea decompile_all
// name: FUN_00319798
// address: 0x319798
// body: available
// range: 0x319798-0x319c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPaintDevice * FUN_00319798(QPaintDevice *param_1,QImage *param_2,int param_3,int param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  void *pvVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  QImage aQStack_40 [24];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QImage::QImage(aQStack_40);
  cVar5 = QImage::isNull(param_2);
  if ((cVar5 == '\0') && (0 < param_3 && 0 < param_4)) {
    iVar6 = QImage::width(param_2);
    iVar7 = QImage::height(param_2);
    iVar8 = QImage::width(param_2);
    uVar2 = 0;
    if ((long)iVar6 != 0) {
      uVar2 = ((long)param_3 * (long)iVar8) / (long)iVar6;
    }
    iVar8 = QImage::height(param_2);
    uVar3 = 0;
    if ((long)iVar7 != 0) {
      uVar3 = ((long)param_4 * (long)iVar8) / (long)iVar7;
    }
    puVar11 = operator_new(0x28);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    *(uint *)(puVar11 + 4) = (uint)(iVar6 <= param_3) + (uint)(iVar7 <= param_4) * 2;
    uVar9 = QImage::width(param_2);
    iVar6 = (int)uVar2;
    bVar1 = -1 < iVar6;
    if (!bVar1) {
      iVar6 = -iVar6;
    }
    pvVar12 = operator_new__(-(ulong)(iVar6 + 1U >> 0x1f) & 0xfffffffc00000000 |
                             (ulong)(iVar6 + 1U) << 2);
    if (iVar6 < (int)uVar9) {
      lVar13 = 0;
    }
    else {
      iVar7 = 0;
      if (iVar6 != 0) {
        iVar7 = (int)(uVar9 << 0xf) / iVar6;
      }
      lVar13 = (long)(iVar7 + -0x8000);
    }
    lVar15 = (long)iVar6;
    lVar17 = 0;
    lVar21 = 0;
    if (lVar15 != 0) {
      lVar21 = (long)(-(ulong)(uVar9 >> 0x1f) & 0xffff000000000000 | (ulong)uVar9 << 0x10) / lVar15;
    }
    for (; (int)lVar17 < iVar6; lVar17 = lVar17 + 1) {
      lVar19 = lVar13 >> 0x10;
      lVar13 = lVar13 + lVar21;
      if (lVar19 < 0) {
        lVar19 = 0;
      }
      *(int *)((long)pvVar12 + lVar17 * 4) = (int)lVar19;
    }
    if (!bVar1) {
      lVar13 = (long)(iVar6 >> 1);
      puVar14 = (undefined4 *)((long)pvVar12 + (lVar15 - lVar13) * 4);
      while (lVar13 = lVar13 + -1, (int)lVar13 != -1) {
        uVar10 = *(undefined4 *)((long)pvVar12 + lVar13 * 4);
        *(undefined4 *)((long)pvVar12 + lVar13 * 4) = *puVar14;
        *puVar14 = uVar10;
        puVar14 = puVar14 + 1;
      }
    }
    *puVar11 = pvVar12;
    lVar13 = QImage::scanLine(param_2,0);
    iVar7 = QImage::bytesPerLine(param_2);
    uVar9 = QImage::height(param_2);
    iVar6 = (int)uVar3;
    bVar1 = -1 < iVar6;
    if (!bVar1) {
      iVar6 = -iVar6;
    }
    pvVar12 = operator_new__(-(ulong)(iVar6 + 1U >> 0x1f) & 0xfffffff800000000 |
                             (ulong)(iVar6 + 1U) << 3);
    if (iVar6 < (int)uVar9) {
      lVar17 = 0;
    }
    else {
      iVar8 = 0;
      if (iVar6 != 0) {
        iVar8 = (int)(uVar9 << 0xf) / iVar6;
      }
      lVar17 = (long)(iVar8 + -0x8000);
    }
    lVar19 = (long)iVar6;
    lVar21 = 0;
    lVar15 = 0;
    if (lVar19 != 0) {
      lVar15 = (long)(-(ulong)(uVar9 >> 0x1f) & 0xffff000000000000 | (ulong)uVar9 << 0x10) / lVar19;
    }
    for (; (int)lVar21 < iVar6; lVar21 = lVar21 + 1) {
      lVar20 = lVar17 >> 0x10;
      lVar17 = lVar17 + lVar15;
      if (lVar20 < 0) {
        lVar20 = 0;
      }
      *(long *)((long)pvVar12 + lVar21 * 8) = lVar13 + lVar20 * (iVar7 / 4) * 4;
    }
    if (!bVar1) {
      lVar13 = (long)(iVar6 >> 1);
      puVar16 = (undefined8 *)((long)pvVar12 + (lVar19 - lVar13) * 8);
      while (lVar13 = lVar13 + -1, (int)lVar13 != -1) {
        uVar18 = *(undefined8 *)((long)pvVar12 + lVar13 * 8);
        *(undefined8 *)((long)pvVar12 + lVar13 * 8) = *puVar16;
        *puVar16 = uVar18;
        puVar16 = puVar16 + 1;
      }
    }
    puVar11[1] = pvVar12;
    uVar18 = QImage::width(param_2);
    lVar13 = FUN_00318e74(uVar18,uVar2 & 0xffffffff,*(uint *)(puVar11 + 4) & 1);
    puVar11[2] = lVar13;
    if (lVar13 == 0) {
LAB_00319a38:
      puVar11 = (undefined8 *)FUN_00319118(puVar11);
      if (puVar11 == (undefined8 *)0x0) goto LAB_00319a48;
    }
    else {
      uVar18 = QImage::height(param_2);
      lVar13 = FUN_00318e74(uVar18,uVar3 & 0xffffffff,*(uint *)(puVar11 + 4) & 2);
      puVar11[3] = lVar13;
      if (lVar13 == 0) goto LAB_00319a38;
    }
    uVar10 = QImage::format(param_2);
    QImage::QImage((QImage *)&local_20,param_3,param_4,uVar10);
    pcVar4 = local_28;
    local_28 = local_8;
    local_8 = pcVar4;
    QImage::~QImage((QImage *)&local_20);
    cVar5 = QImage::isNull(aQStack_40);
    if (cVar5 != '\0') {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning((char *)&local_20,"QImage: out of memory, returning null");
      FUN_00319118(puVar11);
      QImage::QImage((QImage *)param_1);
      goto LAB_00319b10;
    }
    iVar6 = QImage::depth(param_2);
    if (iVar6 < 0x21) {
      cVar5 = QImage::hasAlphaChannel(param_2);
      if (cVar5 == '\0') {
        uVar18 = QImage::scanLine(aQStack_40,0);
        iVar7 = QImage::bytesPerLine(param_2);
        iVar6 = *(int *)(puVar11 + 4);
        if (iVar6 == 3) goto LAB_00319bd0;
        if (iVar6 == 1) {
          FUN_003d3100(puVar11);
        }
        else if (iVar6 == 2) {
          FUN_003d32e4();
        }
        else {
          FUN_003d3528(puVar11,uVar18,param_3,param_4,param_3,iVar7 / 4);
        }
      }
      else {
        uVar18 = QImage::scanLine(aQStack_40,0);
        iVar7 = QImage::bytesPerLine(param_2);
        iVar6 = *(int *)(puVar11 + 4);
        if (iVar6 == 3) {
LAB_00319bd0:
          FUN_00318fa4(puVar11,uVar18,param_3,param_4,param_3);
        }
        else if (iVar6 == 1) {
          FUN_003d3014(puVar11);
        }
        else if (iVar6 == 2) {
          FUN_003d31f4();
        }
        else {
          FUN_003d33dc(puVar11,uVar18,param_3,param_4,param_3,iVar7 / 4);
        }
      }
    }
    else {
      uVar18 = QImage::scanLine(aQStack_40,0);
      iVar6 = QImage::bytesPerLine(param_2);
      FUN_0031917c(puVar11,uVar18,param_3,param_4,param_3,iVar6 / 8);
    }
    FUN_00319118(puVar11);
  }
LAB_00319a48:
  QPaintDevice::QPaintDevice(param_1);
  *(undefined ***)param_1 = &PTR__QImage_00487c48;
  *(char **)(param_1 + 0x18) = local_28;
  local_28 = (char *)0x0;
LAB_00319b10:
  QImage::~QImage(aQStack_40);
  return param_1;
}

