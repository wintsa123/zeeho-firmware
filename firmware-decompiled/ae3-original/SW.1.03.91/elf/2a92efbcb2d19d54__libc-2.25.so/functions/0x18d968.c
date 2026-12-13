// 功能：功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0018d968
// address: 0x18d968
// body: available
// range: 0x18d968-0x18dd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0018d968(int *param_1,code *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  long extraout_x18;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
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
  
  iVar4 = *param_1;
  iVar6 = param_1[1];
  iVar7 = param_1[8];
  uVar12 = 0;
  iVar5 = param_1[2];
  iVar16 = param_1[4] % 0xc;
  iVar14 = iVar16 >> 0x1f;
  uVar1 = (long)param_1[5] + (long)(param_1[4] / 0xc + iVar14);
  if ((uVar1 & 3) == 0) {
    uVar12 = 1;
    if (uVar1 == ((long)uVar1 / 100) * 100) {
      uVar12 = (uint)(((long)uVar1 / 100 & 3U) == 1);
    }
  }
  lVar13 = *param_3;
  iVar15 = iVar4;
  if (0x3b < iVar4) {
    iVar15 = 0x3b;
  }
  if (iVar15 < 0) {
    iVar15 = 0;
  }
  lVar2 = (long)param_1[3] +
          (long)(int)((ushort)(&DAT_00217170)
                              [(long)(int)uVar12 * 0xd + (long)(iVar16 + iVar14 * -0xc)] - 1);
  lVar9 = FUN_0018d6b0(uVar1,lVar2,iVar5,iVar6,iVar15,0x46,0,0,0,-(int)lVar13);
  iVar16 = 6;
  bVar8 = false;
  lVar18 = lVar9;
  local_88 = lVar9;
  local_80 = lVar9;
  do {
    uVar10 = FUN_0018d868(param_2,&local_88,&local_70);
    lVar11 = FUN_0018d780(uVar1,lVar2,iVar5,iVar6,iVar15,local_88,uVar10);
    if (lVar11 == extraout_x18) {
      if (((local_50 == 0) != (iVar7 == 0)) && ((local_50 >= 0 && iVar7 < 0) == local_50 < 0)) {
        iVar14 = -0x92c70;
        iVar16 = 0x1258e0;
        do {
          iVar17 = 2;
          iVar3 = iVar14;
          do {
            if ((uint)(lVar11 <= lVar11 + iVar3) != -(iVar3 >> 0x1f)) {
              local_78 = lVar11 + iVar3;
              FUN_0018d868(param_2,&local_78,auStack_38);
              if (((local_18 == 0) == (iVar7 == 0)) || (local_18 < 0)) {
                local_88 = FUN_0018d780(uVar1,lVar2,iVar5,iVar6,iVar15,local_78);
                FUN_0018d868(param_2,&local_88,&local_70);
                lVar11 = local_88;
                goto LAB_0018db70;
              }
              lVar11 = local_88;
            }
            bVar8 = iVar17 != 1;
            iVar3 = iVar3 + iVar16;
            iVar17 = 1;
          } while (bVar8);
          iVar16 = iVar16 + 0x1258e0;
          iVar14 = iVar14 + -0x92c70;
        } while (iVar16 != 0x201b8800);
      }
LAB_0018db70:
      *param_3 = (lVar13 - lVar9) + lVar11;
      local_80 = lVar11;
      if (local_70 != iVar4) {
        lVar13 = lVar11 + iVar4;
        iVar15 = (uint)(local_70 == 0x3c && iVar4 < 1) - iVar15;
        if ((((uint)(lVar11 <= lVar13) == -(iVar4 >> 0x1f)) ||
            (local_80 = lVar13 + iVar15, (uint)(lVar13 <= local_80) == -(iVar15 >> 0x1f))) ||
           (lVar13 = (*param_2)(&local_80,&local_70), lVar13 == 0)) {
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
    if ((lVar18 != extraout_x18) || (lVar18 == local_80)) goto LAB_0018db14;
    if (local_50 < 0) {
LAB_0018db6c:
      lVar11 = lVar18;
      goto LAB_0018db70;
    }
    if (iVar7 < 0) {
      if (bVar8 <= (local_50 != 0)) goto LAB_0018db6c;
    }
    else if ((iVar7 != 0) != (local_50 != 0)) goto LAB_0018db6c;
LAB_0018db14:
    iVar16 = iVar16 + -1;
    if (iVar16 == 0) {
      return -1;
    }
    bVar8 = local_50 != 0;
    lVar18 = local_80;
    local_88 = lVar11;
    local_80 = extraout_x18;
  } while( true );
}

