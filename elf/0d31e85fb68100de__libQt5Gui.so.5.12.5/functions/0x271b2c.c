// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: qt_addBitmapToPath
// address: 0x271b2c
// body: available
// range: 0x271b2c-0x271e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_addBitmapToPath(double, double, unsigned char const*, int, int, int, QPainterPath*) */

void qt_addBitmapToPath(double param_1,double param_2,uchar *param_3,int param_4,int param_5,
                       int param_6,QPainterPath *param_7)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  uint *puVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_14;
  double local_10;
  double local_8;
  
  iVar1 = param_5 + 1;
  uVar7 = (ulong)(iVar1 + param_6 * iVar1);
  uVar2 = uVar7 << 2;
  if (0x1ffffffffffffffe < uVar7) {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  iVar15 = 0;
  iVar14 = -param_4;
  for (iVar6 = 0; iVar6 <= param_6; iVar6 = iVar6 + 1) {
    iVar16 = iVar14 + param_4;
    lVar4 = 0;
    while( true ) {
      uVar11 = (uint)lVar4;
      if (param_5 < (int)uVar11) break;
      uVar13 = 0;
      if (uVar11 != 0 && iVar6 != 0) {
        uVar13 = (uint)(((uint)param_3[(long)((int)(uVar11 - 1) >> 3) + (long)iVar14] &
                        0x80 >> (uVar11 - 1 & 7)) != 0);
      }
      uVar12 = 0;
      if (iVar6 != 0 && uVar11 != param_5) {
        uVar12 = (uint)(((uint)param_3[(long)((int)uVar11 >> 3) + (long)iVar14] &
                        0x80 >> (uVar11 & 7)) != 0);
      }
      uVar9 = 0;
      if (uVar11 != 0 && iVar6 != param_6) {
        uVar9 = (uint)(((uint)param_3[(long)((int)(uVar11 - 1) >> 3) + (long)iVar16] &
                       0x80 >> (uVar11 - 1 & 7)) != 0);
      }
      uVar10 = 0;
      if (uVar11 != param_5 && iVar6 != param_6) {
        uVar10 = (uint)(((uint)param_3[(long)((int)uVar11 >> 3) + (long)iVar16] &
                        0x80 >> (uVar11 & 7)) != 0);
      }
      *(undefined4 *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) = 0;
      uVar11 = uVar10 & (uVar12 ^ 1);
      if ((uVar9 & (uVar10 ^ 1)) != 0) {
        uVar11 = uVar11 | 2;
      }
      *(uint *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) = uVar11;
      if ((uVar13 & (uVar9 ^ 1)) != 0) {
        *(uint *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) =
             *(uint *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) | 4;
      }
      if ((uVar12 & (uVar13 ^ 1)) != 0) {
        *(uint *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) =
             *(uint *)((long)pvVar3 + lVar4 * 4 + (long)iVar15 * 4) | 8;
      }
      lVar4 = lVar4 + 1;
    }
    iVar15 = iVar15 + iVar1;
    iVar14 = iVar16;
  }
  iVar6 = 0;
  local_14 = 0;
  do {
    if (param_6 <= iVar6) {
      operator_delete__(pvVar3);
      return;
    }
    uVar2 = 0;
    while( true ) {
      uVar7 = uVar2 & 0xffffffff;
      if (param_5 <= (int)uVar2) break;
      if (*(int *)((long)pvVar3 + uVar2 * 4 + (long)local_14 * 4) != 0) {
        local_10 = (double)(int)uVar2 + param_1;
        local_8 = (double)iVar6 + param_2;
        QPainterPath::moveTo(param_7,(QPointF *)&local_10);
        iVar15 = iVar6;
        while( true ) {
          iVar14 = iVar1 * iVar15;
          iVar16 = (int)uVar7;
          uVar11 = *(uint *)((long)pvVar3 + (long)(iVar14 + iVar16) * 4);
          if (uVar11 == 0) break;
          if ((uVar11 & 1) != 0) {
            uVar8 = (ulong)iVar16;
            while( true ) {
              uVar11 = *(uint *)((long)pvVar3 + uVar8 * 4 + (long)iVar14 * 4);
              uVar7 = uVar8 & 0xffffffff;
              if ((uVar11 & 1) == 0) break;
              *(uint *)((long)pvVar3 + uVar8 * 4 + (long)iVar14 * 4) = uVar11 & 0xfffffffe;
              uVar8 = uVar8 + 1;
            }
            goto LAB_00271dfc;
          }
          if ((uVar11 >> 1 & 1) != 0) {
            for (puVar5 = (uint *)((long)pvVar3 + ((long)iVar14 + (long)iVar16) * 4);
                (*puVar5 >> 1 & 1) != 0; puVar5 = puVar5 + iVar1) {
              iVar15 = iVar15 + 1;
              *puVar5 = *puVar5 & 0xfffffffd;
            }
            goto LAB_00271dfc;
          }
          if ((uVar11 >> 2 & 1) != 0) {
            uVar8 = (ulong)iVar16;
            while( true ) {
              uVar11 = *(uint *)((long)pvVar3 + uVar8 * 4 + (long)iVar14 * 4);
              uVar7 = uVar8 & 0xffffffff;
              if ((uVar11 >> 2 & 1) == 0) break;
              *(uint *)((long)pvVar3 + uVar8 * 4 + (long)iVar14 * 4) = uVar11 & 0xfffffffb;
              uVar8 = uVar8 - 1;
            }
            goto LAB_00271dfc;
          }
          if ((uVar11 >> 3 & 1) != 0) {
            for (puVar5 = (uint *)((long)pvVar3 + ((long)iVar16 + (long)iVar14) * 4);
                (*puVar5 >> 3 & 1) != 0; puVar5 = puVar5 + -iVar1) {
              *puVar5 = *puVar5 & 0xfffffff7;
              iVar15 = iVar15 + -1;
            }
LAB_00271dfc:
            local_10 = (double)(int)uVar7 + param_1;
            local_8 = (double)iVar15 + param_2;
            QPainterPath::lineTo(param_7,(QPointF *)&local_10);
          }
        }
        QPainterPath::closeSubpath(param_7);
      }
      uVar2 = uVar2 + 1;
    }
    iVar6 = iVar6 + 1;
    local_14 = local_14 + iVar1;
  } while( true );
}

