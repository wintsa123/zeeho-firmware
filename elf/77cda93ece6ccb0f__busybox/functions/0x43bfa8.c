// 功能：功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0043bfa8
// address: 0x43bfa8
// body: available
// range: 0x43bfa8-0x43c103 inclusive
// range: 0x43c108-0x43c253 inclusive
// range: 0x43c258-0x43c27b inclusive
// range: 0x43c280-0x43c3b3 inclusive
// range: 0x43c3b8-0x43c3bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043bfa8(int *param_1,code *param_2,long *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long extraout_x13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int local_b0;
  long local_88;
  long local_80;
  long local_78;
  int local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_38 [32];
  int local_18;
  
  uVar13 = 0;
  iVar5 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  iVar14 = param_1[4] % 0xc;
  iVar6 = param_1[8];
  iVar15 = iVar14 >> 0x1f;
  uVar1 = (long)param_1[5] + (long)(param_1[4] / 0xc + iVar15);
  if ((uVar1 & 3) == 0) {
    uVar13 = 1;
    if (uVar1 == ((long)uVar1 / 100) * 100) {
      uVar13 = (uint)(((long)uVar1 / 100 & 3U) == 1);
    }
  }
  lVar12 = (long)param_1[3] +
           (long)(int)(*(ushort *)
                        (&DAT_004f39f8 +
                        ((long)(int)uVar13 * 0xd + (long)(iVar14 + iVar15 * -0xc)) * 2) - 1);
  lVar8 = *param_3;
  if (iVar5 < 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = iVar5;
    if (0x3b < iVar5) {
      iVar14 = 0x3b;
    }
  }
  local_b0 = (int)lVar8;
  iVar15 = 6;
  bVar7 = false;
  lVar9 = FUN_0043bd60(uVar1,lVar12,iVar4,iVar3,iVar14,0x46,0,0,0,-local_b0);
  lVar18 = lVar9;
  local_88 = lVar9;
  local_80 = lVar9;
  do {
    uVar10 = FUN_0043be30(param_2,&local_88,&local_70);
    lVar11 = FUN_0043bf08(uVar1,lVar12,iVar4,iVar3,iVar14,local_88,uVar10);
    if (lVar11 == extraout_x13) {
      if (((local_50 == 0) != (iVar6 == 0)) && ((local_50 >= 0 && iVar6 < 0) == local_50 < 0)) {
        iVar15 = 0x1258e0;
        iVar17 = -0x92c70;
        do {
          iVar16 = 2;
          iVar2 = iVar17;
          do {
            if ((uint)(lVar11 <= lVar11 + iVar2) != -(iVar2 >> 0x1f)) {
              local_78 = lVar11 + iVar2;
              FUN_0043be30(param_2,&local_78,auStack_38);
              if (((local_18 == 0) == (iVar6 == 0)) || (local_18 < 0)) {
                local_88 = FUN_0043bf08(uVar1,lVar12,iVar4,iVar3,iVar14,local_78,auStack_38);
                FUN_0043be30(param_2,&local_88,&local_70);
                lVar11 = local_88;
                goto LAB_0043c1a0;
              }
              lVar11 = local_88;
            }
            iVar16 = iVar16 + -1;
            iVar2 = iVar2 + iVar15;
          } while (iVar16 != 0);
          iVar15 = iVar15 + 0x1258e0;
          iVar17 = iVar17 + -0x92c70;
        } while (iVar15 != 0x201b8800);
      }
LAB_0043c1a0:
      *param_3 = (lVar8 - lVar9) + lVar11;
      local_80 = lVar11;
      if (iVar5 != local_70) {
        lVar12 = lVar11 + iVar5;
        iVar14 = (uint)(local_70 == 0x3c && iVar14 == 0) - iVar14;
        if ((((uint)(lVar11 <= lVar12) == -(iVar5 >> 0x1f)) ||
            (local_80 = lVar12 + iVar14, (uint)(lVar12 <= local_80) == -(iVar14 >> 0x1f))) ||
           (lVar12 = (*param_2)(&local_80,&local_70), lVar12 == 0)) {
          return -1;
        }
      }
      *(ulong *)param_1 = CONCAT44(uStack_6c,local_70);
      *(undefined8 *)(param_1 + 2) = uStack_68;
      *(undefined8 *)(param_1 + 4) = local_60;
      *(undefined8 *)(param_1 + 6) = uStack_58;
      *(ulong *)(param_1 + 8) = CONCAT44(uStack_4c,local_50);
      *(undefined8 *)(param_1 + 10) = uStack_48;
      *(undefined8 *)(param_1 + 0xc) = local_40;
      return local_80;
    }
    if ((lVar18 == extraout_x13) && (lVar18 != local_80)) {
      if (local_50 < 0) {
LAB_0043c19c:
        lVar11 = lVar18;
        goto LAB_0043c1a0;
      }
      if (iVar6 < 0) {
        if (bVar7 <= (local_50 != 0)) {
          lVar11 = lVar18;
          goto LAB_0043c1a0;
        }
      }
      else if ((iVar6 != 0) != (local_50 != 0)) goto LAB_0043c19c;
    }
    iVar15 = iVar15 + -1;
    if (iVar15 == 0) {
      return -1;
    }
    bVar7 = local_50 != 0;
    lVar18 = local_80;
    local_88 = lVar11;
    local_80 = extraout_x13;
  } while( true );
}

