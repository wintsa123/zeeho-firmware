// 功能：功能未能确认；可见对 operator_new__、QImage::detach 的调用。
// rea decompile_all
// name: FUN_00103418
// address: 0x103418
// body: available
// range: 0x103418-0x104127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f13ab29d39a484dae3844eb293bc28198413cb8aef497c8eb5aadf4a4d9d459e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103418(undefined1 *param_1,long param_2,byte *param_3,int param_4,int *param_5,
                uint *param_6)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  void *pvVar13;
  undefined8 uVar14;
  size_t sVar15;
  void *pvVar16;
  void *pvVar17;
  undefined2 *puVar18;
  short *psVar19;
  undefined4 uVar20;
  byte *pbVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  byte *local_30;
  int local_24;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0xe0) == 0) {
    pvVar13 = operator_new__(0x8000);
    *(long *)(param_1 + 0xd0) = (long)pvVar13 + 0x4000;
    *(void **)(param_1 + 0xe0) = pvVar13;
    *(long *)(param_1 + 0xd8) = (long)pvVar13 + 0x6000;
  }
  QImage::detach();
  iVar6 = QImage::bytesPerLine();
  pvVar13 = (void *)QImage::bits();
  param_1[0x101] = 0;
  local_30 = param_3;
  local_24 = param_4;
