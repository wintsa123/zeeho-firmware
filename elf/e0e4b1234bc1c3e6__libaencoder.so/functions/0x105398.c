// 功能：功能未能确认；可见对 NEON_smaxv、NEON_smax 的调用。
// rea decompile_all
// name: AudioAACENCAACQuantize
// address: 0x105398
// body: available
// range: 0x105398-0x105533 inclusive
// range: 0x105538-0x10617b inclusive
// range: 0x106180-0x1061eb inclusive
// range: 0x1061f0-0x1064bb inclusive
// range: 0x1064c0-0x1064f3 inclusive
// range: 0x1064f8-0x106533 inclusive
// range: 0x106538-0x10654b inclusive
// range: 0x106550-0x10672b inclusive
// range: 0x106730-0x10678b inclusive
// range: 0x106790-0x106833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAACENCAACQuantize(long param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *__s;
  ushort uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  ulong uVar23;
  long lVar24;
  size_t __n;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  int *in_x5;
  int *piVar29;
  int iVar30;
  long in_x6;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  long lVar43;
  undefined1 auVar44 [16];
  long lVar48;
  undefined1 auVar45 [16];
  long lVar49;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int *local_e8;
  long local_48;
  int local_40;
  int local_20;
  uint local_1c;
  long local_8;
  
  piVar20 = (int *)(param_1 + 0x14);
  lVar19 = param_1 + 0x2f5d8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  __s = (int *)(param_1 + 0x307d8);
  if (0 < *(int *)(param_1 + 0x23c)) {
    iVar42 = 0;
    piVar22 = piVar20;
    do {
      *piVar22 = 0;
      iVar42 = iVar42 + 1;
      piVar22 = piVar22 + 1;
    } while (iVar42 < *(int *)(param_1 + 0x23c));
  }
  lVar24 = 0;
  iVar42 = 0;
  do {
    uVar13 = *(uint *)((long)in_x5 + lVar24);
    lVar15 = 0x7fffffff;
    uVar37 = -uVar13;
    if (-1 < (int)uVar13) {
      uVar37 = uVar13;
    }
    if (uVar13 != 0) {
      if (uVar37 >> 0x10 == 0) {
        iVar34 = 0x19;
        iVar30 = 0x11;
        uVar13 = uVar37 << 0x10;
      }
      else {
        iVar34 = 9;
        iVar30 = 1;
        uVar13 = uVar37;
      }
      if (uVar13 >> 0x18 == 0) {
        uVar13 = uVar13 << 8;
        iVar30 = iVar34;
      }
      if (uVar13 >> 0x1c == 0) {
        uVar13 = uVar13 << 4;
        iVar30 = iVar30 + 4;
      }
      if (uVar13 >> 0x1e == 0) {
        iVar30 = iVar30 + 2;
        uVar13 = uVar13 << 2;
      }
      uVar13 = iVar30 + ((int)uVar13 >> 0x1f);
      uVar21 = uVar37 << (ulong)(uVar13 & 0x1c);
      uVar4 = *(ushort *)(AudioAACENCsqrt_14table + (ulong)((uVar21 >> 0x19) - 8) * 2);
      uVar23 = (ulong)(0x28000 -
                      (int)((ulong)((uint)uVar4 * (uint)uVar4) * (ulong)((uint)uVar4 * (uint)uVar4)
                            * (ulong)(uVar21 >> 0x11) >> 0x20)) * (ulong)uVar4 * 0x80 >> 1 &
               0xffffffff;
      lVar15 = (long)(int)((uint)((0xa0000000 -
                                  (int)((((uVar21 * uVar23 >> 0x20) * uVar23 >> 0x20) * uVar23 >>
                                        0x20) * uVar23 >> 0x1f)) * uVar23 >> 0x20) >>
                          (ulong)(7 - (uVar13 >> 2) & 0x1f));
    }
    *(int *)(lVar19 + lVar24) = (int)((ulong)((int)(uVar37 << 1) * lVar15) >> 0x20);
    lVar24 = lVar24 + 4;
    if (1e-20 < (double)(int)uVar37) {
      iVar42 = iVar42 + 1;
    }
  } while (lVar24 != 0x1000);
  if (iVar42 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    memset(__s,0,0x1000);
    goto LAB_001065b0;
  }
  piVar22 = (int *)(param_1 + 0x240);
  iVar34 = 0x55cccd;
  iVar42 = *(int *)(param_1 + 0x23c);
  iVar30 = *(int *)(param_1 + 0x628);
  iVar12 = (int)*(double *)(in_x6 + 0x10);
  lVar24 = *(long *)(param_1 + 0x630);
  if ((iVar12 != 0) && (iVar34 = 0, iVar12 != 0)) {
    iVar34 = 0x55cccd / iVar12;
  }
  if (0 < iVar42) {
    local_8 = param_1 + 0x305d8;
    uVar37 = (iVar42 - 4U >> 2) + 1;
    iVar12 = uVar37 * 4;
    if (iVar42 - 1U < 4) {
      iVar50 = 0;
      iVar12 = 0;
LAB_001055f8:
      if (piVar22[iVar12] < iVar30) {
        iVar50 = iVar12;
      }
      if (iVar12 + 1 < iVar42) {
        if (piVar22[(long)iVar12 + 1] < iVar30) {
          iVar50 = iVar12 + 1;
        }
        if (iVar12 + 2 < iVar42) {
          if (piVar22[(long)iVar12 + 2] < iVar30) {
            iVar50 = iVar12 + 2;
          }
          if ((iVar12 + 3 < iVar42) && (piVar22[(long)iVar12 + 3] < iVar30)) {
            iVar50 = iVar12 + 3;
          }
        }
      }
    }
    else {
      auVar44 = ZEXT816(0);
      iVar54 = 2;
      iVar56 = 3;
      iVar50 = 0;
      iVar52 = 1;
      uVar13 = 0;
      puVar28 = (undefined8 *)(param_1 + 0x240);
      do {
        uVar13 = uVar13 + 1;
        auVar7._4_4_ = iVar52;
        auVar7._0_4_ = iVar50;
        auVar7._8_4_ = iVar54;
        auVar7._12_4_ = iVar56;
        auVar11._4_4_ = -(uint)(iVar30 <= (int)((ulong)*puVar28 >> 0x20));
        auVar11._0_4_ = -(uint)(iVar30 <= (int)*puVar28);
        auVar11._8_4_ = -(uint)(iVar30 <= (int)puVar28[1]);
        auVar11._12_4_ = -(uint)(iVar30 <= (int)((ulong)puVar28[1] >> 0x20));
        auVar44 = auVar44 ^ (auVar44 ^ auVar7) & ~auVar11;
        iVar50 = iVar50 + 4;
        iVar52 = iVar52 + 4;
        iVar54 = iVar54 + 4;
        iVar56 = iVar56 + 4;
        puVar28 = puVar28 + 2;
      } while (uVar13 < uVar37);
      iVar50 = NEON_smaxv(auVar44,4);
      if (iVar12 != iVar42) goto LAB_001055f8;
    }
    lVar15 = 0;
    do {
      if (iVar50 < (int)lVar15) {
        *(undefined4 *)(local_8 + lVar15 * 4) = 0;
      }
      else {
        iVar12 = *piVar22;
        iVar52 = piVar22[1];
        if (iVar12 < iVar52) {
          iVar54 = iVar52 - iVar12;
          uVar37 = (iVar54 - 4U >> 2) + 1;
          iVar56 = uVar37 * 4;
          if ((uint)((iVar52 + -1) - iVar12) < 3) {
            lVar43 = 0;
            iVar51 = iVar12;
LAB_001056f4:
            lVar43 = lVar43 + (long)in_x5[iVar51] * (long)in_x5[iVar51];
            if ((iVar51 + 1 < iVar52) &&
               (lVar43 = lVar43 + (long)in_x5[(long)iVar51 + 1] * (long)in_x5[(long)iVar51 + 1],
               iVar51 + 2 < iVar52)) {
              lVar43 = lVar43 + (long)in_x5[(long)iVar51 + 2] * (long)in_x5[(long)iVar51 + 2];
            }
          }
          else {
            lVar43 = 0;
            lVar48 = 0;
            lVar16 = 0;
            do {
              lVar18 = lVar16 + 1;
              uVar9 = *(undefined8 *)(in_x5 + (long)iVar12 + lVar16 * 4 + 2);
              iVar55 = (int)uVar9;
              iVar57 = (int)((ulong)uVar9 >> 0x20);
              uVar9 = *(undefined8 *)(in_x5 + (long)iVar12 + lVar16 * 4);
              iVar51 = (int)uVar9;
              iVar53 = (int)((ulong)uVar9 >> 0x20);
              lVar43 = lVar43 + (long)iVar51 * (long)iVar51 + (long)iVar55 * (long)iVar55;
              lVar48 = lVar48 + (long)iVar53 * (long)iVar53 + (long)iVar57 * (long)iVar57;
              lVar16 = lVar18;
            } while ((uint)lVar18 < uVar37);
            lVar43 = lVar43 + lVar48;
            iVar51 = iVar56 + iVar12;
            if (iVar56 != iVar54) goto LAB_001056f4;
          }
          lVar43 = lVar43 * iVar30 * 0xe;
        }
        else if (iVar12 == iVar52) {
          lVar43 = 0;
          iVar54 = 1;
        }
        else {
          iVar54 = iVar52 - iVar12;
          lVar43 = 0;
        }
        if (lVar24 == 0) {
          lVar24 = 1;
        }
        lVar16 = 0;
        if (iVar54 * lVar24 != 0) {
          lVar16 = lVar43 / (iVar54 * lVar24);
        }
        lVar16 = (long)((iVar30 - iVar12) * 10) + lVar16 * iVar30;
        lVar43 = 0;
        if (lVar16 != 0) {
          lVar43 = (long)(iVar30 * 0x50000) / lVar16;
        }
        *(int *)(local_8 + lVar15 * 4) = (int)((ulong)(lVar43 * iVar34) >> 0x10);
      }
      lVar15 = lVar15 + 1;
      piVar22 = piVar22 + 1;
    } while ((int)lVar15 < iVar42);
    iVar42 = *(int *)(param_1 + 0x23c);
  }
  local_8 = param_1 + 0x305d8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  lVar24 = 0;
  piVar22 = piVar20;
  if (0 < iVar42) {
    do {
      uVar37 = piVar22[0x8b];
      iVar30 = piVar22[0x8c];
      if (*(int *)(local_8 + lVar24 * 4) == 0) {
        if (iVar30 <= (int)uVar37) goto LAB_00105fe4;
LAB_00105fac:
        __n = ((ulong)((iVar30 + -1) - uVar37) + 1) * 4;
        if (iVar30 <= (int)uVar37) {
          __n = 4;
        }
        memset((void *)(param_1 + ((long)(int)uVar37 + 0xc1f6) * 4),0,__n);
        iVar42 = *(int *)(param_1 + 0x23c);
      }
      else if ((int)uVar37 < iVar30) {
        uVar5 = iVar30 - uVar37;
        uVar23 = (ulong)uVar5;
        uVar27 = (iVar30 + -1) - uVar37;
        uVar13 = (uVar5 - 4 >> 2) + 1;
        uVar21 = uVar13 * 4;
        if (uVar27 < 3) {
          iVar42 = 0;
          uVar26 = uVar37;
LAB_00105838:
          iVar34 = *(int *)(lVar19 + (long)(int)uVar26 * 4);
          if (iVar42 < iVar34) {
            iVar42 = iVar34;
          }
          if ((int)(uVar26 + 1) < iVar30) {
            lVar15 = lVar19 + (long)(int)uVar26 * 4;
            iVar34 = *(int *)(lVar15 + 4);
            if (iVar42 < iVar34) {
              iVar42 = iVar34;
            }
            if ((int)(uVar26 + 2) < iVar30) {
              iVar34 = *(int *)(lVar15 + 8);
              if (iVar42 < iVar34) {
                iVar42 = iVar34;
              }
            }
          }
        }
        else {
          auVar44 = ZEXT816(0);
          lVar15 = 0;
          do {
            lVar43 = lVar15 * 0x10;
            lVar15 = lVar15 + 1;
            pauVar6 = (undefined1 (*) [12])(param_1 + ((long)(int)uVar37 + 0xbd76) * 4 + lVar43);
            auVar8._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar6 + 8) >> 0x20);
            auVar8._0_12_ = *pauVar6;
            auVar44 = NEON_smax(auVar44,auVar8,4);
          } while ((uint)lVar15 < uVar13);
          iVar42 = NEON_smaxv(auVar44,4);
          uVar26 = uVar21 + uVar37;
          if (uVar21 != uVar5) goto LAB_00105838;
        }
        lVar15 = (long)(int)uVar37;
        if (iVar42 < 10) goto LAB_00105fac;
        local_40 = 0;
        if (iVar42 != 0) {
          local_40 = 0x40000000 / iVar42;
        }
        lVar43 = lVar15 + 0xbd76;
        iVar42 = AudioAACENClog2x(iVar42);
        uVar39 = param_1 + lVar43 * 4;
        uVar26 = -(int)(uVar39 >> 2) & 3;
        uVar17 = (ulong)uVar26;
        if (uVar5 < uVar26) {
          uVar17 = uVar23;
        }
        uVar31 = uVar17;
        if (uVar5 < 5) {
          uVar31 = uVar23;
        }
        uVar26 = (uint)uVar31;
        if (uVar26 == 0) {
          uVar35 = uVar37;
LAB_00105990:
          uVar2 = ((uVar5 - uVar26) - 4 >> 2) + 1;
          iVar34 = uVar2 * 4;
          if (2 < (uVar5 - 1) - uVar26) {
            lVar16 = 0;
            uVar40 = 0;
            lVar48 = param_1 + (uVar31 + lVar43) * 4;
            do {
              piVar29 = (int *)(lVar48 + lVar16);
              uVar40 = uVar40 + 1;
              auVar44._0_8_ = CONCAT44(piVar29[1] * local_40,*piVar29 * local_40);
              auVar44._8_4_ = piVar29[2] * local_40;
              auVar44._12_4_ = piVar29[3] * local_40;
              puVar28 = (undefined8 *)(lVar48 + lVar16);
              puVar28[1] = auVar44._8_8_;
              *puVar28 = auVar44._0_8_;
              lVar16 = lVar16 + 0x10;
            } while (uVar40 < uVar2);
            uVar35 = uVar35 + iVar34;
            if (iVar34 == uVar5 - uVar26) goto LAB_00105a40;
          }
          lVar16 = (long)(int)uVar35;
          *(int *)(lVar19 + lVar16 * 4) = *(int *)(lVar19 + lVar16 * 4) * local_40;
          if (((int)(uVar35 + 1) < iVar30) &&
             (lVar48 = lVar16 * 4 + 4,
             *(int *)(lVar19 + lVar48) = *(int *)(lVar19 + lVar48) * local_40,
             (int)(uVar35 + 2) < iVar30)) {
            lVar16 = lVar16 * 4 + 8;
            *(int *)(lVar19 + lVar16) = *(int *)(lVar19 + lVar16) * local_40;
          }
        }
        else {
          uVar35 = uVar37 + 1;
          lVar16 = lVar15 * 4;
          *(int *)(lVar19 + lVar15 * 4) = *(int *)(lVar19 + lVar15 * 4) * local_40;
          if (uVar26 != 1) {
            *(int *)(lVar19 + lVar16 + 4) = *(int *)(lVar19 + lVar16 + 4) * local_40;
            uVar35 = uVar37 + 2;
            if (uVar26 != 2) {
              *(int *)(lVar19 + lVar16 + 8) = *(int *)(lVar19 + lVar16 + 8) * local_40;
              uVar35 = uVar37 + 3;
              if (uVar26 == 4) {
                uVar35 = uVar37 + 4;
                *(int *)(lVar19 + lVar16 + 0xc) = *(int *)(lVar19 + lVar16 + 0xc) * local_40;
              }
            }
          }
          if (uVar5 != uVar26) goto LAB_00105990;
        }
LAB_00105a40:
        uVar2 = uVar37 + 3;
        uVar35 = uVar37 + 2;
        local_1c = uVar37 + 1;
        *piVar22 = -((int)((ulong)((long)iVar42 * 0x555) >> 0x20) + 2 >> 2);
        uVar26 = (uint)uVar17;
        if (uVar5 < 5) {
          uVar26 = uVar5;
        }
        if (uVar26 == 0) {
          uVar40 = uVar37;
        }
        else {
          lVar16 = lVar15 * 4;
          __s[lVar15] = *(int *)(lVar19 + lVar15 * 4) + 0x20000000 >> 0x1e;
          uVar40 = local_1c;
          if (uVar26 != 1) {
            __s[lVar15 + 1] = *(int *)(lVar19 + lVar16 + 4) + 0x20000000 >> 0x1e;
            uVar40 = uVar35;
            if (uVar26 != 2) {
              __s[lVar15 + 2] = *(int *)(lVar19 + lVar16 + 8) + 0x20000000 >> 0x1e;
              uVar40 = uVar2;
              if (uVar26 == 4) {
                uVar40 = uVar37 + 4;
                __s[lVar15 + 3] = *(int *)(lVar19 + lVar16 + 0xc) + 0x20000000 >> 0x1e;
              }
            }
          }
          if (uVar5 == uVar26) goto LAB_00105bb0;
        }
        uVar14 = ((uVar5 - uVar26) - 4 >> 2) + 1;
        iVar42 = uVar14 * 4;
        if (2 < (uVar5 - 1) - uVar26) {
          uVar38 = 0;
          lVar16 = 0;
          do {
            piVar29 = (int *)(param_1 + (lVar43 + (ulong)uVar26) * 4 + lVar16);
            uVar38 = uVar38 + 1;
            auVar45._0_8_ = CONCAT44(piVar29[1] + 0x20000000 >> 0x1e,*piVar29 + 0x20000000 >> 0x1e);
            auVar45._8_4_ = piVar29[2] + 0x20000000 >> 0x1e;
            auVar45._12_4_ = piVar29[3] + 0x20000000 >> 0x1e;
            puVar28 = (undefined8 *)(param_1 + (lVar15 + 0xc1f6 + (ulong)uVar26) * 4 + lVar16);
            puVar28[1] = auVar45._8_8_;
            *puVar28 = auVar45._0_8_;
            lVar16 = lVar16 + 0x10;
          } while (uVar38 < uVar14);
          uVar40 = uVar40 + iVar42;
          if (iVar42 == uVar5 - uVar26) goto LAB_00105bb0;
        }
        lVar16 = (long)(int)uVar40;
        __s[lVar16] = *(int *)(lVar19 + lVar16 * 4) + 0x20000000 >> 0x1e;
        if (((int)(uVar40 + 1) < iVar30) &&
           (__s[lVar16 + 1] = *(int *)(lVar19 + lVar16 * 4 + 4) + 0x20000000 >> 0x1e,
           (int)(uVar40 + 2) < iVar30)) {
          __s[lVar16 + 2] = *(int *)(lVar19 + lVar16 * 4 + 8) + 0x20000000 >> 0x1e;
        }
LAB_00105bb0:
        local_48 = lVar15 + 0xc1f6;
        lVar16 = lVar15 * 4;
        uVar33 = -(ulong)(local_1c >> 0x1f) & 0xfffffffc00000000 | (ulong)local_1c << 2;
        uVar31 = -(ulong)(uVar35 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar35 << 2;
        uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        uVar26 = -(int)(uVar39 >> 2) & 3;
        uVar40 = uVar37;
        if (2 < uVar27) {
          uVar40 = uVar21 + uVar37;
        }
        if (uVar5 < uVar26) {
          uVar26 = uVar5;
        }
        iVar34 = 0x81;
        local_20 = 0x40000000;
        iVar12 = 0x7fffffff;
        iVar42 = 0x40000;
        uVar14 = 8;
        do {
          if (uVar27 < 3) {
            lVar48 = 0;
LAB_00105cd0:
            lVar48 = lVar48 + __s[(int)uVar40] * __s[(int)uVar40];
            if (((int)(uVar40 + 1) < iVar30) &&
               (lVar48 = lVar48 + __s[(int)(uVar40 + 1)] * __s[(int)(uVar40 + 1)],
               (int)(uVar40 + 2) < iVar30)) {
              lVar48 = lVar48 + __s[(int)(uVar40 + 2)] * __s[(int)(uVar40 + 2)];
            }
          }
          else {
            lVar48 = 0;
            lVar49 = 0;
            lVar18 = 0;
            do {
              lVar32 = lVar18 * 0x10;
              lVar18 = lVar18 + 1;
              puVar28 = (undefined8 *)(param_1 + lVar43 * 4 + 0x1200 + lVar32);
              uVar9 = puVar28[1];
              iVar54 = (int)uVar9;
              iVar56 = (int)((ulong)uVar9 >> 0x20);
              uVar9 = *puVar28;
              iVar50 = (int)uVar9;
              iVar52 = (int)((ulong)uVar9 >> 0x20);
              lVar48 = lVar48 + iVar50 * iVar50 + (long)(iVar54 * iVar54);
              lVar49 = lVar49 + iVar52 * iVar52 + (long)(iVar56 * iVar56);
            } while ((uint)lVar18 < uVar13);
            lVar48 = lVar48 + lVar49;
            if (uVar21 != uVar5) goto LAB_00105cd0;
          }
          if (lVar48 == 0) {
            lVar48 = 1;
          }
          uVar38 = -uVar14;
          if (-1 < (int)uVar14) {
            uVar38 = uVar14;
          }
          iVar50 = 0;
          if (lVar48 != 0) {
            iVar50 = (int)((long)(int)(uVar5 * 0x8000) / lVar48);
          }
          if ((int)uVar38 < 3) {
            iVar52 = *(int *)(local_8 + lVar24 * 4);
LAB_00105d30:
            uVar41 = uVar14;
            if ((int)uVar14 < 1) {
              uVar38 = -uVar14;
              if ((int)uVar14 < -1) {
LAB_001064dc:
                local_20 = local_40;
                if (((uint)(iVar52 < iVar50) & uVar41 >> 0x1f) != 0) {
                  uVar41 = -((int)uVar41 >> 1);
                }
                goto LAB_00105d64;
              }
              iVar12 = iVar50;
              local_20 = local_40;
            }
            else {
              if (iVar12 <= iVar50) {
LAB_00106518:
                uVar14 = uVar41;
                if ((int)uVar41 < 3) goto LAB_00105d48;
                uVar41 = 2;
                bVar1 = iVar50 <= iVar52;
                iVar50 = iVar12;
                if (bVar1) {
LAB_001061e4:
                  uVar41 = -((int)uVar41 >> 1);
                  goto LAB_00105d64;
                }
                iVar52 = 0x22;
                goto LAB_00105d6c;
              }
              iVar12 = iVar50;
              local_20 = local_40;
LAB_00105d48:
              uVar38 = -uVar14;
              if (-1 < (int)uVar14) {
                uVar38 = uVar14;
              }
              if (1 < (int)uVar38) {
                bVar1 = iVar50 <= iVar52;
                iVar50 = iVar12;
                uVar41 = uVar14;
                if (0 < (int)uVar14 && bVar1) goto LAB_001061e4;
                goto LAB_00105d64;
              }
            }
            if (iVar50 <= iVar52) goto LAB_00105f98;
            iVar52 = uVar38 + 0x20;
            uVar41 = uVar14;
          }
          else {
            iVar52 = *(int *)(local_8 + lVar24 * 4);
            if (iVar52 == 0) {
              iVar52 = 1;
              *(undefined4 *)(local_8 + lVar24 * 4) = 1;
            }
            iVar54 = 0;
            if (iVar52 != 0) {
              iVar54 = (iVar50 << 4) / iVar52;
            }
            uVar41 = iVar54 - 0x10;
            uVar3 = -uVar41;
            if (-1 < (int)uVar41) {
              uVar3 = uVar41;
            }
            if ((int)uVar38 <= (int)uVar3) goto LAB_00105d30;
            if ((int)uVar3 < 2) {
              if ((int)uVar41 < 1) {
                uVar41 = 0xfffffffe;
                goto LAB_001064dc;
              }
              if (iVar50 < iVar12) {
                iVar12 = iVar50;
                local_20 = local_40;
              }
              uVar14 = 2;
              goto LAB_00105d48;
            }
            if ((int)uVar41 < 1) {
              goto LAB_001064dc;
            }
            if (iVar12 <= iVar50) goto LAB_00106518;
            local_20 = local_40;
            if (0 < (int)uVar41 && iVar50 <= iVar52) goto LAB_001061e4;
LAB_00105d64:
            iVar52 = uVar41 + 0x20;
            iVar12 = iVar50;
            if (iVar52 == 0) goto LAB_00105f98;
          }
LAB_00105d6c:
          if (0x1ffeff < (iVar42 >> 0xf) * iVar52) {
            if (local_40 == 0) {
              lVar48 = 1;
              local_40 = 1;
            }
            else {
              lVar48 = (long)local_40;
            }
            lVar18 = 0;
            if (lVar48 != 0) {
              lVar18 = ((long)local_20 * (long)iVar42) / lVar48;
            }
            uVar39 = (long)iVar42 * (long)(int)(lVar18 >> 0xd) >> 5;
            uVar13 = AudioAACENClog2x(uVar39 & 0xffffffff);
            uVar17 = AudioAACENClog2x(local_40);
            iVar42 = (int)uVar39;
            uVar39 = (ulong)uVar26;
            if (uVar5 < 5) {
              uVar39 = uVar23;
            }
            *piVar22 = ((int)((ulong)((long)(int)(((uint)(uVar17 >> 1) & 0x7fffffff) + (uVar13 >> 1)
                                                 ) * 0x555) >> 0x20) + 1 >> 1) + -0x100;
            uVar13 = (uint)uVar39;
            if (uVar13 != 0) {
              __s[lVar15] = (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar16)) >> 0x20) +
                            0x8000 >> 0x10;
              if (uVar13 == 1) {
                uVar37 = local_1c;
              }
              else {
                __s[lVar15 + 1] =
                     (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar16 + 4)) >> 0x20) +
                     0x8000 >> 0x10;
                if (uVar13 == 2) {
                  uVar37 = uVar35;
                }
                else {
                  __s[lVar15 + 2] =
                       (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar16 + 8)) >> 0x20) +
                       0x8000 >> 0x10;
                  if (uVar13 == 4) {
                    __s[lVar15 + 3] =
                         (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar16 + 0xc)) >> 0x20
                              ) + 0x8000 >> 0x10;
                    uVar37 = uVar37 + 4;
                  }
                  else {
                    uVar37 = uVar2;
                  }
                }
              }
              if (uVar5 == uVar13) goto LAB_00105f98;
            }
            uVar21 = ((uVar5 - uVar13) - 4 >> 2) + 1;
            iVar34 = uVar21 * 4;
            if ((uVar5 - 1) - uVar13 < 3) goto LAB_00105f28;
            lVar15 = 0;
            uVar27 = 0;
            do {
              piVar29 = (int *)(param_1 + (lVar43 + uVar39) * 4 + lVar15);
              uVar27 = uVar27 + 1;
              auVar46._0_8_ =
                   CONCAT44((int)((ulong)((long)iVar42 * (long)piVar29[1]) >> 0x20) + 0x8000 >> 0x10
                            ,(int)((ulong)((long)iVar42 * (long)*piVar29) >> 0x20) + 0x8000 >> 0x10)
              ;
              auVar46._8_4_ =
                   (int)((ulong)((long)iVar42 * (long)piVar29[2]) >> 0x20) + 0x8000 >> 0x10;
              auVar46._12_4_ =
                   (int)((ulong)((long)iVar42 * (long)piVar29[3]) >> 0x20) + 0x8000 >> 0x10;
              puVar28 = (undefined8 *)(param_1 + (local_48 + uVar39) * 4 + lVar15);
              puVar28[1] = auVar46._8_8_;
              *puVar28 = auVar46._0_8_;
              lVar15 = lVar15 + 0x10;
            } while (uVar27 < uVar21);
            uVar37 = uVar37 + iVar34;
            if (iVar34 != uVar5 - uVar13) {
LAB_00105f28:
              lVar15 = (long)(int)uVar37;
              __s[lVar15] = (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar15 * 4)) >>
                                 0x20) + 0x8000 >> 0x10;
              if (((int)(uVar37 + 1) < iVar30) &&
                 (__s[lVar15 + 1] =
                       (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar15 * 4 + 4)) >> 0x20
                            ) + 0x8000 >> 0x10, (int)(uVar37 + 2) < iVar30)) {
                __s[lVar15 + 2] =
                     (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar15 * 4 + 8)) >> 0x20)
                     + 0x8000 >> 0x10;
              }
            }
