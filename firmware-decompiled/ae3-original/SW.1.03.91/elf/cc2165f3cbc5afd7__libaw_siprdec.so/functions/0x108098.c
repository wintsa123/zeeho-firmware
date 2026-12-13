// 功能：功能未能确认；可见对 L_add、L_mult 的调用。
// rea decompile_all
// name: d_isp
// address: 0x108098
// body: available
// range: 0x108098-0x1080db inclusive
// range: 0x1080e0-0x1082f3 inclusive
// range: 0x1082f8-0x10837b inclusive
// range: 0x108380-0x1083ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void d_isp(short *param_1,long param_2,long param_3,long param_4,short param_5)

{
  long lVar1;
  long lVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_w0;
  undefined2 uVar6;
  short sVar7;
  undefined8 uVar8;
  long lVar9;
  short sVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  short *psVar14;
  double dVar15;
  short local_40 [16];
  short local_20 [16];
  
  if (param_5 == 0) {
    lVar11 = (long)(param_1[1] * 3) * 2;
    lVar12 = (long)(param_1[2] * 3) * 2;
    lVar9 = (long)(param_1[3] * 3) * 2;
    local_40[0] = *(short *)(&DAT_0011d708 + (long)(param_1[1] * 3) * 2);
    lVar1 = (long)(param_1[4] * 3) * 2;
    local_40[6] = *(undefined2 *)(&DAT_0011e008 + (long)(param_1[3] * 3) * 2);
    lVar2 = (long)((int)param_1[5] << 2) * 2;
    local_40[0xc] = *(undefined2 *)(&DAT_0011e608 + (long)((int)param_1[5] << 2) * 2);
    local_40[3] = *(undefined2 *)(&DAT_0011da08 + (long)(param_1[2] * 3) * 2);
    local_40[1] = *(undefined2 *)(&DAT_0011d70a + lVar11);
    local_40[2] = *(undefined2 *)(&DAT_0011d70c + lVar11);
    local_40[9] = *(undefined2 *)(&DAT_0011e308 + (long)(param_1[4] * 3) * 2);
    local_40[4] = *(undefined2 *)(&DAT_0011da0a + lVar12);
    local_40[5] = *(undefined2 *)(&DAT_0011da0c + lVar12);
    local_40[10] = *(undefined2 *)(&DAT_0011e30a + lVar1);
    local_40[7] = *(undefined2 *)(&DAT_0011e00a + lVar9);
    local_40[8] = *(undefined2 *)(&DAT_0011e00c + lVar9);
    local_40[0xb] = *(undefined2 *)(&DAT_0011e30c + lVar1);
    sVar10 = 0x14f;
    local_40[0xd] = *(undefined2 *)(&DAT_0011e60a + lVar2);
    local_40[0xe] = *(undefined2 *)(&DAT_0011e60c + lVar2);
    local_40[0xf] = *(undefined2 *)(&DAT_0011e60e + lVar2);
    lVar11 = 0;
    sVar7 = *(short *)(&DAT_0010ca48 + (long)*param_1 * 2);
    sVar4 = *(short *)(&DAT_0010ca50 + (long)*param_1 * 2);
    sVar5 = local_40[0];
    while( true ) {
      local_20[lVar11] =
           sVar10 + (short)((int)sVar5 * (int)sVar4 +
                            (int)*(short *)(param_3 + lVar11 * 2) * (int)sVar7 + 0x4000 >> 0xf);
      lVar11 = lVar11 + 1;
      if (lVar11 == 0x10) break;
      sVar10 = *(short *)(&DAT_0010ca58 + lVar11 * 2);
      sVar5 = local_40[lVar11];
    }
    iVar13 = (int)local_20[0];
    if (local_20[0] < 0x32) {
      iVar13 = 0x32;
      local_20[0] = 0x32;
    }
    lVar11 = 1;
    while( true ) {
      if ((int)local_20[lVar11] <= iVar13 + 0x31) {
        local_20[lVar11] = (short)iVar13 + 0x32;
      }
      if (lVar11 == 0xf) break;
      iVar13 = (int)local_20[lVar11];
      lVar11 = lVar11 + 1;
    }
    iVar13 = 0x42f2;
    psVar14 = (short *)&UNK_0010ca78;
    lVar11 = 0;
    while( true ) {
      lVar9 = 0;
      lVar12 = 0;
      while( true ) {
        psVar3 = local_20 + lVar12;
        lVar12 = lVar12 + 1;
        lVar9 = L_add(lVar9,(long)iVar13 * (long)(int)*psVar3);
        if (lVar12 == 0x10) break;
        iVar13 = (int)psVar14[lVar12];
      }
      psVar14 = psVar14 + 0x10;
      *(short *)(param_2 + lVar11 * 2) = (short)(lVar9 + 0x2000 >> 0xe);
      lVar11 = lVar11 + 1;
      if (lVar11 == 0x10) break;
      iVar13 = (int)*psVar14;
    }
  }
  else {
    iVar13 = 0x14f;
    lVar11 = 0;
    while( true ) {
      uVar8 = L_mult(*(undefined2 *)(param_4 + lVar11 * 2),0x799a);
      dVar15 = (double)L_mac(uVar8,iVar13,0x665);
      round(dVar15);
      *(undefined2 *)(param_2 + lVar11 * 2) = extraout_w0;
      lVar11 = lVar11 + 1;
      if (lVar11 == 0x10) break;
      iVar13 = (int)*(short *)(&DAT_0010ca58 + lVar11 * 2);
    }
    set_zero(local_40,0x10);
  }
  lVar11 = 0;
  reorder_isp(param_2,0x32,0xf);
  Copy(local_40,param_3,0x10);
  Copy(param_2,param_4,0x10);
  do {
    uVar8 = L_mult(*(undefined2 *)(param_2 + lVar11 * 2),0x4189);
    dVar15 = (double)L_shl(uVar8,2);
    round(dVar15);
    uVar6 = cosi();
    *(undefined2 *)(param_2 + lVar11 * 2) = uVar6;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0xf);
  uVar8 = sub((long)*(short *)(param_2 + 0x1e),0x14b4);
  uVar8 = L_mult(uVar8,0x4189);
  dVar15 = (double)L_shl(uVar8,3);
  round(dVar15);
  sVar7 = cosi();
  if (sVar7 < -0x6666) {
    *(undefined2 *)(param_2 + 0x1e) = 0x999a;
    return;
  }
  if (0x3fff < sVar7) {
    sVar7 = 0x3fff;
  }
  *(short *)(param_2 + 0x1e) = sVar7;
  return;
}