LAB_001034a0:
  do {
    if ((param_1[0x101] != '\0') || (local_24 == 0)) {
      return param_4 - local_24;
    }
    local_24 = local_24 + -1;
    uVar23 = *(uint *)(param_1 + 0x58);
    pbVar21 = local_30 + 1;
    bVar2 = *local_30;
    local_30 = pbVar21;
  } while (0x11 < uVar23);
  uVar24 = (uint)bVar2;
  uVar25 = (uint)bVar2;
  switch(uVar23) {
  case 0:
    iVar10 = *(int *)(param_1 + 0x4c);
    iVar12 = iVar10 + 1;
    *(int *)(param_1 + 0x4c) = iVar12;
    param_1[(long)iVar10 + 0x38] = bVar2;
    if (iVar12 == 6) {
      param_1[0x48] = (*(ulong *)(param_1 + 0x38) & 0xffff000000) != 0x3738000000;
      uVar11 = 1;
      goto LAB_00103524;
    }
    goto LAB_001034a0;
  case 1:
    iVar10 = *(int *)(param_1 + 0x4c);
    iVar12 = iVar10 + 1;
    *(int *)(param_1 + 0x4c) = iVar12;
    param_1[(long)iVar10 + 0x38] = bVar2;
    if (iVar12 != 7) goto LAB_001034a0;
    *(uint *)(param_1 + 0x70) = (uint)*(ushort *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x74) = (uint)*(ushort *)(param_1 + 0x3a);
    bVar2 = param_1[0x3c];
    param_1[0x9c] = (byte)((char)bVar2 >> 7) >> 7;
    iVar12 = 2 << (ulong)(bVar2 & 7);
    *(int *)(param_1 + 0x5c) = iVar12;
    if ((char)bVar2 < '\0') {
      uVar23 = (uint)(byte)param_1[0x3d];
    }
    else {
      uVar23 = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(int *)(param_1 + 100) = iVar12;
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
    *(uint *)(param_1 + 0xa0) = uVar23;
    if ((char)bVar2 < '\0') {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x58) = 2;
      pvVar16 = operator_new__(-(ulong)(iVar12 + 1U >> 0x1f) & 0xfffffffc00000000 |
                               (ulong)(iVar12 + 1U) << 2);
      *(void **)(param_1 + 8) = pvVar16;
      *(undefined4 *)((long)pvVar16 + (long)*(int *)(param_1 + 0x5c) * 4) = 0xffffff;
      goto LAB_001034a0;
    }
    uVar11 = 4;
    break;
  default:
    iVar10 = *(int *)(param_1 + 0x4c);
    iVar12 = iVar10 + 1;
    *(int *)(param_1 + 0x4c) = iVar12;
    param_1[(long)iVar10 + 0x38] = bVar2;
    if (iVar12 == 3) {
      if (uVar23 == 3) {
        if (*(int *)(param_1 + 0x50) < *(int *)(param_1 + 0x60)) {
          lVar26 = *(long *)(param_1 + 0x10);
          goto LAB_00103630;
        }
      }
      else {
        lVar26 = *(long *)(param_1 + 8);
LAB_00103630:
        *(uint *)(lVar26 + (long)*(int *)(param_1 + 0x50) * 4) =
             (uint)(byte)param_1[0x39] << 8 | (uint)(byte)param_1[0x38] << 0x10 |
             (byte)param_1[0x3a] | 0xff000000;
      }
      iVar12 = *(int *)(param_1 + 0x50);
      *(int *)(param_1 + 0x50) = iVar12 + 1;
      if (*(int *)(param_1 + 100) <= iVar12 + 1) {
        uVar20 = 4;
        bVar4 = *(int *)(param_1 + 0x58) == 3;
        uVar11 = 6;
        goto LAB_0010365c;
      }
      goto LAB_00103528;
    }
    goto LAB_001034a0;
  case 4:
    iVar12 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar12 + 1;
    param_1[(long)iVar12 + 0x38] = bVar2;
    if (uVar24 == 0x2c) {
      uVar11 = 5;
    }
    else if (uVar25 == 0x3b) {
      uVar11 = 0x10;
    }
    else if (uVar24 == 0x21) {
      uVar11 = 9;
    }
    else {
      param_1[0x101] = 1;
      uVar11 = 0x11;
    }
    break;
  case 5:
    iVar10 = *(int *)(param_1 + 0x4c);
    iVar12 = iVar10 + 1;
    *(int *)(param_1 + 0x4c) = iVar12;
    param_1[(long)iVar10 + 0x38] = bVar2;
    if (iVar12 == 10) {
      uVar25 = (uint)*(ushort *)(param_1 + 0x3d);
      uVar23 = uVar25;
      if (*(ushort *)(param_1 + 0x3d) < 200) {
        uVar23 = 200;
      }
      if ((int)uVar23 < *(int *)(param_1 + 0x70) / 10) {
        *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      }
      uVar24 = (uint)*(ushort *)(param_1 + 0x3f);
      uVar23 = uVar24;
      if (*(ushort *)(param_1 + 0x3f) < 200) {
        uVar23 = 200;
      }
      if ((int)uVar23 < *(int *)(param_1 + 0x74) / 10) {
        *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
      }
      uVar23 = (uint)*(ushort *)(param_1 + 0x39);
      if (*(int *)(param_1 + 0x70) < 1) {
        *(uint *)(param_1 + 0x70) = uVar25 + uVar23;
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x3b);
      if (*(int *)(param_1 + 0x74) < 1) {
        *(uint *)(param_1 + 0x74) = uVar24 + uVar8;
      }
      uVar1 = *(uint *)(param_1 + 0x98);
      cVar5 = QImage::isNull();
      if (cVar5 != '\0') {
        QImage::QImage(aQStack_20,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                       4 - ((int)~uVar1 >> 0x1f));
        uVar14 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_2 + 0x18) = local_8;
        local_8 = uVar14;
        QImage::~QImage(aQStack_20);
        iVar6 = QImage::bytesPerLine();
        pvVar13 = (void *)QImage::bits();
        if (pvVar13 != (void *)0x0) {
          sVar15 = QImage::sizeInBytes();
          memset(pvVar13,0,sVar15);
        }
      }
      cVar5 = QImage::isNull();
      if (cVar5 != '\0') {
LAB_001037f0:
        *(undefined4 *)(param_1 + 0x58) = 0x11;
LAB_0010410c:
        return -1;
      }
      FUN_00102b2c(param_1,param_2);
      *(uint *)(param_1 + 0x78) = uVar25;
      *(uint *)(param_1 + 0x7c) = uVar24;
      *(uint *)(param_1 + 0x80) = uVar23;
      *(uint *)(param_1 + 0x84) = uVar8;
      bVar2 = param_1[0x41];
      param_1[0x94] = 0;
      iVar12 = uVar25 + uVar23;
      if (*(int *)(param_1 + 0x70) < (int)(uVar25 + uVar23)) {
        iVar12 = *(int *)(param_1 + 0x70);
      }
      iVar12 = iVar12 + -1;
      param_1[0x6c] = (byte)((char)bVar2 >> 7) >> 7;
      if (iVar12 < 0) {
        iVar12 = 0;
      }
      iVar10 = uVar24 + uVar8;
      if (*(int *)(param_1 + 0x74) < (int)(uVar24 + uVar8)) {
        iVar10 = *(int *)(param_1 + 0x74);
      }
      iVar10 = iVar10 + -1;
      *(uint *)(param_1 + 0xa4) = bVar2 >> 6 & 1;
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      *(int *)(param_1 + 0x88) = iVar12;
      *(int *)(param_1 + 0x8c) = iVar10;
      if ((char)bVar2 < '\0') {
        *(int *)(param_1 + 0x60) = 2 << (ulong)(bVar2 & 7);
        if (*(void **)(param_1 + 0x10) != (void *)0x0) {
          operator_delete__(*(void **)(param_1 + 0x10));
        }
        uVar22 = (long)(*(int *)(param_1 + 0x60) + 1) << 2;
        if (0x1ffffffffffffffe < (ulong)(long)(*(int *)(param_1 + 0x60) + 1)) {
          uVar22 = 0xffffffffffffffff;
        }
        pvVar16 = operator_new__(uVar22);
        *(void **)(param_1 + 0x10) = pvVar16;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 0x60);
        *(undefined4 *)((long)pvVar16 + (long)*(int *)(param_1 + 0x60) * 4) = 0xffffff;
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
      }
      iVar12 = *(int *)(param_1 + 0xfc);
      *(int *)(param_1 + 0xfc) = iVar12 + 1;
      if ((iVar12 + 1 == 0) &&
         ((((*(long *)(param_1 + 0x80) != 0 || (*(int *)(param_1 + 0x78) < *(int *)(param_1 + 0x70))
            ) || (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x74))) &&
          ((-1 < *(int *)(param_1 + 0x98) || (-1 < *(int *)(param_1 + 0xa0))))))) {
        uVar11 = FUN_001044c8(param_1);
        FUN_001027fc(param_1,param_2,0,0,*(undefined4 *)(param_1 + 0x70),
                     *(undefined4 *)(param_1 + 0x74),uVar11);
      }
      if (*(int *)(param_1 + 0x90) == 3) {
        uVar25 = *(int *)(param_1 + 0x70) - 1;
        uVar23 = *(uint *)(param_1 + 0x80);
        if ((int)uVar25 < (int)*(uint *)(param_1 + 0x80)) {
          uVar23 = uVar25;
        }
        iVar10 = *(int *)(param_1 + 0x74) + -1;
        iVar12 = *(int *)(param_1 + 0x84);
        if (iVar10 < *(int *)(param_1 + 0x84)) {
          iVar12 = iVar10;
        }
        uVar24 = *(uint *)(param_1 + 0x88);
        if ((int)uVar25 < (int)*(uint *)(param_1 + 0x88)) {
          uVar24 = uVar25;
        }
        iVar7 = *(int *)(param_1 + 0x8c);
        if (iVar10 < *(int *)(param_1 + 0x8c)) {
          iVar7 = iVar10;
        }
        uVar25 = (uVar24 - uVar23) + 1;
        iVar10 = (iVar7 - iVar12) + 1;
        iVar7 = QImage::width();
        if ((iVar7 < (int)uVar25) || (iVar7 = QImage::height(), iVar7 < iVar10)) {
          uVar8 = QImage::width();
          uVar24 = uVar25;
          if ((int)uVar25 < (int)uVar8) {
            uVar24 = uVar8;
          }
          iVar9 = QImage::height();
          iVar7 = iVar10;
          if (iVar10 < iVar9) {
            iVar7 = iVar9;
          }
          QImage::QImage(aQStack_20,uVar24,iVar7,4);
          uVar14 = *(undefined8 *)(param_1 + 0x30);
          *(undefined8 *)(param_1 + 0x30) = local_8;
          local_8 = uVar14;
          QImage::~QImage(aQStack_20);
          cVar5 = QImage::isNull();
          if (cVar5 != '\0') goto LAB_001037f0;
          pvVar16 = (void *)QImage::bits();
          sVar15 = QImage::sizeInBytes();
          memset(pvVar16,0,sVar15);
        }
        iVar7 = QImage::bytesPerLine();
        pvVar17 = (void *)QImage::bits();
        pvVar16 = (void *)((long)pvVar13 +
                          (-(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2) +
                          (long)(iVar12 * iVar6));
        for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
          pvVar17 = memcpy(pvVar17,pvVar16,
                           -(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar25 << 2);
          pvVar17 = (void *)((long)pvVar17 + (long)iVar7);
          pvVar16 = (void *)((long)pvVar16 + (long)iVar6);
        }
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      if (param_1[0x6c] == '\0') {
        uVar11 = 6;
      }
      else {
        uVar11 = 3;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      *(undefined4 *)(param_1 + 0x58) = uVar11;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xc4) = 0;
      *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xe0);
      param_1[0xf0] = 1;
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x80);
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x84);
      if (*(int *)(param_1 + 0x80) < *(int *)(param_1 + 0x70)) {
        bVar4 = *(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x84);
      }
      else {
        bVar4 = true;
      }
      param_1[0x100] = bVar4;
    }
    goto LAB_001034a0;
  case 6:
    *(uint *)(param_1 + 0x68) = uVar24;
    if (bVar2 < 0xd) {
      *(uint *)(param_1 + 0xb0) = uVar24 + 1;
      iVar12 = 1 << (ulong)(uVar25 & 0x1f);
      *(int *)(param_1 + 0xb4) = iVar12;
      *(int *)(param_1 + 0xb8) = iVar12 + 1;
      *(int *)(param_1 + 0xbc) = 2 << (ulong)(uVar25 & 0x1f);
      *(int *)(param_1 + 0xc0) = iVar12 + 2;
      for (lVar26 = 0; (int)lVar26 < *(int *)(param_1 + 0xb4); lVar26 = lVar26 + 1) {
        *(undefined2 *)(*(long *)(param_1 + 0xd0) + lVar26 * 2) = 0;
        *(short *)(*(long *)(param_1 + 0xd8) + lVar26 * 2) = (short)lVar26;
      }
      uVar11 = 7;
    }
    else {
      uVar11 = 0x11;
    }
    goto LAB_00103524;
  case 7:
    *(uint *)(param_1 + 0x54) = uVar25;
    if (uVar25 == 0) {
      *param_1 = 1;
      *(undefined4 *)(param_1 + 0x58) = 4;
      param_1[0x101] = 1;
      goto LAB_001034a0;
    }
    uVar11 = 8;
    break;
  case 8:
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    *(uint *)(param_1 + 0xa8) =
         *(uint *)(param_1 + 0xa8) | uVar24 << (ulong)(*(uint *)(param_1 + 0xac) & 0x1f);
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) + 8;
    while( true ) {
      uVar23 = *(uint *)(param_1 + 0xb0);
      if ((*(int *)(param_1 + 0xac) < (int)uVar23) || (*(int *)(param_1 + 0x58) != 8)) break;
      uVar25 = (1 << (ulong)(uVar23 & 0x1f)) - 1U & *(uint *)(param_1 + 0xa8);
      *(int *)(param_1 + 0xa8) = (int)*(uint *)(param_1 + 0xa8) >> (uVar23 & 0x1f);
      *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) - uVar23;
      uVar23 = *(uint *)(param_1 + 0xb4);
      if (uVar23 == uVar25) {
        if (param_1[0xf0] == '\0') {
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0x68) + 1;
          *(uint *)(param_1 + 0xbc) = uVar23 << 1;
          *(uint *)(param_1 + 0xc0) = uVar23 + 2;
        }
        param_1[0xf0] = 1;
      }
      else if (*(uint *)(param_1 + 0xb8) == uVar25) {
        *(undefined4 *)(param_1 + 0xac) = 0xffff8000;
      }
      else {
        cVar5 = param_1[0xf0];
        if (cVar5 == '\0') {
          *(uint *)(param_1 + 0xcc) = uVar25;
          if (*(int *)(param_1 + 0xc0) <= (int)uVar25) {
            puVar18 = *(undefined2 **)(param_1 + 0xe8);
            *(undefined2 **)(param_1 + 0xe8) = puVar18 + 1;
            *puVar18 = (short)*(undefined4 *)(param_1 + 0xc4);
            uVar25 = *(uint *)(param_1 + 200);
          }
          while (*(int *)(param_1 + 0xb4) + 1 < (int)uVar25) {
            if (*(int *)(param_1 + 0xc0) <= (int)uVar25) goto LAB_001037f0;
            puVar18 = *(undefined2 **)(param_1 + 0xe8);
            uVar22 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar25 << 1;
            *(undefined2 **)(param_1 + 0xe8) = puVar18 + 1;
            *puVar18 = *(undefined2 *)(*(long *)(param_1 + 0xd8) + uVar22);
            uVar23 = (uint)*(short *)(*(long *)(param_1 + 0xd0) + uVar22);
            if ((uVar23 == uVar25) ||
               (uVar25 = uVar23, 0x3ffe < *(long *)(param_1 + 0xe8) - *(long *)(param_1 + 0xe0)))
            goto LAB_001037f0;
          }
          if ((int)uVar25 < 0) goto LAB_001037f0;
          sVar3 = *(short *)(*(long *)(param_1 + 0xd8) + (long)(int)uVar25 * 2);
          psVar19 = *(short **)(param_1 + 0xe8);
          *(int *)(param_1 + 0xc4) = (int)sVar3;
          *(short **)(param_1 + 0xe8) = psVar19 + 1;
          *psVar19 = sVar3;
          uVar23 = *(uint *)(param_1 + 0xc0);
          if ((int)uVar23 < 0x1000) {
            uVar22 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1;
            *(short *)(*(long *)(param_1 + 0xd0) + uVar22) = (short)*(undefined4 *)(param_1 + 200);
            *(short *)(*(long *)(param_1 + 0xd8) + uVar22) = (short)*(undefined4 *)(param_1 + 0xc4);
            iVar12 = *(int *)(param_1 + 0xbc);
            iVar10 = *(int *)(param_1 + 0xc0);
            *(int *)(param_1 + 0xc0) = iVar10 + 1;
            if ((iVar12 <= iVar10 + 1) && (iVar12 < 0x1000)) {
              *(int *)(param_1 + 0xbc) = iVar12 << 1;
              *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
            }
          }
          *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
          iVar12 = QImage::height();
          if (param_1[0x100] == '\0') {
            lVar26 = (long)pvVar13 + (long)(*(int *)(param_1 + 0xf8) * iVar6);
            if (iVar12 <= *(int *)(param_1 + 0xf8)) {
              lVar26 = 0;
            }
          }
          else {
            lVar26 = 0;
          }
          while (uVar22 = *(ulong *)(param_1 + 0xe8), *(ulong *)(param_1 + 0xe0) < uVar22) {
            *(ulong *)(param_1 + 0xe8) = uVar22 - 2;
            if (((param_1[0x100] == '\0') && (*(int *)(param_1 + 0xf8) < iVar12)) &&
               ((*(int *)(param_1 + 0xfc) == 0 ||
                ((uint)*(byte *)(uVar22 - 2) != *(uint *)(param_1 + 0x98))))) {
              uVar11 = FUN_001044c8(param_1);
              *(undefined4 *)(lVar26 + (long)*(int *)(param_1 + 0xf4) * 4) = uVar11;
            }
            iVar10 = *(int *)(param_1 + 0xf4) + 1;
            *(int *)(param_1 + 0xf4) = iVar10;
            if (*(int *)(param_1 + 0x70) <= iVar10) {
              param_1[0x100] = 1;
            }
            iVar7 = *(int *)(param_1 + 0x80);
            if (iVar7 + *(int *)(param_1 + 0x78) <= iVar10) {
              *(int *)(param_1 + 0xf4) = iVar7;
              if (iVar7 < *(int *)(param_1 + 0x70)) {
                bVar4 = *(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0xf8);
              }
              else {
                bVar4 = true;
              }
              param_1[0x100] = bVar4;
              FUN_00102888(param_1,pvVar13,iVar6);
              if ((param_1[0x100] == '\0') && (*(int *)(param_1 + 0xf8) < iVar12)) {
                lVar26 = (long)pvVar13 + (long)(*(int *)(param_1 + 0xf8) * iVar6);
              }
            }
          }
        }
        else {
          *(uint *)(param_1 + 0xc4) = uVar25;
          *(uint *)(param_1 + 200) = uVar25;
          if (param_1[0x100] == '\0') {
            iVar10 = QImage::height();
            iVar12 = *(int *)(param_1 + 0xf8);
            if ((iVar12 < iVar10) &&
               ((*(int *)(param_1 + 0xfc) == 0 ||
                (*(int *)(param_1 + 0x98) != *(int *)(param_1 + 0xc4))))) {
              iVar10 = *(int *)(param_1 + 0xf4);
              uVar11 = FUN_001044c8(param_1);
              *(undefined4 *)((long)pvVar13 + (long)(iVar12 * iVar6) + (long)iVar10 * 4) = uVar11;
            }
          }
          iVar12 = *(int *)(param_1 + 0xf4) + 1;
          *(int *)(param_1 + 0xf4) = iVar12;
          if (*(int *)(param_1 + 0x70) <= iVar12) {
            param_1[0x100] = 1;
          }
          iVar10 = *(int *)(param_1 + 0x80);
          param_1[0xf0] = 0;
          if (iVar10 + *(int *)(param_1 + 0x78) <= iVar12) {
            *(int *)(param_1 + 0xf4) = iVar10;
            if (iVar10 < *(int *)(param_1 + 0x70)) {
              cVar5 = *(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0xf8);
            }
            param_1[0x100] = cVar5;
            FUN_00102888(param_1,pvVar13,iVar6);
          }
        }
      }
    }
    param_1[1] = 1;
    if (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x54)) goto LAB_001034a0;
    uVar11 = 7;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 9:
    if (uVar24 == 0xf9) {
      uVar11 = 10;
    }
    else {
      uVar11 = 0xe;
      if (uVar24 == 0xff) {
        uVar11 = 0xb;
      }
    }
    goto LAB_00103524;
  case 10:
    iVar12 = *(int *)(param_1 + 0x4c);
    if (iVar12 < 5) {
      param_1[(long)iVar12 + 0x38] = bVar2;
    }
    *(int *)(param_1 + 0x4c) = iVar12 + 1;
    if (iVar12 + 1 == (byte)param_1[0x38] + 1) {
      FUN_00102b2c(param_1,param_2);
      *(uint *)(param_1 + 0x90) = (byte)param_1[0x39] >> 2 & 7;
      if (*(int *)(param_1 + 0x4c) < 4) {
        iVar12 = 100;
      }
      else {
        iVar12 = (uint)*(ushort *)(param_1 + 0x3a) * 10;
        if (*(ushort *)(param_1 + 0x3a) < 2) {
          iVar12 = 100;
        }
      }
      *param_5 = iVar12;
      if ((param_1[0x39] & 1) == 0) {
        uVar23 = 0xffffffff;
      }
      else {
        uVar23 = (uint)(byte)param_1[0x3c];
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(uint *)(param_1 + 0x98) = uVar23;
      goto LAB_00104028;
    }
    goto LAB_001034a0;
  case 0xb:
    iVar12 = *(int *)(param_1 + 0x4c);
    if (iVar12 < 0xb) {
      param_1[(long)iVar12 + 0x38] = bVar2;
    }
    *(int *)(param_1 + 0x4c) = iVar12 + 1;
    if (iVar12 + 1 == (byte)param_1[0x38] + 1) {
      iVar12 = strncmp(param_1 + 0x39,"NETSCAPE",8);
      uVar20 = 0xe;
      bVar4 = iVar12 == 0;
      uVar11 = 0xc;
LAB_0010365c:
      if (!bVar4) {
        uVar11 = uVar20;
      }
LAB_00103524:
      *(undefined4 *)(param_1 + 0x58) = uVar11;
LAB_00103528:
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    goto LAB_001034a0;
  case 0xc:
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(uint *)(param_1 + 0x54) = uVar24;
    uVar11 = 0xd;
    goto LAB_00103fe0;
  case 0xd:
    iVar12 = *(int *)(param_1 + 0x4c);
    if (iVar12 < 3) {
      param_1[(long)iVar12 + 0x38] = bVar2;
    }
    *(int *)(param_1 + 0x4c) = iVar12 + 1;
    if (iVar12 + 1 == *(int *)(param_1 + 0x54)) {
      *param_6 = (uint)*(ushort *)(param_1 + 0x39);
      goto LAB_00104028;
    }
    goto LAB_001034a0;
  case 0xe:
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(uint *)(param_1 + 0x54) = uVar25;
    uVar11 = 0xf;
LAB_00103fe0:
    if (bVar2 == 0) {
      uVar11 = 4;
    }
    break;
  case 0xf:
    iVar12 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar12 + 1;
    if (iVar12 + 1 != *(int *)(param_1 + 0x54)) goto LAB_001034a0;
LAB_00104028:
    uVar11 = 0xe;
    break;
  case 0x10:
    goto switchD_001034e4_caseD_10;
  case 0x11:
    goto LAB_0010410c;
  }
  *(undefined4 *)(param_1 + 0x58) = uVar11;
  goto LAB_001034a0;
switchD_001034e4_caseD_10:
  param_1[0x101] = 1;
  goto LAB_001034a0;
}

