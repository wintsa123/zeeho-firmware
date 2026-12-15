// 功能：功能未能确认；可见对 AudioG729norm_l、AudioG729g_round 的调用。
// rea decompile_all
// name: pit_pst_filt
// address: 0x107e38
// body: available
// range: 0x107e38-0x108123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1080b4 to 0x102370 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pit_pst_filt(void *param_1,long param_2,short param_3,short param_4,short param_5,void *param_6
                 )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  iVar11 = (int)param_3;
  uVar3 = (uint)param_5;
  uVar13 = 0;
  lVar8 = param_2 + (long)-iVar11 * 2;
  if (iVar11 <= param_4) {
    uVar13 = 0x80000000;
    iVar14 = iVar11;
    do {
      lVar5 = 0;
      uVar9 = 0;
      if (0 < (int)uVar3) {
        do {
          lVar1 = lVar5 * 2;
          lVar2 = lVar5 * 2;
          lVar5 = lVar5 + 1;
          uVar9 = uVar9 + (int)*(short *)(param_2 + lVar1) * (int)*(short *)(lVar8 + lVar2);
        } while ((int)(short)lVar5 < (int)uVar3);
        uVar9 = uVar9 * 2;
      }
      if ((int)uVar13 < (int)uVar9) {
        iVar11 = iVar14;
        uVar13 = uVar9;
      }
      lVar8 = lVar8 + -2;
      iVar14 = (int)(short)((short)iVar14 + 1);
    } while (iVar14 <= param_4);
    if ((int)uVar13 < 0) {
      uVar13 = 0;
    }
  }
  if ((int)uVar3 < 1) {
    uVar9 = 1;
    uVar10 = uVar13;
    if ((int)uVar13 < 1) {
      uVar10 = 1;
    }
    sVar4 = AudioG729norm_l(uVar10);
    uVar10 = (uint)sVar4;
    if (-1 < (int)uVar10) {
      uVar12 = 1;
      goto LAB_00107f4c;
    }
    uVar10 = -uVar10;
    uVar12 = 1;
    sVar4 = AudioG729g_round((int)uVar13 >> (uVar10 & 0x1f));
    iVar14 = (int)sVar4;
LAB_00108064:
    uVar9 = (int)uVar9 >> (uVar10 & 0x1f);
LAB_00108068:
    sVar4 = AudioG729g_round(uVar9);
    iVar6 = (int)sVar4;
    if (-1 < (int)uVar12) {
      sVar4 = AudioG729g_round((int)uVar12 >> (uVar10 & 0x1f));
      iVar7 = iVar14 * iVar14 - (iVar6 * sVar4 >> 1);
      goto joined_r0x0010808c;
    }
    uVar13 = ~((int)~uVar12 >> (uVar10 & 0x1f));
  }
  else {
    lVar8 = 0;
    iVar14 = 0;
    iVar6 = 0;
    do {
      lVar5 = lVar8 * 2;
      lVar1 = lVar8 * 2;
      lVar8 = lVar8 + 1;
      iVar7 = (int)*(short *)(param_2 + lVar5);
      iVar14 = iVar14 + iVar7 * iVar7;
      iVar7 = (int)*(short *)(param_2 + (long)-iVar11 * 2 + lVar1);
      iVar6 = iVar6 + iVar7 * iVar7;
    } while ((int)(short)lVar8 < (int)uVar3);
    uVar12 = iVar14 * 2 + 1;
    uVar9 = iVar6 * 2 + 1;
    uVar10 = uVar12;
    if ((int)uVar12 < (int)uVar9) {
      uVar10 = uVar9;
    }
    if ((int)uVar10 < (int)uVar13) {
      uVar10 = uVar13;
    }
    sVar4 = AudioG729norm_l(uVar10);
    uVar10 = (uint)sVar4;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      sVar4 = AudioG729g_round((int)uVar13 >> (uVar10 & 0x1f));
      iVar14 = (int)sVar4;
      if (-1 < (int)uVar9) goto LAB_00108064;
      uVar9 = ~((int)~uVar9 >> (uVar10 & 0x1f));
      goto LAB_00108068;
    }
LAB_00107f4c:
    iVar14 = uVar13 << (ulong)(uVar10 & 0x1f);
    if (iVar14 >> (uVar10 & 0x1f) != uVar13) {
      iVar14 = 0x7fffffff;
    }
    sVar4 = AudioG729g_round(iVar14);
    iVar14 = (int)sVar4;
    iVar6 = uVar9 << (ulong)(uVar10 & 0x1f);
    if (iVar6 >> (uVar10 & 0x1f) != uVar9) {
      iVar6 = 0x7fffffff - ((int)uVar9 >> 0x1f);
    }
    sVar4 = AudioG729g_round(iVar6);
    iVar6 = (int)sVar4;
    uVar13 = uVar12 << (ulong)(uVar10 & 0x1f);
    if ((int)uVar13 >> (uVar10 & 0x1f) != uVar12) {
      uVar13 = 0x7fffffff - ((int)uVar12 >> 0x1f);
    }
  }
  sVar4 = AudioG729g_round(uVar13);
  iVar7 = iVar14 * iVar14 - (iVar6 * sVar4 >> 1);
joined_r0x0010808c:
  if (iVar7 < 0) {
    memcpy(param_6,param_1,-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
    return;
  }
  if (iVar6 < iVar14) {
    iVar14 = 0x2aab;
    iVar6 = 0x5555;
  }
  else if ((short)((short)(iVar14 >> 2) + (short)(iVar6 >> 1)) < 1) {
    iVar14 = 0;
    iVar6 = 0x7fff;
  }
  else {
    sVar4 = AudioG729div_s();
    iVar14 = (int)sVar4;
    iVar6 = (int)(short)(0x7fff - sVar4);
  }
  if (0 < (int)uVar3) {
    lVar8 = 0;
    do {
      *(short *)((long)param_6 + lVar8 * 2) =
           (short)(*(short *)((long)param_1 + lVar8 * 2 + (long)-iVar11 * 2) * iVar14 >> 0xf) +
           (short)(*(short *)((long)param_1 + lVar8 * 2) * iVar6 >> 0xf);
      lVar8 = lVar8 + 1;
    } while ((int)(short)lVar8 < (int)uVar3);
  }
  return;
}