LAB_00105f98:
            iVar42 = *(int *)(param_1 + 0x23c);
            goto LAB_00105fec;
          }
          if (-0xb < *piVar22) goto LAB_00105f98;
          iVar42 = iVar42 * iVar52 >> 5;
          uVar14 = AudioAACENClog2x(iVar42);
          uVar39 = AudioAACENClog2x(local_40);
          *piVar22 = ((int)((ulong)((long)(int)(((uint)(uVar39 >> 1) & 0x7fffffff) + (uVar14 >> 1))
                                   * 0x555) >> 0x20) + 1 >> 1) + -0x100;
          uVar14 = uVar26;
          if (uVar5 < 5) {
            uVar14 = uVar5;
          }
          if (uVar14 == 0) {
            uVar38 = uVar37;
LAB_00106334:
            uVar3 = ((uVar5 - uVar14) - 4 >> 2) + 1;
            iVar50 = uVar3 * 4;
            if (2 < (uVar5 - 1) - uVar14) {
              uVar36 = 0;
              lVar48 = 0;
              do {
                piVar29 = (int *)(param_1 + (lVar43 + (ulong)uVar14) * 4 + lVar48);
                uVar36 = uVar36 + 1;
                auVar47._0_8_ =
                     CONCAT44((int)((ulong)((long)iVar42 * (long)piVar29[1]) >> 0x20) + 0x8000 >>
                              0x10,(int)((ulong)((long)iVar42 * (long)*piVar29) >> 0x20) + 0x8000 >>
                                   0x10);
                auVar47._8_4_ =
                     (int)((ulong)((long)iVar42 * (long)piVar29[2]) >> 0x20) + 0x8000 >> 0x10;
                auVar47._12_4_ =
                     (int)((ulong)((long)iVar42 * (long)piVar29[3]) >> 0x20) + 0x8000 >> 0x10;
                puVar28 = (undefined8 *)(param_1 + (local_48 + (ulong)uVar14) * 4 + lVar48);
                puVar28[1] = auVar47._8_8_;
                *puVar28 = auVar47._0_8_;
                lVar48 = lVar48 + 0x10;
              } while (uVar36 < uVar3);
              uVar38 = uVar38 + iVar50;
              if (iVar50 == uVar5 - uVar14) goto LAB_00106438;
            }
            lVar48 = (long)(int)uVar38;
            __s[lVar48] = (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar48 * 4)) >> 0x20)
                          + 0x8000 >> 0x10;
            if (((int)(uVar38 + 1) < iVar30) &&
               (__s[lVar48 + 1] =
                     (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar48 * 4 + 4)) >> 0x20)
                     + 0x8000 >> 0x10, (int)(uVar38 + 2) < iVar30)) {
              __s[lVar48 + 2] =
                   (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar48 * 4 + 8)) >> 0x20) +
                   0x8000 >> 0x10;
            }
          }
          else {
            __s[lVar15] = (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + lVar16)) >> 0x20) +
                          0x8000 >> 0x10;
            uVar38 = local_1c;
            if (uVar14 != 1) {
              *(int *)((long)__s + uVar33) =
                   (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + uVar33)) >> 0x20) + 0x8000
                   >> 0x10;
              uVar38 = uVar35;
              if (uVar14 != 2) {
                *(int *)((long)__s + uVar31) =
                     (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + uVar31)) >> 0x20) + 0x8000
                     >> 0x10;
                uVar38 = uVar2;
                if (uVar14 == 4) {
                  *(int *)((long)__s + uVar17) =
                       (int)((ulong)((long)iVar42 * (long)*(int *)(lVar19 + uVar17)) >> 0x20) +
                       0x8000 >> 0x10;
                  uVar38 = uVar37 + 4;
                }
              }
            }
            if (uVar5 != uVar14) goto LAB_00106334;
          }
