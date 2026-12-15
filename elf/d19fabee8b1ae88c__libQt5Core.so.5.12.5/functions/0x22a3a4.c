// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: QRegularExpression::wildcardToRegularExpression
// address: 0x22a3a4
// body: available
// range: 0x22a3a4-0x22a627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegularExpression::wildcardToRegularExpression(QString const&) */

void __thiscall
QRegularExpression::wildcardToRegularExpression(QRegularExpression *this,QString *param_1)

{
  long lVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  char *pcVar6;
  undefined8 *in_x8;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong unaff_x27;
  ulong unaff_x28;
  char *local_68;
  char *local_60;
  undefined4 *local_48;
  undefined4 local_40 [2];
  undefined *local_38;
  undefined4 local_30 [2];
  char *local_28;
  undefined4 *local_20;
  undefined4 **local_18;
  undefined4 **local_10;
  undefined4 *local_8;
  
  iVar2 = *(int *)(*(long *)this + 4);
  local_48 = &QArrayData::shared_null;
                    /* try { // try from 0022a3f4 to 0022a623 has its CatchHandler @ 0022a628 */
  FUN_00205470(&local_48,iVar2 / 0x10 + iVar2);
  uVar11 = 0;
  lVar1 = *(long *)this + *(long *)(*(long *)this + 0x10);
  local_60 = "[^/]";
  local_68 = "[^/]*";
  do {
    iVar10 = (int)uVar11;
    if (iVar2 <= iVar10) {
      local_30[0] = 5;
      local_28 = "\\A(?:";
      local_20 = local_30;
      local_40[0] = 3;
      local_38 = &DAT_003e745d;
      local_10 = &local_20;
      local_8 = local_40;
      local_18 = &local_48;
      FUN_00208210(&local_10);
LAB_0022a594:
      FUN_00198570(&local_48);
      return;
    }
    uVar11 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    uVar9 = iVar10 + 1;
    uVar4 = *(ushort *)(lVar1 + uVar11);
    uVar7 = (uint)uVar4;
    if (uVar4 == 0x2e) goto LAB_0022a458;
    if (uVar4 < 0x2f) {
      if (uVar7 < 0x2a) {
        if (0x27 < uVar7) goto LAB_0022a458;
        bVar5 = uVar7 == 0x24;
      }
      else {
        if (uVar7 == 0x2a) {
          uVar11 = unaff_x28 & 0xffffffff00000000 | 5;
          pcVar6 = local_68;
          unaff_x28 = uVar11;
LAB_0022a4d8:
          QString::append(&local_48,uVar11,pcVar6);
          goto LAB_0022a468;
        }
        bVar5 = uVar7 == 0x2b;
      }
      if (bVar5) goto LAB_0022a458;
LAB_0022a49c:
      FUN_001d9914(&local_48,uVar4);
    }
    else {
      if (uVar7 == 0x5c) {
LAB_0022a458:
        FUN_001d9914(&local_48,0x5c);
        goto LAB_0022a49c;
      }
      if (0x5c < uVar7) {
        if ((uVar7 != 0x5e) && ((uVar7 < 0x5e || (2 < uVar7 - 0x7b)))) goto LAB_0022a49c;
        goto LAB_0022a458;
      }
      if (uVar7 == 0x3f) {
        uVar11 = unaff_x27 & 0xffffffff00000000 | 4;
        pcVar6 = local_60;
        unaff_x27 = uVar11;
        goto LAB_0022a4d8;
      }
      if (uVar7 != 0x5b) goto LAB_0022a49c;
      FUN_001d9914(&local_48,uVar4);
      if ((int)uVar9 < iVar2) {
        if (*(short *)(lVar1 + uVar11 + 2) == 0x21) {
          FUN_001d9914(&local_48,0x5e);
          uVar9 = iVar10 + 2;
          if (iVar2 <= (int)uVar9) goto LAB_0022a468;
        }
        if (*(short *)(lVar1 + (long)(int)uVar9 * 2) == 0x5d) {
          uVar9 = uVar9 + 1;
          FUN_001d9914(&local_48);
        }
        for (psVar8 = (short *)(lVar1 + (long)(int)uVar9 * 2);
            ((int)uVar9 < iVar2 && (sVar3 = *psVar8, sVar3 != 0x5d)); psVar8 = psVar8 + 1) {
          if (sVar3 == 0x2f) {
            *in_x8 = local_48;
            local_48 = &QArrayData::shared_null;
            goto LAB_0022a594;
          }
          if (sVar3 == 0x5c) {
            FUN_001d9914(&local_48);
          }
          uVar9 = uVar9 + 1;
          FUN_001d9914(&local_48,*psVar8);
        }
      }
    }
LAB_0022a468:
    uVar11 = (ulong)uVar9;
  } while( true );
}

