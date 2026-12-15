// 功能：功能未能确认；可见对 QMF_Analysis、QMF_Synthesis 的调用。
// rea decompile_all
// name: aw_ecodeSBRData
// address: 0x10da00
// body: available
// range: 0x10da00-0x10e047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_ecodeSBRData(long param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  int iVar15;
  ulong uVar16;
  int *piVar17;
  long local_60;
  int local_4c;
  long local_40;
  int *local_38;
  long local_30;
  long local_28;
  long *local_20;
  int *local_10;
  int *local_8;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  piVar14 = *(int **)(param_1 + 8);
  if (piVar14 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x6c) == 3) {
    bVar3 = true;
    local_4c = 1;
  }
  else {
    if (*(int *)(param_1 + 0x6c) != 6) {
      return 0;
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      local_4c = 1;
    }
    else {
      if (*(int *)(param_1 + 0x68) != 1) {
        return 0;
      }
      local_4c = 2;
    }
    if (1 < *(int *)(param_1 + 100) - 0xdU) {
      return 0;
    }
    bVar3 = piVar14[(long)param_2 * 5 + 2] == 0;
  }
  local_40 = (long)param_2;
  local_20 = (long *)(param_1 + 0x10);
  iVar2 = 0;
  local_60 = param_3 + local_40 * 2;
  local_28 = local_40 << 0xc;
  local_10 = piVar14 + (long)param_2 * 0x500 + 0x2244;
  local_30 = (long)piVar14 + (long)param_2 * 0x16 + 0xa8;
  local_38 = piVar14 + (long)param_2 * 0x248 + 0x1fe;
  piVar17 = piVar14 + (long)param_2 * 0x140 + 0x183c;
  local_8 = piVar14 + local_40 + 0x223c;
  do {
    lVar13 = *local_20;
    iVar1 = param_2 + iVar2;
    if ((lVar13 == 0) || (*(int *)(param_1 + 0x50) != 4)) {
      return 0xffffffed;
    }
    piVar8 = piVar14 + 0x6a44;
    piVar6 = (int *)((long)piVar14 + local_28 + 0x12910);
    do {
      piVar9 = piVar6 + 0x80;
      piVar7 = piVar6;
      piVar10 = piVar8;
      do {
        piVar6 = piVar7 + 2;
        *piVar10 = *piVar7;
        piVar10[1] = piVar7[1];
        piVar7 = piVar6;
        piVar10 = piVar10 + 2;
      } while (piVar6 != piVar9);
      piVar8 = piVar8 + 0x80;
    } while (piVar8 != piVar14 + 0x6e44);
    if (piVar14[(long)param_2 * 5 + 2] < 1) {
      iVar5 = 0x20;
    }
    else {
      iVar5 = piVar14[local_40 * 0x35 + 0x56];
    }
    iVar15 = 8;
    piVar8 = piVar14 + 0x6e44;
    do {
      piVar6 = piVar8 + 0x80;
      uVar4 = QMF_Analysis(lVar13,piVar17,piVar8,*(undefined4 *)(param_1 + 0x54),local_8 + -0xa08,
                           iVar5);
      iVar12 = iVar15 >> 5;
      iVar15 = iVar15 + 1;
      lVar11 = (long)iVar12 + (long)iVar1 * 0x248;
      piVar14[lVar11 + 0x260] = piVar14[lVar11 + 0x260] | uVar4;
      piVar8 = piVar6;
      lVar13 = lVar13 + 0x80;
    } while (piVar6 != piVar14 + 0x7e44);
    if (bVar3) {
      iVar5 = *(int *)(param_1 + 0x84);
      lVar13 = local_60;
      piVar8 = piVar14 + 0x6b44;
      do {
        piVar6 = piVar8 + 0x80;
        QMF_Synthesis(piVar8,local_10,local_8,0x20,lVar13,iVar5);
        iVar5 = *(int *)(param_1 + 0x84);
        lVar13 = lVar13 + (long)(iVar5 << 6) * 2;
        piVar8 = piVar6;
      } while (piVar6 != piVar14 + 0x7b44);
    }
    else {
      iVar5 = Generate_HighFreq(piVar14,local_30,piVar14 + local_40 * 0x35 + 0x56,local_38,iVar2);
      if ((iVar5 != 0) ||
         (iVar5 = Adjust_HighFreq(piVar14,piVar14 + local_40 * 5 + 2,local_30,
                                  piVar14 + local_40 * 0x35 + 0x56,local_38,iVar2), iVar5 != 0)) {
        return 0xffffffe9;
      }
      iVar5 = piVar14[local_40 * 0x35 + 0x5d];
      iVar15 = piVar14[local_40 * 0x35 + 0x5e];
      lVar13 = local_60;
      if (*(char *)((long)piVar14 + (long)iVar1 * 0x16 + 0xac) == '\0') {
        uVar16 = 0;
        iVar12 = *(int *)(param_1 + 0x84);
        iVar5 = piVar14[local_40 * 0x35 + 0x56] + piVar14[local_40 * 0x35 + 0x5b];
      }
      else {
        iVar12 = *(int *)(param_1 + 0x84);
        uVar4 = 0;
        piVar8 = piVar14 + 0x6b44;
        do {
          uVar4 = uVar4 + 1;
          QMF_Synthesis(piVar8,local_10,local_8,iVar5 + iVar15,lVar13,iVar12);
          iVar12 = *(int *)(param_1 + 0x84);
          lVar13 = lVar13 + (long)(iVar12 << 6) * 2;
          piVar8 = piVar8 + 0x80;
        } while ((int)uVar4 < (int)(uint)*(byte *)((long)piVar14 + (long)iVar1 * 0x16 + 0xac));
        uVar16 = (ulong)uVar4;
        iVar5 = piVar14[local_40 * 0x35 + 0x56] + piVar14[local_40 * 0x35 + 0x5b];
        if (0x1f < (int)uVar4) goto LAB_0010dccc;
      }
      lVar11 = (long)piVar14 + (-(uVar16 >> 0x1f) & 0xfffffe0000000000 | uVar16 << 9) + 0x1ad10;
      do {
        uVar4 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar4;
        QMF_Synthesis(lVar11,local_10,local_8,iVar5,lVar13,iVar12);
        iVar12 = *(int *)(param_1 + 0x84);
        lVar13 = lVar13 + (long)(iVar12 << 6) * 2;
        lVar11 = lVar11 + 0x200;
      } while (uVar4 != 0x20);
    }
LAB_0010dccc:
    piVar8 = piVar14 + 0x7a44;
    do {
      piVar6 = piVar8 + 0x80;
      piVar9 = piVar8;
      piVar7 = (int *)(local_28 + -0xc000 + (long)piVar8);
      do {
        piVar8 = piVar9 + 2;
        *piVar7 = *piVar9;
        piVar7[1] = piVar9[1];
        piVar9 = piVar8;
        piVar7 = piVar7 + 2;
      } while (piVar8 != piVar6);
    } while (piVar8 != piVar14 + 0x7e44);
    iVar5 = piVar14[(long)iVar1 * 0x248 + 0x261];
    piVar14[(long)iVar1 * 0x248 + 0x261] = 0;
    piVar14[(long)iVar1 * 0x248 + 0x260] = iVar5;
    if (0 < piVar14[(long)param_2 * 5 + 2]) {
      piVar14[(long)iVar1 * 0x248 + 0x1fe] = 0;
    }
    piVar17 = piVar17 + 0x140;
    iVar1 = iVar2 + 1;
    iVar2 = iVar2 + 1;
    local_20 = local_20 + 1;
    local_28 = local_28 + 0x1000;
    local_60 = local_60 + 2;
    local_10 = local_10 + 0x500;
    local_8 = local_8 + 1;
    local_30 = local_30 + 0x16;
    local_38 = local_38 + 0x248;
    if (local_4c <= iVar2) {
      piVar14[local_40 * 0x35 + 0x5e] = piVar14[local_40 * 0x35 + 0x5b];
      piVar14[local_40 * 0x35 + 0x5d] = piVar14[local_40 * 0x35 + 0x56];
      if ((*(int *)(param_1 + 0x84) < 1) || (*(int *)(param_1 + 0x84) != param_2 + iVar1)) {
        return 0;
      }
      *piVar14 = *piVar14 + 1;
      return 0;
    }
  } while( true );
}

