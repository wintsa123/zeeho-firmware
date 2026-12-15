// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: qt_xForm_helper
// address: 0x237240
// body: available
// range: 0x237240-0x2378eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_xForm_helper(QTransform const&, int, int, int, unsigned char*, int, int, int, unsigned char
   const*, int, int, int) */

undefined8
qt_xForm_helper(QTransform *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6,
               int param_7,int param_8,uchar *param_9,int param_10,int param_11,int param_12)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  
  iVar12 = (int)(*(double *)param_1 * 4096.0);
  iVar13 = (int)(*(double *)(param_1 + 8) * 4096.0);
  dVar14 = *(double *)(param_1 + 0x10);
  dVar15 = *(double *)(param_1 + 0x18);
  iVar5 = FUN_001fa1e0(*(double *)(param_1 + 0x20) * 4096.0);
  iVar6 = FUN_001fa1e0(*(double *)(param_1 + 0x28) * 4096.0);
  uVar3 = param_12 * 0x1000;
  uVar8 = iVar5 + param_2 * 0x10000 + (iVar12 + (int)(dVar14 * 4096.0)) / 2;
  iVar5 = 0;
  uVar4 = param_11 * 0x1000;
  uVar7 = (iVar13 + (int)(dVar15 * 4096.0)) / 2 + iVar6;
  do {
    if (param_8 <= iVar5) {
      return 1;
    }
    uVar10 = (ulong)uVar8;
    pbVar1 = param_5 + param_6;
    if (param_4 == 1) {
      uVar11 = uVar7;
      if (param_3 == 0) {
        for (; param_5 < pbVar1; param_5 = param_5 + 1) {
          uVar9 = (uint)uVar10;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x80;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x40;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x20;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x10;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 8;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 4;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 2;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (~(uVar9 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 1;
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
      else if (param_3 == 1) {
        for (; param_5 < pbVar1; param_5 = param_5 + 1) {
          uVar9 = (uint)uVar10;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               ((uint)(uVar10 >> 0xc) & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 1;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 2;
          }
          uVar9 = iVar12 + uVar9;
          uVar11 = iVar13 + uVar11;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 4;
          }
          uVar9 = iVar12 + uVar9;
          uVar11 = iVar13 + uVar11;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 8;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x10;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x20;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x40;
          }
          uVar9 = uVar9 + iVar12;
          uVar11 = uVar11 + iVar13;
          if ((uVar9 < uVar4 && uVar11 < uVar3) &&
             (((int)(uint)param_9[(ulong)(uVar9 >> 0xf) + (ulong)((uVar11 >> 0xc) * param_10)] >>
               (uVar9 >> 0xc & 7) & 1U) != 0)) {
            *param_5 = *param_5 | 0x80;
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
    }
    else {
      uVar11 = uVar7;
      if (param_4 == 0x10) {
        for (; param_5 < pbVar1; param_5 = param_5 + 2) {
          uVar9 = (uint)uVar10;
          if (uVar9 < uVar4 && uVar11 < uVar3) {
            *(undefined2 *)param_5 =
                 *(undefined2 *)
                  (param_9 + (ulong)(uVar9 >> 0xc) * 2 + (ulong)((uVar11 >> 0xc) * param_10));
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
      else if (param_4 < 0x11) {
        if (param_4 != 8) {
          return 0;
        }
        for (; param_5 < pbVar1; param_5 = param_5 + 1) {
          uVar9 = (uint)uVar10;
          if (uVar9 < uVar4 && uVar11 < uVar3) {
            *param_5 = param_9[(ulong)(uVar9 >> 0xc) + (ulong)((uVar11 >> 0xc) * param_10)];
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
      else if (param_4 == 0x18) {
        for (; param_5 < pbVar1; param_5 = param_5 + 3) {
          uVar9 = (uint)uVar10;
          if (uVar9 < uVar4 && uVar11 < uVar3) {
            lVar2 = (ulong)((uVar11 >> 0xc) * param_10) + (ulong)((uVar9 >> 0xc) * 3);
            *param_5 = param_9[lVar2];
            param_5[1] = param_9[lVar2 + 1];
            param_5[2] = param_9[lVar2 + 2];
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
      else {
        if (param_4 != 0x20) {
          return 0;
        }
        for (; param_5 < pbVar1; param_5 = param_5 + 4) {
          uVar9 = (uint)uVar10;
          if (uVar9 < uVar4 && uVar11 < uVar3) {
            *(undefined4 *)param_5 =
                 *(undefined4 *)
                  (param_9 + (ulong)(uVar9 >> 0xc) * 4 + (ulong)((uVar11 >> 0xc) * param_10));
          }
          uVar10 = (ulong)(uVar9 + iVar12);
          uVar11 = uVar11 + iVar13;
        }
      }
    }
    uVar8 = uVar8 + (int)(dVar14 * 4096.0);
    uVar7 = uVar7 + (int)(dVar15 * 4096.0);
    param_5 = param_5 + param_7;
    iVar5 = iVar5 + 1;
  } while( true );
}