LAB_00106438:
          iVar34 = iVar34 + -1;
          uVar14 = uVar41;
          if (iVar34 == 0) goto LAB_00105f98;
        } while( true );
      }
LAB_00105fe4:
      *piVar22 = 10;
LAB_00105fec:
      lVar24 = lVar24 + 1;
      piVar22 = piVar22 + 1;
    } while ((int)lVar24 < iVar42);
  }
  if (__s < in_x5 + 4 && in_x5 < (int *)(param_1 + 0x307e8U)) {
    lVar19 = 0;
    do {
      iVar42 = -1;
      if (-1 < *(int *)((long)in_x5 + lVar19)) {
        iVar42 = 1;
      }
      *(int *)((long)__s + lVar19) = *(int *)((long)__s + lVar19) * iVar42;
      lVar19 = lVar19 + 4;
    } while (lVar19 != 0x1000);
  }
  else {
    uVar37 = (uint)-((ulong)__s >> 2) & 3;
    if ((-((ulong)__s >> 2) & 3) == 0) {
      uVar13 = 0;
      iVar30 = 0x400;
      iVar42 = 0x400;
      iVar34 = 0x400;
      uVar23 = 0;
      uVar37 = 0x100;
    }
    else {
      iVar42 = -1;
      if (-1 < *in_x5) {
        iVar42 = 1;
      }
      *(int *)(param_1 + 0x307d8) = iVar42 * *(int *)(param_1 + 0x307d8);
      uVar13 = uVar37;
      if (uVar37 == 1) {
        iVar30 = 0x3ff;
      }
      else {
        iVar42 = -1;
        if (-1 < in_x5[1]) {
          iVar42 = 1;
        }
        *(int *)(param_1 + 0x307dc) = iVar42 * *(int *)(param_1 + 0x307dc);
        if (uVar37 == 3) {
          iVar30 = 0x3fd;
          iVar42 = -1;
          if (-1 < in_x5[2]) {
            iVar42 = 1;
          }
          *(int *)(param_1 + 0x307e0) = iVar42 * *(int *)(param_1 + 0x307e0);
        }
        else {
          iVar30 = 0x3fe;
          uVar13 = 2;
        }
      }
      uVar23 = (ulong)uVar37;
      iVar42 = 0x400 - uVar37;
      uVar37 = 0xff;
      iVar34 = 0x3fc;
    }
    lVar19 = 0;
    lVar24 = param_1 + uVar23 * 4 + 0x307d8;
    uVar21 = 0;
    do {
      auVar44 = *(undefined1 (*) [16])((long)in_x5 + lVar19 + uVar23 * 4);
      uVar21 = uVar21 + 1;
      puVar28 = (undefined8 *)(lVar24 + lVar19);
      uVar10 = puVar28[1];
      uVar9 = *puVar28;
      piVar22 = (int *)(lVar24 + lVar19);
      piVar22[2] = (int)uVar10 * (-(uint)(auVar44._8_4_ < 0) & 0xfffffffe ^ 1);
      piVar22[3] = (int)((ulong)uVar10 >> 0x20) * (-(uint)(auVar44._8_8_ < 0) & 0xfffffffe ^ 1);
      *piVar22 = (int)uVar9 * (-(uint)(auVar44._0_4_ < 0) & 0xfffffffe ^ 1);
      piVar22[1] = (int)((ulong)uVar9 >> 0x20) * (-(uint)(auVar44._4_4_ < 0) & 0xfffffffe ^ 1);
      lVar19 = lVar19 + 0x10;
    } while (uVar21 < uVar37);
    if (iVar34 != iVar42) {
      lVar19 = (long)(int)(iVar34 + uVar13);
      iVar42 = -1;
      if (-1 < in_x5[lVar19]) {
        iVar42 = 1;
      }
      __s[lVar19] = __s[lVar19] * iVar42;
      if (iVar30 - iVar34 != 1) {
        iVar42 = -1;
        if (-1 < in_x5[lVar19 + 1]) {
          iVar42 = 1;
        }
        __s[lVar19 + 1] = __s[lVar19 + 1] * iVar42;
        if (iVar30 - iVar34 != 2) {
          iVar42 = -1;
          if (-1 < in_x5[lVar19 + 2]) {
            iVar42 = 1;
          }
          __s[lVar19 + 2] = __s[lVar19 + 2] * iVar42;
        }
      }
    }
  }
