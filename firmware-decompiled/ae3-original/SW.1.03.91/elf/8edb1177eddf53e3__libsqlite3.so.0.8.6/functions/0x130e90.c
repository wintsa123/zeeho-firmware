// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00130e90
// address: 0x130e90
// body: available
// range: 0x130e90-0x1311cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00130e90(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4,int param_5,
            code *param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  int extraout_w12;
  undefined8 uVar10;
  undefined8 extraout_x13;
  undefined8 uVar11;
  undefined8 extraout_x14;
  byte *__dest;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int local_4;
  
  pbVar1 = param_4 + param_5;
  iVar13 = *(int *)(param_1 + 0x88);
  __dest = *(byte **)(param_1 + 0x80);
  pbVar12 = __dest + (long)iVar13 + -6;
  pbVar15 = param_4;
LAB_00130edc:
  uVar11 = 0xfffe;
  uVar10 = 0xfffd;
  do {
    while( true ) {
      pbVar14 = pbVar15;
      if (pbVar1 <= pbVar14) {
        return 0;
      }
      pbVar15 = pbVar14 + 1;
      bVar2 = *pbVar14;
      uVar9 = (ulong)bVar2;
      if (-1 < (char)bVar2) break;
      if (0xbf < bVar2) {
        uVar8 = (uint)(byte)(&DAT_001aa2e0)[(int)(bVar2 - 0xc0)];
        for (; (pbVar15 != pbVar1 && ((*pbVar15 & 0xc0) == 0x80)); pbVar15 = pbVar15 + 1) {
          uVar8 = (*pbVar15 & 0x3f) + uVar8 * 0x40;
        }
        if (((int)uVar8 < 0x80) || ((uVar8 & 0xfffff800) == 0xd800)) {
          uVar9 = 0xfffd;
        }
        else {
          if ((uVar8 & 0xfffffffe) == (uint)uVar11) {
            uVar8 = (uint)uVar10;
          }
          uVar9 = (ulong)uVar8;
        }
      }
      iVar5 = FUN_00124820(param_1,uVar9);
      uVar10 = extraout_x13;
      uVar11 = extraout_x14;
      if (iVar5 != 0) {
        local_4 = extraout_w12 - (int)param_4;
        uVar9 = extraout_x11;
        pbVar14 = __dest;
        goto LAB_00130f88;
      }
    }
  } while (*(char *)(param_1 + uVar9) == '\0');
  local_4 = (int)pbVar14 - (int)param_4;
  pbVar6 = __dest;
  pbVar15 = pbVar14;
LAB_00130fe4:
  bVar3 = *pbVar15;
  bVar2 = bVar3 + 0x20;
  if (0x19 < (byte)(bVar3 + 0xbf)) {
    bVar2 = bVar3;
  }
  *pbVar6 = bVar2;
  pbVar15 = pbVar15 + 1;
  do {
    pbVar6 = pbVar6 + 1;
LAB_00131048:
    do {
      uVar7 = (long)pbVar15 - (long)param_4;
      if (pbVar1 <= pbVar15) {
LAB_00131130:
        uVar10 = (*param_6)(param_2,0,__dest,(int)pbVar6 - (int)__dest,local_4,uVar7 & 0xffffffff);
        if ((int)uVar10 != 0) {
          if ((int)uVar10 == 0x65) {
            return 0;
          }
          return uVar10;
        }
        goto LAB_00130edc;
      }
      if (pbVar12 < pbVar6) {
        iVar5 = iVar13 << 1;
        __dest = (byte *)sqlite3_malloc(iVar5);
        if (__dest == (byte *)0x0) {
          return 7;
        }
        pbVar12 = __dest + (long)iVar5 + -6;
        pbVar6 = __dest + ((long)pbVar6 - (long)*(void **)(param_1 + 0x80));
        memcpy(__dest,*(void **)(param_1 + 0x80),(long)iVar13);
        sqlite3_free(*(undefined8 *)(param_1 + 0x80));
        *(byte **)(param_1 + 0x80) = __dest;
        *(int *)(param_1 + 0x88) = iVar5;
        iVar13 = iVar5;
      }
      bVar2 = *pbVar15;
      uVar9 = (ulong)bVar2;
      if (-1 < (char)bVar2) {
        if (*(char *)(param_1 + uVar9) == '\0') goto LAB_00131130;
        goto LAB_00130fe4;
      }
      pbVar15 = pbVar15 + 1;
      if (0xbf < bVar2) {
        uVar8 = (uint)(byte)(&DAT_001aa2e0)[(int)(bVar2 - 0xc0)];
        for (; (pbVar15 != pbVar1 && ((*pbVar15 & 0xc0) == 0x80)); pbVar15 = pbVar15 + 1) {
          uVar8 = (*pbVar15 & 0x3f) + uVar8 * 0x40;
        }
        if (((int)uVar8 < 0x80) || ((uVar8 & 0xfffff800) == 0xd800)) {
          uVar9 = 0xfffd;
        }
        else {
          if ((uVar8 & 0xfffffffe) == 0xfffe) {
            uVar8 = 0xfffd;
          }
          uVar9 = (ulong)uVar8;
        }
      }
      iVar5 = FUN_00124820(param_1,uVar9);
      uVar9 = extraout_x11_00;
      pbVar14 = pbVar6;
      if ((iVar5 == 0) &&
         ((0x31 < (int)extraout_x11_00 - 0x300U ||
          (iVar5 = FUN_001200b0(extraout_x11_00 & 0xffffffff), uVar9 = extraout_x11_01, iVar5 == 0))
         )) goto LAB_00131130;
LAB_00130f88:
      uVar9 = FUN_00120ebc(uVar9 & 0xffffffff,*(undefined4 *)(param_1 + 0x8c));
      iVar5 = (int)uVar9;
      pbVar6 = pbVar14;
    } while (iVar5 == 0);
    if (0x7f < iVar5) {
      bVar3 = (byte)(uVar9 >> 6);
      bVar2 = ((byte)uVar9 & 0x3f) + 0x80;
      if (iVar5 < 0x800) {
        pbVar6 = pbVar14 + 2;
        *pbVar14 = bVar3 - 0x40;
        pbVar14[1] = bVar2;
      }
      else {
        bVar3 = (bVar3 & 0x3f) + 0x80;
        bVar4 = (byte)(uVar9 >> 0xc);
        if (iVar5 < 0x10000) {
          pbVar6 = pbVar14 + 3;
          *pbVar14 = bVar4 - 0x20;
          pbVar14[1] = bVar3;
          pbVar14[2] = bVar2;
        }
        else {
          *pbVar14 = ((byte)(uVar9 >> 0x12) & 7) - 0x10;
          pbVar6 = pbVar14 + 4;
          pbVar14[1] = (bVar4 & 0x3f) + 0x80;
          pbVar14[2] = bVar3;
          pbVar14[3] = bVar2;
        }
      }
      goto LAB_00131048;
    }
    *pbVar14 = (byte)uVar9;
  } while( true );
}

