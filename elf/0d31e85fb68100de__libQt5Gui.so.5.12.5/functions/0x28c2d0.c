// 功能：功能未能确认；可见对 validate、isRightToLeft 的调用。
// rea decompile_all
// name: QTextEngine::itemize
// address: 0x28c2d0
// body: available
// range: 0x28c2d0-0x28dacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::itemize() const */

void __thiscall QTextEngine::itemize(QTextEngine *this)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  QTextBlock *this_00;
  long *plVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  long lVar8;
  int iVar9;
  QTextBoundaryFinder *pQVar10;
  bool bVar11;
  undefined1 uVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  long lVar19;
  size_t __size;
  long lVar20;
  ulong uVar21;
  undefined1 *puVar22;
  char *pcVar23;
  char *pcVar24;
  ulong uVar25;
  ushort *puVar26;
  byte bVar27;
  uint uVar28;
  ushort *puVar29;
  ulong uVar30;
  ushort uVar31;
  ulong uVar32;
  undefined8 uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x10_03;
  long extraout_x10_04;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x12;
  undefined1 *puVar37;
  long lVar38;
  uint uVar39;
  int *piVar40;
  uint uVar41;
  long lVar42;
  int iVar43;
  long local_4b30;
  ushort *local_4b20;
  int local_4b18;
  char local_4b0c [2];
  ushort local_4b0a;
  int local_4b08;
  int local_4b04;
  int local_4b00 [6];
  long local_4ae8;
  undefined1 *local_4ae0;
  int local_4ad8;
  byte local_4ad4;
  int *local_4ad0;
  int *local_4ac8;
  char *local_4ac0;
  int *piStack_4ab8;
  ushort *local_4ab0;
  char *pcStack_4aa8;
  char *local_4aa0;
  undefined8 local_4a98;
  int *local_4a90;
  ushort *puStack_4a88;
  char *local_4a80;
  int *piStack_4a78;
  int *local_4a70;
  char *local_4a68;
  undefined8 *puStack_4a60;
  int *local_4a58;
  int *local_4a50;
  int *local_4a48;
  int **local_4a40;
  undefined8 local_4a38;
  undefined8 local_4a30;
  undefined1 auStack_4a28 [488];
  uint local_4840;
  undefined8 local_4828;
  undefined8 local_4820;
  undefined1 local_4818 [1008];
  uint local_4428;
  undefined8 local_4420;
  long *local_4418;
  long local_4410;
  QTextBoundaryFinder *local_4408;
  int local_4010;
  int local_400c;
  undefined1 *local_4008;
  undefined1 auStack_4000 [16384];
  
  validate(this);
  if (*(int *)(**(long **)(this + 0x98) + 4) != 0) {
    return;
  }
  lVar19 = (*(long **)(this + 0x98))[0xb];
  iVar5 = *(int *)(lVar19 + 4);
  if (iVar5 == 0) {
    return;
  }
  puVar26 = (ushort *)(lVar19 + *(long *)(lVar19 + 0x10));
  local_4ad4 = isRightToLeft(this);
  __size = (size_t)iVar5;
  local_400c = iVar5;
  if (iVar5 < 0x1001) {
    local_4008 = auStack_4000;
    local_4010 = 0x1000;
  }
  else {
    local_4008 = malloc(__size << 2);
    local_4010 = iVar5;
  }
  puVar37 = local_4008;
  lVar20 = *(long *)(this + 0x98);
  local_4ae0 = local_4008;
  local_4ae8 = *(long *)(lVar20 + 0x58) + *(long *)(*(long *)(lVar20 + 0x58) + 0x10);
  local_4ad8 = iVar5;
  memset(local_4008,0,__size << 2);
  iVar18 = local_4ad8;
  lVar19 = local_4ae8;
  if (local_4ad4 == 0) {
    for (lVar38 = 0; (int)lVar38 < iVar18; lVar38 = lVar38 + 1) {
      uVar7 = *(ushort *)(lVar19 + lVar38 * 2);
      if (((0x58f < uVar7) && (uVar21 = QChar::direction((uint)uVar7), (uint)uVar21 < 0x17)) &&
         ((1L << (uVar21 & 0x3f) & 0x79f822U) != 0)) goto LAB_0028c414;
    }
    bVar27 = 0;
  }
  else {
LAB_0028c414:
    local_4418 = &local_4410;
    iVar43 = 0;
    local_4a38 = (char *)0x40;
    local_4a30 = auStack_4a28;
    local_4420 = 0x40;
    iVar18 = 0;
    while (iVar18 < local_4ad8) {
      lVar19 = (long)iVar18 * 2;
      uVar7 = *(ushort *)(local_4ae8 + lVar19);
      uVar41 = (uint)uVar7;
      iVar16 = iVar18;
      if (((uVar7 & 0xfffffc00) == 0xd800) && (iVar18 < local_4ad8 + -1)) {
        uVar41 = (uint)*(ushort *)(local_4ae8 + lVar19 + 2) + (uint)uVar7 * 0x400 + 0xfca02400;
        local_4ae0[(long)(iVar18 + 1) * 4 + 3] = 0x11;
        iVar16 = iVar18 + 1;
      }
      lVar19 = QUnicodeTables::properties(uVar41);
      puVar22 = local_4a30;
      iVar9 = local_4ad8;
      lVar38 = (long)iVar18 * 4;
      uVar12 = *(undefined1 *)(lVar19 + 1);
      local_4ae0[lVar38 + 3] = uVar12;
      switch(uVar12) {
      case 7:
      case 8:
        local_4ae0[lVar38 + 1] = local_4ae0[lVar38 + 1] & 0xf | 0x40;
        if (uVar41 == 0x2029) {
          for (lVar19 = (long)(iVar43 + -1); lVar19 != -1; lVar19 = lVar19 + -1) {
            if ((int)lVar19 < 0x80) {
              *(int *)(local_4a30 + (long)*(int *)(local_4818 + lVar19 * 4 + -0x10) * 8 + 4) =
                   iVar18;
            }
          }
          iVar43 = 0;
        }
        break;
      case 10:
        if (*(short *)(lVar19 + 4) != 0) {
          bVar27 = local_4ae0[lVar38 + 1];
          cVar13 = '\b';
          goto LAB_0028c500;
        }
        break;
      case 0xb:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x12:
        bVar27 = local_4ae0[lVar38 + 1];
        cVar13 = '\x03';
        goto LAB_0028c500;
      case 0x13:
      case 0x14:
      case 0x15:
        if (iVar43 < 0x80) {
          uVar41 = local_4a38._4_4_;
          *(uint *)(local_4818 + (long)iVar43 * 4 + -0x10) = local_4a38._4_4_;
          if (local_4a38._4_4_ == (uint)local_4a38) {
            uVar15 = local_4a38._4_4_ * 2;
            if (local_4a38._4_4_ != uVar15) {
              if ((int)uVar15 < 0x41) {
                local_4a30 = auStack_4a28;
                uVar15 = 0x40;
              }
              else {
                local_4a30 = malloc(-(ulong)((local_4a38._4_4_ & 0x7fffffff) >> 0x1e) &
                                    0xfffffff800000000 | (ulong)uVar15 << 3);
              }
              local_4a38 = (char *)(ulong)uVar15;
              while( true ) {
                if ((int)uVar41 <= (int)local_4a38._4_4_) break;
                uVar21 = -(ulong)(local_4a38._4_4_ >> 0x1f) & 0xfffffff800000000 |
                         (ulong)local_4a38._4_4_ << 3;
                if (local_4a30 + uVar21 != (undefined1 *)0x0) {
                  *(undefined8 *)(local_4a30 + uVar21) = *(undefined8 *)(puVar22 + uVar21);
                }
                local_4a38 = (char *)CONCAT44(local_4a38._4_4_ + 1,(uint)local_4a38);
              }
            }
            local_4a38 = (char *)CONCAT44(uVar41,(uint)local_4a38);
            if ((puVar22 != auStack_4a28) && (local_4a30 != puVar22)) {
              free(puVar22);
              bVar11 = false;
              for (iVar14 = local_4a38._4_4_; iVar14 < (int)uVar41; iVar14 = iVar14 + 1) {
                bVar11 = true;
              }
              if (bVar11) {
                local_4a38 = (char *)CONCAT44(iVar14,(uint)local_4a38);
              }
            }
          }
          uVar41 = local_4a38._4_4_;
          uVar21 = (ulong)local_4a38._4_4_;
          local_4a38 = (char *)CONCAT44(local_4a38._4_4_ + 1,(uint)local_4a38);
          uVar21 = -(ulong)(uVar41 >> 0x1f) & 0xfffffff800000000 | uVar21 << 3;
          if (local_4a30 + uVar21 != (undefined1 *)0x0) {
            *(int *)(local_4a30 + uVar21) = iVar18;
            *(int *)(local_4a30 + uVar21 + 4) = iVar9;
          }
        }
        iVar43 = iVar43 + 1;
        local_4ae0[lVar38 + 1] = local_4ae0[lVar38 + 1] & 0xf | 0x20;
        break;
      case 0x16:
        if ((iVar43 != 0) && (iVar43 = iVar43 + -1, iVar43 < 0x80)) {
          *(int *)(local_4a30 + (long)*(int *)(local_4818 + (long)iVar43 * 4 + -0x10) * 8 + 4) =
               iVar18;
        }
      case 9:
        bVar27 = local_4ae0[lVar38 + 1];
        cVar13 = '\x02';
LAB_0028c500:
        local_4ae0[lVar38 + 1] = bVar27 & 0xf | cVar13 << 4;
      }
      iVar18 = iVar16 + 1;
    }
    local_4b0a = (ushort)local_4ad4;
    local_4828 = (char *)CONCAT26(0xffff,CONCAT42(0xffff0000,(ushort)local_4ad4));
    local_4428 = 1;
    local_4b00[2] = 0xffffffff;
    local_4b00[3] = 0xffffffff;
    local_4ad0 = local_4b00 + 1;
    local_4ac8 = local_4b00 + 2;
    piVar40 = local_4b00 + 5;
    piVar3 = local_4b00 + 3;
    pcVar24 = local_4b0c + 1;
    local_4b0c[0] = '\0';
    local_4b0c[1] = 0;
    local_4b08 = 0;
    local_4b04 = 0;
    local_4b00[0] = 0;
    local_4b00[1] = 0;
    local_4b00[4] = 0;
    local_4ac0 = (char *)&local_4420;
    piStack_4ab8 = piVar3;
    local_4ab0 = &local_4b0a;
    pcStack_4aa8 = pcVar24;
    for (local_4b00[5] = 0; local_4b00[5] < local_4ad8; local_4b00[5] = local_4b00[5] + 1) {
      puVar22 = local_4ae0 + (long)local_4b00[5] * 4;
      local_4a70 = local_4b00 + 4;
      local_4a58 = &local_4b04;
      local_4a50 = &local_4b08;
      local_4a48 = local_4b00;
      local_4aa0 = local_4b0c;
      local_4a98 = &local_4ae8;
      local_4a90 = piVar40;
      puStack_4a88 = &local_4b0a;
      local_4a80 = pcVar24;
      piStack_4a78 = piVar3;
      local_4a68 = (char *)&local_4420;
      puStack_4a60 = &local_4828;
      local_4a40 = &local_4ad0;
      switch(puVar22[3]) {
      case 7:
        if (*(short *)(local_4ae8 + (long)local_4b00[5] * 2) == 0x2029) {
          FUN_00286808(&local_4ad0,local_4b00[5] + -1);
          bVar11 = false;
          pcVar23 = local_4818 + (long)(int)(local_4428 - 1) * 8 + -0xd;
          for (uVar41 = local_4428; 1 < (int)uVar41; uVar41 = uVar41 - 1) {
            if (*pcVar23 != '\0') {
              *(undefined4 *)(local_4418 + (long)*(int *)(pcVar23 + 1) * 2 + 1) = 0xfffffffe;
            }
            pcVar23 = pcVar23 + -8;
            bVar11 = true;
          }
          if (bVar11) {
            local_4428 = uVar41;
          }
          local_4b08 = 0;
          local_4b04 = 0;
          local_4b00[0] = 0;
          local_4b00[2] = 0xffffffff;
          local_4b00[3] = 0xffffffff;
          local_4b0a = (ushort)local_4ad4;
LAB_0028c914:
        }
        break;
      default:
        local_4b0c[1] = 1;
      case 0x12:
        if (local_4b0c[0] != '\0') {
LAB_0028c948:
          puVar22[3] = (byte)local_4b0a & 1;
        }
        break;
      case 0xb:
        uVar33 = 0;
        goto LAB_0028c7dc;
      case 0xc:
        uVar33 = 0;
        uVar36 = 1;
        goto LAB_0028c810;
      case 0xe:
        uVar33 = 0;
        goto LAB_0028c7e8;
      case 0xf:
        uVar33 = 0;
        uVar36 = 1;
        goto LAB_0028c7ec;
      case 0x10:
        if (local_4b0c[0] == '\0') {
          bVar27 = 0x12;
        }
        else {
          bVar27 = (byte)local_4b0a & 1;
        }
        puVar22[3] = bVar27;
        if (local_4b08 == 0) {
          if (local_4b04 == 0) {
            if ((local_4818
                 [(-(ulong)(local_4428 - 1 >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(local_4428 - 1) << 3) - 0xd] == '\0') && (1 < (int)local_4428)) {
              FUN_00286808(&local_4ad0);
              uVar41 = local_4428 - 2;
              local_4428 = local_4428 - 1;
              uVar21 = -(ulong)(uVar41 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar41 << 3;
              local_4b0c[0] = local_4818[uVar21 - 0xe];
              local_4b0a = *(ushort *)((long)&local_4828 + uVar21);
              goto LAB_0028c914;
            }
          }
          else {
            local_4b04 = local_4b04 + -1;
          }
        }
        break;
      case 0x13:
        uVar33 = 1;
LAB_0028c7dc:
        uVar36 = 0;
LAB_0028c810:
        uVar12 = 0;
LAB_0028c7f0:
        FUN_002869e8(&local_4aa0,uVar12,uVar36,uVar33);
        break;
      case 0x14:
        uVar33 = 1;
LAB_0028c7e8:
        uVar36 = 0;
LAB_0028c7ec:
        uVar12 = 1;
        goto LAB_0028c7f0;
      case 0x15:
        if (local_4b00[4] < (int)local_4a38._4_4_) {
          uVar21 = -(ulong)((uint)local_4b00[4] >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)local_4b00[4] << 3;
          uVar12 = QtPrivate::isRightToLeft
                             ((long)((*(int *)(local_4a30 + uVar21 + 4) -
                                     *(int *)(local_4a30 + uVar21)) + -1),
                              local_4ae8 + ((long)*(int *)(local_4a30 + uVar21) + 1) * 2);
        }
        else {
          uVar12 = 0;
        }
        uVar33 = 1;
        uVar36 = 0;
        goto LAB_0028c7f0;
      case 0x16:
        local_4b0c[1] = 1;
        if (local_4b08 == 0) {
          if (local_4b00[0] != 0) {
            FUN_00286808(&local_4ad0,local_4b00[5] + -1);
            local_4b04 = 0;
            while( true ) {
              uVar41 = local_4428 - 1;
              uVar21 = -(ulong)(uVar41 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar41 << 3;
              if (local_4818[uVar21 - 0xd] != '\0') break;
              local_4428 = uVar41;
            }
            uVar32 = -(ulong)(local_4428 - 2 >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(local_4428 - 2) << 3;
            local_4b00[2] = *(int *)(local_4818 + (uVar21 - 0xc));
            local_4428 = uVar41;
            local_4b0c[0] = local_4818[uVar32 - 0xe];
            local_4b0a = *(ushort *)((long)&local_4828 + uVar32);
            local_4b00[3] = 0xffffffff;
            local_4b00[0] = local_4b00[0] + -1;
          }
        }
        else {
          local_4b08 = local_4b08 + -1;
        }
        if (local_4b0c[0] == '\0') break;
        puVar22 = local_4ae0 + (long)local_4b00[5] * 4;
        goto LAB_0028c948;
      }
    }
    FUN_00286808(&local_4ad0,local_4ad8 + -1);
    pcVar24 = local_4818 + (long)(int)(local_4428 - 1) * 8 + -0xd;
    for (uVar41 = local_4428; 1 < (int)uVar41; uVar41 = uVar41 - 1) {
      if (*pcVar24 != '\0') {
        *(undefined4 *)(local_4418 + (long)*(int *)(pcVar24 + 1) * 2 + 1) = 0xfffffffe;
      }
      pcVar24 = pcVar24 + -8;
    }
    if (local_4a30 != auStack_4a28) {
      free(local_4a30);
    }
    local_4b30 = 0;
    while( true ) {
      if (local_4420._4_4_ <= (int)local_4b30) break;
      lVar19 = local_4b30 * 0x10;
      if (*(char *)((long)local_4418 + lVar19 + 0xe) == '\0') {
        uVar7 = *(ushort *)((long)local_4418 + lVar19 + 0xc);
        pcVar24 = (char *)((long)local_4418 + lVar19 + -1);
        do {
          pcVar23 = pcVar24;
          if ((char *)((long)local_4418 + -1) == pcVar23) {
            uVar41 = (uint)local_4ad4;
            goto LAB_0028cb40;
          }
          pcVar24 = pcVar23 + -0x10;
        } while (*pcVar23 == '\0');
        uVar41 = (uint)*(ushort *)(pcVar23 + -3);
LAB_0028cb40:
        iVar18 = (int)local_4b30;
        while (iVar43 = (int)local_4418[(long)iVar18 * 2 + 1], -1 < iVar43) {
          iVar18 = iVar43;
        }
        if (iVar43 == -2) {
LAB_0028cb88:
          uVar15 = (uint)local_4ad4;
        }
        else {
          iVar18 = iVar18 + 1;
          pcVar24 = (char *)((long)local_4418 + (long)iVar18 * 0x10 + 0xf);
          for (; iVar18 < local_4420._4_4_; iVar18 = iVar18 + 1) {
            if (*pcVar24 != '\0') goto LAB_0028cc0c;
            pcVar24 = pcVar24 + 0x10;
          }
          if (local_4420._4_4_ == iVar18) goto LAB_0028cb88;
LAB_0028cc0c:
          uVar15 = (uint)*(ushort *)((long)local_4418 + (long)iVar18 * 0x10 + 0xc);
        }
        local_4820._4_4_ = (uint)local_4418[local_4b30 * 2];
        uVar28 = (uint)uVar7;
        uVar39 = uVar28;
        if (uVar7 < uVar41) {
          uVar39 = uVar41;
        }
        uVar39 = uVar39 & 1;
        if (uVar28 < uVar15) {
          uVar28 = uVar15;
        }
        uVar32 = (ulong)uVar39;
        uVar21 = (ulong)uVar39;
        uVar33 = 1;
        uVar36 = 5;
        local_4820._0_4_ = (int)local_4b30;
        local_4828 = (char *)&local_4420;
        while (-1 < (int)local_4820._4_4_) {
          bVar27 = local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          uVar41 = (uint)uVar21;
          if (bVar27 == 0x11) {
            local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar21;
          }
          else {
            if (bVar27 != 0x12) {
              uVar41 = (uint)bVar27;
            }
            uVar21 = (ulong)uVar41;
          }
          uVar41 = (uint)uVar21;
          if (uVar41 == 2 && (int)uVar32 == 0xd) {
            local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar36;
            uVar21 = 5;
LAB_0028cbfc:
            uVar32 = 0xd;
          }
          else if (uVar41 < 2) {
            uVar32 = uVar21 & 0xffffffff;
          }
          else if (uVar41 == 0xd) {
            local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar33;
            goto LAB_0028cbfc;
          }
          FUN_0028650c(&local_4828);
          uVar36 = extraout_x8;
        }
        uVar41 = *(uint *)(local_4418 + local_4b30 * 2);
        uVar21 = (ulong)uVar41;
        uVar32 = (ulong)(byte)local_4ae0[(long)(int)uVar41 * 4 + 3];
        local_4820 = (undefined1 *)CONCAT44(uVar41,(int)local_4b30);
        local_4828 = (char *)&local_4420;
        FUN_0028650c(&local_4828);
        uVar34 = (ulong)uVar39;
        uVar36 = 5;
        uVar33 = 2;
        while (-1 < (long)local_4820) {
          cVar13 = local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          if (cVar13 == '\x12') {
            FUN_0028650c(&local_4828);
            uVar21 = uVar21 & 0xffffffff;
            uVar36 = extraout_x10;
            uVar33 = extraout_x11;
          }
          else {
            iVar43 = (int)uVar34;
            iVar18 = (int)uVar21;
            if (cVar13 != '\x02' || (int)uVar32 != 3) {
              if ((int)uVar32 == 6) {
                if (cVar13 == '\x02' && iVar43 == 2) {
                  local_4ae0[(long)iVar18 * 4 + 3] = (char)uVar33;
                  goto LAB_0028ccc8;
                }
                if (cVar13 == '\x05' && iVar43 == 5) {
                  uVar32 = 5;
                  local_4ae0[(long)iVar18 * 4 + 3] = (char)uVar36;
                }
              }
            }
            else if (iVar43 == 2) {
              local_4ae0[(long)iVar18 * 4 + 3] = (char)uVar34;
LAB_0028ccc8:
              uVar32 = 2;
            }
            else {
              uVar32 = 3;
            }
            FUN_0028650c(&local_4828);
            uVar34 = uVar32 & 0xffffffff;
            uVar32 = extraout_x8_00 & 0xffffffff;
            uVar21 = extraout_x9;
            uVar36 = extraout_x10_00;
            uVar33 = extraout_x11_00;
          }
          uVar21 = uVar21 & 0xffffffff;
        }
        uVar41 = *(uint *)(local_4418 + local_4b30 * 2);
        uVar21 = (ulong)uVar41;
        bVar27 = local_4ae0[(long)(int)uVar41 * 4 + 3];
        uVar32 = (ulong)bVar27;
        local_4820 = (undefined1 *)CONCAT44(uVar41,(int)local_4b30);
        if (bVar27 != 4 && bVar27 != 0x12) {
          uVar21 = 0xffffffff;
        }
        local_4828 = (char *)&local_4420;
        FUN_0028650c(&local_4828);
        uVar33 = 2;
        uVar36 = extraout_x9_00;
        while( true ) {
          uVar34 = (ulong)local_4820._4_4_;
          if ((long)local_4820 < 0) break;
          bVar27 = local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          uVar35 = (ulong)bVar27;
          if (bVar27 == 0x12) {
            FUN_0028650c(&local_4828);
            uVar36 = extraout_x9_01;
            uVar33 = extraout_x10_01;
          }
          else {
            iVar18 = (int)uVar21;
            if (bVar27 == 4) {
              if ((int)uVar32 == 2) {
                uVar35 = uVar32 & 0xffffffff;
                local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar32;
              }
              else if (iVar18 == -1) {
                uVar21 = uVar34;
              }
            }
            else if (iVar18 != -1) {
              if (bVar27 == 2) {
                local_4820 = (undefined1 *)CONCAT44(iVar18,(int)uVar36);
                while ((int)uVar34 != local_4820._4_4_) {
                  local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar33;
                  FUN_0028650c(&local_4828);
                  uVar33 = extraout_x10_03;
                  uVar34 = extraout_x8_01;
                }
              }
              else {
                uVar21 = 0xffffffff;
              }
            }
            FUN_0028650c(&local_4828);
            uVar32 = uVar35 & 0xffffffff;
            uVar36 = extraout_x9_02;
            uVar33 = extraout_x10_02;
          }
        }
        uVar21 = (ulong)uVar39;
        uVar36 = 10;
        local_4820._4_4_ = (uint)local_4418[local_4b30 * 2];
        local_4828 = (char *)&local_4420;
        local_4820._0_4_ = (int)local_4b30;
        while (plVar4 = local_4418, -1 < (int)local_4820._4_4_) {
          bVar27 = local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          if (bVar27 != 0x12) {
            if (bVar27 - 3 < 2 || bVar27 == 6) {
              local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar36;
            }
            else if (bVar27 < 2) {
              uVar21 = (ulong)(uint)bVar27;
            }
            else {
              uVar41 = ((uint)uVar21 ^ 1) & 1;
              if (bVar27 != 2) {
                uVar41 = 0;
              }
              if (uVar41 != 0) {
                local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = 0;
                uVar21 = 0;
              }
            }
          }
          FUN_0028650c(&local_4828);
        }
        uVar7 = *(ushort *)((long)local_4418 + lVar19 + 0xc);
        local_4820 = local_4818;
        local_4828 = (char *)0x40;
        memset(&local_4a38,0,0x1fc);
        local_4a98 = (long *)CONCAT44((int)plVar4[local_4b30 * 2],(int)local_4b30);
        local_4aa0 = (char *)&local_4420;
        while( true ) {
          iVar18 = local_4a98._4_4_;
          if ((long)local_4a98 < 0) break;
          if (local_4ae0[(long)local_4a98._4_4_ * 4 + 3] == '\n') {
            lVar38 = (long)local_4a98._4_4_ * 2;
            pcVar24 = (char *)QUnicodeTables::properties(*(ushort *)(local_4ae8 + lVar38));
            if (*(short *)(pcVar24 + 4) != 0) {
              if (*pcVar24 == '\x15') {
                if ((int)local_4840 < 0x3f) {
                  uVar21 = -(ulong)(local_4840 >> 0x1f) & 0xfffffff800000000 |
                           (ulong)local_4840 << 3;
                  *(uint *)((long)&local_4a38 + uVar21) =
                       (uint)*(ushort *)(local_4ae8 + lVar38) + (int)*(short *)(pcVar24 + 4);
                  *(uint *)(auStack_4a28 + (uVar21 - 0xc)) = local_4828._4_4_;
                }
                local_4840 = local_4840 + 1;
                if (0x3f < (int)local_4840) {
                  iVar18 = (int)local_4828;
                  if ((int)local_4828 < 0) {
                    iVar18 = 0;
                  }
                  FUN_002865bc(&local_4828,0,iVar18);
                  break;
                }
                if ((int)local_4828 == local_4828._4_4_) {
                  FUN_002865bc(&local_4828,local_4828._4_4_,local_4828._4_4_ << 1);
                }
                uVar41 = local_4828._4_4_;
                uVar21 = (ulong)local_4828._4_4_;
                local_4828 = (char *)CONCAT44(local_4828._4_4_ + 1,(int)local_4828);
                uVar21 = -(ulong)(uVar41 >> 0x1f) & 0xfffffff800000000 | uVar21 << 3;
                if (local_4820 + uVar21 != (undefined1 *)0x0) {
                  *(int *)(local_4820 + uVar21) = iVar18;
                  *(undefined4 *)(local_4820 + uVar21 + 4) = 0xffffffff;
                }
              }
              else if (*pcVar24 == '\x16') {
                uVar31 = *(ushort *)(local_4ae8 + lVar38);
                uVar21 = (ulong)(int)(local_4840 - 1);
                while( true ) {
                  uVar41 = (uint)uVar21;
                  if ((int)uVar41 < 0) break;
                  uVar15 = *(uint *)(&local_4a38 + uVar21);
                  if (uVar31 == uVar15) {
LAB_0028d0ac:
                    local_4840 = uVar41;
                    if (*(int *)(auStack_4a28 +
                                ((-((uVar21 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                                 (uVar21 & 0xffffffff) << 3) - 0xc)) != -1) {
                      *(int *)(local_4820 +
                              (long)*(int *)(auStack_4a28 +
                                            ((-((uVar21 & 0xffffffff) >> 0x1f) & 0xfffffff800000000
                                             | (uVar21 & 0xffffffff) << 3) - 0xc)) * 8 + 4) = iVar18
                      ;
                    }
                    break;
                  }
                  if (uVar15 == 0x3009) {
                    bVar11 = uVar31 == 0x232a;
LAB_0028d0a8:
                    if (bVar11) goto LAB_0028d0ac;
                  }
                  else if (uVar15 == 0x232a) {
                    bVar11 = uVar31 == 0x3009;
                    goto LAB_0028d0a8;
                  }
                  uVar21 = uVar21 - 1;
                }
              }
            }
          }
          FUN_0028650c(&local_4aa0);
        }
        local_4a30 = (undefined1 *)CONCAT44((int)local_4418[local_4b30 * 2],(int)local_4b30);
        local_4a38 = (char *)&local_4420;
        uVar41 = uVar39;
        for (lVar38 = 0; (int)lVar38 < (int)local_4828._4_4_; lVar38 = lVar38 + 1) {
          piVar40 = (int *)(local_4820 + lVar38 * 8);
          iVar18 = piVar40[1];
          if (0 < iVar18) {
            bVar11 = false;
            uVar31 = 10;
            iVar43 = *(int *)(local_4820 + lVar38 * 8) + 1;
            lVar42 = (long)iVar43;
            puVar22 = local_4ae0 + lVar42 * 4;
            for (; iVar43 < iVar18; iVar43 = iVar43 + 1) {
              if (bVar11) {
                bVar11 = puVar22[3] != 0x16;
              }
              else {
                uVar15 = (uint)(byte)puVar22[3];
                if (uVar15 == 0) {
                  if ((uVar7 & 1) == 0) goto LAB_0028d13c;
                  uVar31 = 0;
                }
                else if ((uVar15 - 1 & 0xff) < 2 || uVar15 == 5) {
                  if ((uVar7 & 1) != 0) goto LAB_0028d13c;
                  uVar31 = 1;
                }
                else {
                  bVar11 = uVar15 - 0x13 < 3;
                }
              }
              puVar22 = puVar22 + 4;
            }
            if (uVar31 != 10) {
              if ((uVar7 & 1) == uVar31) {
LAB_0028d13c:
                uVar12 = (undefined1)(uVar7 & 1);
                (local_4ae0 + lVar42 * 4)[-1] = uVar12;
                local_4ae0[(long)iVar18 * 4 + 3] = uVar12;
              }
              else {
                while( true ) {
                  if (*piVar40 <= local_4a30._4_4_) break;
                  switch(local_4ae0[(long)local_4a30._4_4_ * 4 + 3]) {
                  case 0:
                    uVar41 = 0;
                    break;
                  case 1:
                  case 2:
                  case 5:
                    uVar41 = 1;
                  }
                  FUN_0028650c(&local_4a38);
                }
                local_4ae0[(long)*piVar40 * 4 + 3] = (char)uVar41;
                local_4ae0[(long)piVar40[1] * 4 + 3] = (char)uVar41;
              }
              iVar43 = local_4ad8;
              puVar22 = local_4ae0;
              lVar8 = local_4ae8;
              iVar18 = piVar40[1];
              lVar42 = (long)(iVar18 + 1);
              while (((int)lVar42 < iVar43 &&
                     (iVar16 = QChar::direction((uint)*(ushort *)(lVar8 + lVar42 * 2)),
                     iVar16 == 0x11))) {
                lVar1 = lVar42 * 4;
                lVar42 = lVar42 + 1;
                puVar22[lVar1 + 3] = puVar22[(long)iVar18 * 4 + 3];
              }
            }
          }
        }
        if (local_4820 != local_4818) {
          free(local_4820);
        }
        uVar21 = 0xffffffff;
        uVar36 = 0xffffffff;
        uVar32 = 0x7c0780;
        local_4820._4_4_ = *(uint *)(local_4418 + local_4b30 * 2);
        lVar38 = 1;
        uVar34 = 0x24;
        local_4820._0_4_ = (int)local_4b30;
        local_4828 = (char *)&local_4420;
        while( true ) {
          uVar35 = (ulong)local_4820._4_4_;
          if ((int)local_4820._4_4_ < 0) {
            uVar30 = (ulong)(uVar28 & 1);
          }
          else {
            uVar30 = (ulong)(byte)local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          }
          uVar25 = lVar38 << (uVar30 & 0x3f);
          uVar41 = (uint)uVar21;
          if ((uVar25 & uVar32) == 0) {
            uVar15 = (uint)uVar30;
            if ((uVar25 & uVar34) != 0) {
              uVar15 = 1;
            }
            uVar32 = (ulong)uVar15;
            if (uVar41 != 0xffffffff) {
              if (uVar39 != uVar15) {
                uVar15 = *(byte *)((long)local_4418 + lVar19 + 0xc) & 1;
              }
              uVar21 = (ulong)uVar15;
              local_4820._0_4_ = (int)uVar36;
              local_4820._4_4_ = uVar41;
              while ((uint)uVar35 != local_4820._4_4_) {
                if (local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] != '\x12') {
                  local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3] = (char)uVar21;
                }
                FUN_0028650c(&local_4828);
                uVar21 = extraout_x8_02;
              }
              uVar21 = 0xffffffff;
              uVar15 = (uint)uVar32;
            }
          }
          else {
            if (uVar41 == 0xffffffff) {
              uVar21 = uVar35;
            }
            uVar15 = uVar39;
          }
          uVar39 = uVar15;
          if ((int)local_4820._4_4_ < 0) break;
          FUN_0028650c(&local_4828);
          uVar36 = extraout_x9_03;
          lVar38 = extraout_x10_04;
          uVar32 = extraout_x11_01;
          uVar34 = extraout_x12;
        }
        uVar7 = *(ushort *)((long)local_4418 + lVar19 + 0xc);
        uVar21 = (ulong)uVar7;
        local_4828 = (char *)&local_4420;
        uVar32 = (ulong)(uVar7 + 2 & 0xfffffffe);
        uVar34 = (ulong)(uVar7 + 1 & 0xfffffffe);
        local_4820 = (undefined1 *)CONCAT44((int)local_4418[local_4b30 * 2],(int)local_4b30);
        while (-1 < (long)local_4820) {
          bVar27 = local_4ae0[(long)(int)local_4820._4_4_ * 4 + 3];
          if (bVar27 == 2) {
LAB_0028d3c0:
            local_4ae0[(long)(int)local_4820._4_4_ * 4 + 2] = (char)uVar32;
          }
          else if (bVar27 < 3) {
            if (bVar27 == 0) {
              local_4ae0[(long)(int)local_4820._4_4_ * 4 + 2] = (char)uVar34;
            }
            else {
              if (bVar27 != 1) goto LAB_0028d390;
              local_4ae0[(long)(int)local_4820._4_4_ * 4 + 2] = (byte)uVar21 | 1;
            }
          }
          else {
LAB_0028d390:
            do {
              if (bVar27 == 5) goto LAB_0028d3c0;
            } while (bVar27 != 0x12);
          }
          FUN_0028650c(&local_4828);
        }
      }
      local_4b30 = local_4b30 + 1;
    }
    if (local_4418 != &local_4410) {
      free(local_4418);
    }
    bVar11 = true;
    for (lVar19 = (long)(local_4ad8 + -1); -1 < (int)lVar19; lVar19 = lVar19 + -1) {
      if (((byte)local_4ae0[lVar19 * 4 + 1] >> 6 & 1) == 0) {
        if (bVar11) {
          if (((byte)local_4ae0[lVar19 * 4 + 1] >> 5 & 1) == 0) {
            bVar11 = false;
          }
          else {
            local_4ae0[lVar19 * 4 + 2] = local_4ad4;
          }
        }
      }
      else {
        local_4ae0[lVar19 * 4 + 2] = local_4ad4;
        bVar11 = true;
      }
    }
    iVar18 = -1;
    bVar27 = local_4ad4;
    for (lVar19 = 0; iVar43 = (int)lVar19, iVar43 < local_4ad8; lVar19 = lVar19 + 1) {
      if (((byte)local_4ae0[lVar19 * 4 + 1] >> 4 & 1) == 0) {
        bVar6 = local_4ae0[lVar19 * 4 + 2];
        if (-1 < iVar18) {
          if (bVar6 < bVar27) {
            for (lVar38 = 0; iVar18 + (int)lVar38 < iVar43; lVar38 = lVar38 + 1) {
              local_4ae0[(iVar18 + lVar38) * 4 + 2] = bVar6;
            }
          }
          iVar18 = -1;
        }
      }
      else {
        local_4ae0[lVar19 * 4 + 2] = bVar27;
        if (-1 < iVar18) {
          iVar43 = iVar18;
        }
        iVar18 = iVar43;
        bVar6 = bVar27;
      }
      bVar27 = bVar6;
    }
    if ((-1 < iVar18) && (local_4ad4 < bVar27)) {
      for (lVar19 = 0; iVar18 + (int)lVar19 < local_4ad8; lVar19 = lVar19 + 1) {
        local_4ae0[(iVar18 + lVar19) * 4 + 2] = local_4ad4;
      }
    }
    bVar27 = 1;
  }
  *(byte *)(lVar20 + 0x54) = *(byte *)(lVar20 + 0x54) & 0xfe | bVar27;
  local_4420._4_4_ = iVar5;
  if (iVar5 < 0x101) {
    local_4418 = &local_4410;
    iVar18 = 0x100;
  }
  else {
    local_4418 = malloc(__size);
    iVar18 = iVar5;
  }
  local_4420 = CONCAT44(local_4420._4_4_,iVar18);
  QUnicodeTools::initScripts(puVar26,iVar5,(uchar *)local_4418);
  for (lVar19 = 0; (int)lVar19 < iVar5; lVar19 = lVar19 + 1) {
    puVar37[lVar19 * 4] = *(undefined1 *)((long)local_4418 + lVar19);
  }
  if (local_4418 != &local_4410) {
    free(local_4418);
  }
  puVar29 = puVar26 + __size;
  local_4b20 = puVar26;
  while( true ) {
    puVar22 = local_4008;
    uVar41 = *(uint *)(this + 0x60) & 2;
    if (puVar29 <= puVar26) break;
    uVar7 = *puVar26;
    bVar27 = puVar37[1];
    if (uVar7 == 0xa0) {
LAB_0028d67c:
      if ((*(uint *)(this + 0x60) & 1) == 0) {
LAB_0028d5ec:
        bVar27 = bVar27 & 0xf0;
      }
      else {
        bVar27 = bVar27 & 0xf0 | (uVar7 != 0x20) + 5U;
      }
LAB_0028d608:
      puVar37[1] = bVar27;
    }
    else if (uVar7 < 0xa1) {
      if (uVar7 != 9) {
        if (uVar7 != 0x20) goto LAB_0028d5ec;
        goto LAB_0028d67c;
      }
      puVar37[1] = bVar27 & 0xf0 | 7;
      puVar37[2] = local_4ad4;
    }
    else {
      if (uVar7 != 0x2028) {
        if (uVar7 != 0xfffc) goto LAB_0028d5ec;
        bVar27 = bVar27 & 0xf0 | 8;
        goto LAB_0028d608;
      }
      puVar37[1] = bVar27 & 0xf0 | 4;
      if (uVar41 != 0) {
        uVar21 = (long)puVar26 - (long)local_4b20 >> 1;
        FUN_002903c4(*(long *)(this + 0x98) + 0x58);
        uVar21 = -(uVar21 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar21 & 0xffffffff) << 1;
        local_4b20 = (ushort *)
                     (*(long *)(*(long *)(this + 0x98) + 0x58) +
                     *(long *)(*(long *)(*(long *)(this + 0x98) + 0x58) + 0x10));
        puVar26 = (ushort *)((long)local_4b20 + uVar21);
        puVar29 = local_4b20 + __size;
        *(undefined2 *)((long)local_4b20 + uVar21) = 0x21b5;
      }
    }
    puVar26 = puVar26 + 1;
    puVar37 = puVar37 + 4;
  }
  if (uVar41 != 0) {
    puVar37[-3] = puVar37[-3] & 0xf0 | 4;
  }
  cVar13 = FUN_002744c4();
  if (cVar13 == '\0') {
    for (lVar19 = 0; (int)lVar19 < iVar5; lVar19 = lVar19 + 1) {
      uVar41 = (byte)puVar22[lVar19 * 4] - 1 & 0xff;
      if (uVar41 < 0x42) {
        uVar21 = (ulong)(byte)(&DAT_0043030d)[uVar41];
        if ((byte)(&DAT_0043030d)[uVar41] < 0x1d) goto LAB_0028d744;
        uVar12 = 2;
      }
      else {
        uVar21 = 0;
LAB_0028d744:
        uVar12 = (&DAT_0043034f)[uVar21];
      }
      puVar22[lVar19 * 4] = uVar12;
    }
  }
  else {
    for (lVar19 = 0; (int)lVar19 < iVar5; lVar19 = lVar19 + 1) {
      if (((byte)puVar22[lVar19 * 4] < 0x26) &&
         ((1L << ((ulong)(byte)puVar22[lVar19 * 4] & 0x3f) & 0x3c00000008U) != 0)) {
        puVar22[lVar19 * 4] = 2;
      }
    }
  }
  local_4410 = *(long *)(this + 0x98);
  lVar19 = *(long *)(this + 0x48);
  local_4420 = local_4410 + 0x58;
  local_4418 = (long *)local_4008;
  local_4408 = (QTextBoundaryFinder *)0x0;
  if (lVar19 != 0) {
    this_00 = (QTextBlock *)(this + 0x48);
    piVar40 = *(int **)(this + 0xb8);
    uVar17 = QTextBlock::position(this_00);
    plVar4 = (long *)(lVar19 + 0xf8);
    iVar43 = 0;
    uVar21 = FUN_00290820(plVar4,uVar17,0);
    uVar21 = uVar21 & 0xffffffff;
    iVar18 = QTextBlock::position(this_00);
    iVar16 = QTextBlock::length(this_00);
    iVar16 = FUN_00290820(plVar4,iVar18 + iVar16 + -1,0);
    iVar18 = *(int *)(*(long *)(lVar19 + 0xf8) + uVar21 * 0x20 + 0x1c);
    local_4b18 = 0;
LAB_0028d800:
    lVar20 = uVar21 * 0x20;
    lVar19 = *plVar4 + lVar20;
    if ((iVar16 == (int)uVar21) || (*(int *)(lVar19 + 0x1c) != iVar18)) {
      if ((piVar40 != (int *)0x0) && (*piVar40 <= local_4b18)) {
        plVar2 = (long *)(piVar40 + 2);
        piVar40 = (int *)0x0;
        local_4b18 = local_4b18 + *(int *)(*plVar2 + 4);
      }
      uVar36 = FUN_002906a0(this);
      FUN_00290488((QTextFormat *)&local_4a38,uVar36,iVar18);
      cVar13 = QTextFormat::hasProperty((int)(QTextFormat *)&local_4a38);
      if (cVar13 == '\0') {
        lVar38 = FUN_002906a0(this);
        QFont::QFont((QFont *)&local_4828,(QFont *)(lVar38 + 0x18));
        uVar41 = QFont::capitalization((QFont *)&local_4828);
        QFont::~QFont((QFont *)&local_4828);
      }
      else {
        uVar36 = FUN_002906a0(this);
        FUN_00290488((QTextFormat *)&local_4828,uVar36,iVar18);
        uVar41 = QTextFormat::intProperty((QTextFormat *)&local_4828,0x1fe0);
        QTextFormat::~QTextFormat((QTextFormat *)&local_4828);
      }
      QTextFormat::~QTextFormat((QTextFormat *)&local_4a38);
      FUN_00289fc4(&local_4420,iVar43,local_4b18 - iVar43,uVar41);
      if (iVar16 == (int)uVar21) goto LAB_0028d934;
      iVar18 = *(int *)(lVar19 + 0x1c);
      iVar43 = local_4b18;
    }
    local_4b18 = local_4b18 + *(int *)(lVar19 + 0x14);
    lVar19 = *plVar4;
    uVar41 = *(uint *)(lVar19 + lVar20 + 8);
    if (uVar41 == 0) {
      uVar41 = *(uint *)(lVar19 + lVar20);
      uVar32 = uVar21;
      while( true ) {
        uVar21 = (ulong)uVar41;
        if ((*(int *)(lVar19 + uVar32 * 0x20) == 0) ||
           ((int)uVar32 != *(int *)(lVar19 + uVar21 * 0x20 + 8))) break;
        uVar41 = *(uint *)(lVar19 + uVar21 * 0x20);
        uVar32 = uVar21;
      }
    }
    else {
      do {
        uVar21 = (ulong)uVar41;
        uVar41 = *(uint *)(lVar19 + uVar21 * 0x20 + 4);
      } while (uVar41 != 0);
    }
    goto LAB_0028d800;
  }
  if ((((byte)this[0x90] >> 6 & 1) != 0) && (*(long *)(this + 0xb8) != 0)) {
    local_4b18 = 0;
    for (iVar18 = 0; iVar18 < *(int *)(*(long *)(*(long *)(this + 0xb8) + 0x10) + 4);
        iVar18 = iVar18 + 1) {
      piVar40 = (int *)FUN_00290754(*(long *)(this + 0xb8) + 0x10,iVar18);
      cVar13 = QTextFormat::hasProperty((int)(QTextFormat *)(piVar40 + 2));
      if (cVar13 != '\0') {
        if (*piVar40 - local_4b18 != 0) {
          FUN_00289e8c(&local_4420,local_4b18,*piVar40 - local_4b18);
        }
        iVar43 = *piVar40;
        iVar16 = piVar40[1];
        uVar17 = QTextFormat::intProperty((QTextFormat *)(piVar40 + 2),0x1fe0);
        FUN_00289fc4(&local_4420,iVar43,iVar16,uVar17);
        local_4b18 = *piVar40 + piVar40[1];
      }
    }
    if (iVar5 - local_4b18 != 0) {
      FUN_00289e8c(&local_4420,local_4b18,iVar5 - local_4b18);
    }
    goto LAB_0028da4c;
  }
  local_4b18 = 0;
  uVar41 = *(byte *)(*(long *)(this + 0x30) + 0x48) >> 4 & 7;
LAB_0028d950:
  FUN_00289fc4(&local_4420,local_4b18,iVar5,uVar41);
LAB_0028da4c:
  addRequiredBoundaries(this);
  resolveFormats(this);
  pQVar10 = local_4408;
  if (local_4408 != (QTextBoundaryFinder *)0x0) {
    QTextBoundaryFinder::~QTextBoundaryFinder(local_4408);
    operator_delete(pQVar10);
  }
  if (local_4008 != auStack_4000) {
    free(local_4008);
  }
  return;
LAB_0028d934:
  if (iVar5 <= local_4b18) goto LAB_0028da4c;
  iVar5 = iVar5 - local_4b18;
  goto LAB_0028d950;
}