LAB_001065b0:
  local_e8 = (int *)(param_1 + 0x240);
  AudioAACENCBitSearch(param_1,__s);
  iVar42 = *(int *)(param_1 + 0x23c);
  if (iVar42 < 1) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    piVar22 = (int *)(param_1 + 0x63c);
    iVar30 = 0;
    piVar25 = piVar20;
    piVar29 = piVar22;
    do {
      iVar34 = *piVar29;
      iVar30 = iVar30 + 1;
      piVar29 = piVar29 + 1;
      if (1 < iVar34 - 0xeU) {
        *piVar25 = (*(int *)(param_1 + 0x10) - *piVar25) + 100;
        iVar42 = *(int *)(param_1 + 0x23c);
      }
      piVar25 = piVar25 + 1;
    } while (iVar30 < iVar42);
    iVar30 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x10) = iVar30;
    if (0 < iVar42) {
      iVar12 = 0;
      iVar34 = 0;
      do {
        while (1 < *piVar22 - 0xeU) {
          if (*piVar22 != 0) {
            iVar50 = *piVar20 - iVar30;
            if (iVar50 < -0x3c) {
              *piVar20 = iVar30 + -0x3c;
              iVar42 = *(int *)(param_1 + 0x23c);
              iVar30 = iVar30 + -0x3c;
            }
            else if (iVar50 < 0x3c) {
              iVar30 = *piVar20;
            }
            else {
              *piVar20 = iVar30 + 0x3b;
              iVar42 = *(int *)(param_1 + 0x23c);
              iVar30 = iVar30 + 0x3b;
            }
          }
LAB_00106658:
          iVar34 = iVar34 + 1;
          piVar22 = piVar22 + 1;
          piVar20 = piVar20 + 1;
          if (iVar42 <= iVar34) goto LAB_001066ac;
        }
        iVar50 = *piVar20 - iVar12;
        if (-0x3d < iVar50) {
          if (iVar50 < 0x3c) {
            iVar12 = *piVar20;
          }
          else {
            *piVar20 = iVar12 + 0x3b;
            iVar42 = *(int *)(param_1 + 0x23c);
            iVar12 = iVar12 + 0x3b;
          }
          goto LAB_00106658;
        }
        iVar12 = iVar12 + -0x3c;
        *piVar20 = iVar12;
        iVar34 = iVar34 + 1;
        piVar22 = piVar22 + 1;
        iVar42 = *(int *)(param_1 + 0x23c);
        piVar20 = piVar20 + 1;
      } while (iVar34 < iVar42);
    }
  }
LAB_001066ac:
  iVar30 = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  for (iVar34 = 0; iVar34 < iVar42; iVar34 = iVar34 + 1) {
    AudioAACENCOutputBits(param_1,local_e8[0xff],__s,*local_e8,local_e8[1] - *local_e8);
    iVar42 = *(int *)(param_1 + 0x23c);
    if (local_e8[0xff] != 0) {
      iVar30 = iVar34;
    }
    local_e8 = local_e8 + 1;
  }
  *(int *)(param_1 + 0x238) = iVar30 + 1;
  *(int *)(param_1 + 0x23c) = iVar30 + 1;
  return 0;
}

