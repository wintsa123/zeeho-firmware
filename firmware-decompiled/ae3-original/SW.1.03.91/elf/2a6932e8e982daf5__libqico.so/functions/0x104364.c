// 功能：功能未能确认；可见对 operator_new__、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_00104364
// address: 0x104364
// body: available
// range: 0x104364-0x10497b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00104364(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  ulong *puVar18;
  undefined1 *__s;
  undefined4 *puVar19;
  longlong lVar20;
  long lVar21;
  long lVar22;
  undefined1 *puVar23;
  ulong uVar24;
  byte *pbVar25;
  QByteArray *pQVar26;
  undefined4 *puVar27;
  QByteArray *pQVar28;
  long lVar29;
  QByteArray *local_b0;
  undefined4 *local_a8;
  undefined4 local_78;
  ushort local_74;
  QImage aQStack_60 [24];
  undefined8 local_48;
  undefined8 local_40 [3];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (*(int *)(*param_2 + 4) == 0) {
    return false;
  }
  iVar7 = (**(code **)(*param_1 + 0x78))();
  local_78 = 0x10000;
  local_74 = *(ushort *)(*param_2 + 4);
  pbVar16 = operator_new__((ulong)local_74 << 4);
  puVar17 = operator_new__((ulong)local_74 * 0x28);
  uVar24 = (ulong)local_74;
  puVar18 = operator_new__((uVar24 + 1) * 8);
  pQVar28 = (QByteArray *)(puVar18 + 1);
  *puVar18 = uVar24;
  pQVar26 = pQVar28;
  while (uVar24 = uVar24 - 1, uVar24 != 0xffffffffffffffff) {
    *(undefined8 **)pQVar26 = &QArrayData::shared_null;
    pQVar26 = pQVar26 + 8;
  }
  pbVar25 = pbVar16;
  puVar27 = puVar17;
  local_b0 = pQVar28;
  for (lVar29 = 0; (int)lVar29 < (int)(uint)local_74; lVar29 = lVar29 + 1) {
    QImage::QImage(aQStack_60,(QImage *)(*param_2 + *(long *)(*param_2 + 0x10) + lVar29 * 0x20));
    iVar8 = QImage::width();
    if ((0x100 < iVar8) || (iVar8 = QImage::height(), 0x100 < iVar8)) {
      local_40[0] = 0x10000000100;
      QImage::scaled(aQStack_20,aQStack_60,(QImage *)local_40,1);
      uVar3 = local_48;
      local_48 = local_8;
      local_8 = uVar3;
      QImage::~QImage(aQStack_20);
    }
    uVar9 = QImage::width();
    uVar10 = QImage::height();
    QImage::QImage((QImage *)local_40,uVar9,uVar10,1);
    QImage::convertToFormat_helper(aQStack_20,aQStack_60,5,0);
    uVar3 = local_48;
    local_48 = local_8;
    local_8 = uVar3;
    QImage::~QImage(aQStack_20);
    cVar5 = QImage::hasAlphaChannel();
    uVar11 = (uint)(QImage *)local_40;
    if (cVar5 == '\0') {
      QImage::fill(uVar11);
    }
    else {
      QImage::createAlphaMask(aQStack_20,aQStack_60,0);
      uVar3 = local_28;
      local_28 = local_8;
      local_8 = uVar3;
      QImage::~QImage(aQStack_20);
    }
    QImage::convertToFormat_helper(aQStack_20,(QImage *)local_40,1,0);
    uVar3 = local_28;
    local_28 = local_8;
    local_8 = uVar3;
    QImage::~QImage(aQStack_20);
    iVar8 = QImage::width();
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[6] = 0x20;
    pbVar25[7] = 0;
    iVar8 = ((iVar8 * 0x20 + 0x1f) / 0x20) * 4;
    iVar12 = QImage::height();
    if (iVar12 < 0x100) {
      bVar6 = QImage::height();
    }
    else {
      bVar6 = 0;
    }
    pbVar25[1] = bVar6;
    iVar12 = QImage::width();
    if (iVar12 < 0x100) {
      bVar6 = QImage::width();
    }
    else {
      bVar6 = 0;
    }
    *pbVar25 = bVar6;
    iVar12 = QImage::height();
    iVar13 = QImage::bytesPerLine();
    iVar14 = QImage::height();
    iVar12 = iVar8 * iVar12 + 0x28 + iVar13 * iVar14;
    pbVar25[4] = 1;
    pbVar25[5] = 0;
    *(int *)(pbVar25 + 8) = iVar12;
    if ((int)lVar29 == 0) {
      iVar13 = iVar7 + (uint)local_74 * 0x10 + 6;
    }
    else {
      iVar13 = *(int *)(pbVar25 + -4) + *(int *)(pbVar25 + -8);
    }
    bVar6 = pbVar25[1];
    *(int *)(pbVar25 + 0xc) = iVar13;
    *(undefined2 *)((long)puVar27 + 0xe) = *(undefined2 *)(pbVar25 + 6);
    puVar27[8] = (uint)pbVar25[2];
    puVar27[9] = 0;
    iVar13 = (uint)bVar6 << 1;
    if (bVar6 == 0) {
      iVar13 = 0x200;
    }
    puVar27[2] = iVar13;
    uVar2 = *(undefined2 *)(pbVar25 + 4);
    puVar27[4] = 0;
    puVar27[5] = iVar12 + -0x28;
    bVar6 = *pbVar25;
    *(undefined2 *)(puVar27 + 3) = uVar2;
    uVar15 = (uint)bVar6;
    *puVar27 = 0x28;
    if (uVar15 == 0) {
      uVar15 = 0x100;
    }
    puVar27[1] = uVar15;
    puVar27[6] = 0;
    puVar27[7] = 0;
    QBuffer::QBuffer((QBuffer *)aQStack_20,local_b0,(QObject *)0x0);
    QBuffer::open(aQStack_20,2);
    __s = operator_new__((long)iVar8);
    memset(__s,0,(long)iVar8);
    uVar15 = QImage::height();
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      puVar19 = (undefined4 *)QImage::scanLine((int)aQStack_60);
      iVar12 = QImage::width();
      iVar8 = 0;
      puVar1 = puVar19 + iVar12;
      puVar23 = __s;
      for (; puVar19 < puVar1; puVar19 = puVar19 + 1) {
        *puVar23 = (char)*puVar19;
        puVar23[1] = (char)((uint)*puVar19 >> 8);
        puVar23[2] = (char)*(undefined2 *)((long)puVar19 + 2);
        puVar23[3] = *(undefined1 *)((long)puVar19 + 3);
        if (*(char *)((long)puVar19 + 3) != '\0') {
          QImage::setPixel(uVar11,iVar8,uVar15);
        }
        iVar8 = iVar8 + 1;
        puVar23 = puVar23 + 4;
      }
      QIODevice::write((char *)aQStack_20,(longlong)__s);
    }
    operator_delete__(__s);
    QImage::invertPixels((QImage *)local_40,0);
    iVar8 = QImage::height();
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      lVar20 = QImage::scanLine(uVar11);
      QImage::bytesPerLine();
      QIODevice::write((char *)aQStack_20,lVar20);
    }
    QBuffer::~QBuffer((QBuffer *)aQStack_20);
    QImage::~QImage((QImage *)local_40);
    QImage::~QImage(aQStack_60);
    puVar27 = puVar27 + 10;
    pbVar25 = pbVar25 + 0x10;
    local_b0 = local_b0 + 8;
  }
  lVar29 = QIODevice::write((char *)param_1,(longlong)&local_78);
  if (lVar29 == 6) {
    bVar4 = true;
    for (lVar29 = 0; (int)lVar29 < (int)(uint)local_74; lVar29 = lVar29 + 1) {
      if (bVar4 == false) goto LAB_00104884;
      lVar22 = QIODevice::write((char *)param_1,(longlong)(pbVar16 + lVar29 * 0x10));
      bVar4 = lVar22 == 0x10;
    }
    lVar29 = 0;
    local_a8 = puVar17;
    if (bVar4 != false) {
      while ((int)lVar29 < (int)(uint)local_74) {
        lVar29 = lVar29 + 1;
        if (bVar4 == false) goto LAB_00104884;
        lVar22 = QIODevice::write((char *)param_1,(longlong)local_a8);
        lVar21 = QIODevice::write((char *)param_1,
                                  puVar18[lVar29] + *(long *)(puVar18[lVar29] + 0x10));
        local_a8 = local_a8 + 10;
        bVar4 = lVar22 == 0x28 && *(int *)(puVar18[lVar29] + 4) == lVar21;
      }
      goto LAB_00104888;
    }
  }
LAB_00104884:
  bVar4 = false;
LAB_00104888:
  operator_delete__(pbVar16);
  operator_delete__(puVar17);
  if (pQVar28 != (QByteArray *)0x0) {
    pQVar26 = pQVar28 + *puVar18 * 8;
    while (pQVar28 != pQVar26) {
      pQVar26 = pQVar26 + -8;
      FUN_00104a2c(pQVar26);
    }
    operator_delete__(puVar18);
  }
  return bVar4;
}

