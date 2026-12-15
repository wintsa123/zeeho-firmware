// 功能：功能未能确认；可见对 L_mult、L_mac 的调用。
// rea decompile_all
// name: d_isf_ma
// address: 0x10ba60
// body: available
// range: 0x10ba60-0x10bc7b inclusive
// range: 0x10bc80-0x10bd3b inclusive
// range: 0x10bd40-0x10bd97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void d_isf_ma(short *param_1,long param_2,short param_3,long param_4,long param_5)

{
  short sVar1;
  undefined2 extraout_w0;
  undefined2 extraout_w0_00;
  short extraout_w0_01;
  short sVar2;
  undefined2 uVar3;
  undefined2 extraout_w0_02;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  double dVar8;
  short local_18 [12];
  
  if (param_3 == 2) {
    lVar6 = 0;
    do {
      local_18[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    lVar6 = 0;
    do {
      uVar4 = L_mult((&mean_isf)[lVar6],0xccd);
      dVar8 = (double)L_mac(uVar4,*(undefined2 *)(param_5 + lVar6 * 2),0x7333);
      round(dVar8);
      *(undefined2 *)(param_2 + lVar6 * 2) = extraout_w0_02;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    iVar7 = (int)local_18[0];
  }
  else {
    local_18[2] = *(short *)(dico2_isf + (long)param_1[1] * 4);
    local_18[3] = *(short *)(dico2_isf + (long)param_1[1] * 4 + 2);
    local_18[1] = *(short *)(dico1_isf + (long)*param_1 * 4 + 2);
    sVar1 = *(short *)(dico1_isf + (long)*param_1 * 4);
    iVar7 = (int)sVar1;
    local_18[5] = *(short *)(dico3_isf + (long)param_1[2] * 4 + 2);
    local_18[4] = *(short *)(dico3_isf + (long)param_1[2] * 4);
    local_18[6] = *(short *)(dico4_isf + (long)param_1[3] * 4);
    local_18[7] = *(short *)(dico4_isf + (long)param_1[3] * 4 + 2);
    local_18[8] = *(short *)(dico5_isf + (long)param_1[4] * 4);
    local_18[9] = *(short *)(dico5_isf + (long)param_1[4] * 4 + 2);
    local_18[0] = sVar1;
    if (param_3 == 0) {
      lVar6 = 0;
      while( true ) {
        uVar4 = L_mult((&mean_isf)[lVar6],0x4000);
        uVar4 = L_mac(uVar4,(int)sVar1,0x4000);
        uVar4 = L_mac(uVar4,*(undefined2 *)(param_4 + lVar6 * 2),0x151f);
        dVar8 = (double)L_shl(uVar4,1);
        round(dVar8);
        *(undefined2 *)(param_2 + lVar6 * 2) = extraout_w0;
        lVar6 = lVar6 + 1;
        if (lVar6 == 10) break;
        sVar1 = local_18[lVar6];
      }
    }
    else {
      lVar6 = 0;
      while( true ) {
        uVar4 = L_mult((&mean_isf)[lVar6],0x4000);
        uVar4 = L_mac(uVar4,*(undefined2 *)(param_5 + lVar6 * 2),0x2653);
        uVar4 = L_msu(uVar4,(&mean_isf)[lVar6],0x2653);
        uVar4 = L_mac(uVar4,iVar7,0x2653);
        uVar4 = L_msu(uVar4,*(undefined2 *)(param_4 + lVar6 * 2),0x42c);
        dVar8 = (double)L_shl(uVar4,1);
        round(dVar8);
        *(undefined2 *)(param_2 + lVar6 * 2) = extraout_w0_00;
        lVar6 = lVar6 + 1;
        if (lVar6 == 10) break;
        iVar7 = (int)local_18[lVar6];
      }
      lVar6 = 0;
      do {
        uVar4 = L_mult(*(undefined2 *)(param_2 + lVar6 * 2),0x4000);
        uVar4 = L_msu(uVar4,*(undefined2 *)(param_4 + lVar6 * 2),0x151f);
        uVar4 = L_msu(uVar4,(&mean_isf)[lVar6],0x4000);
        dVar8 = (double)L_shl(uVar4,1);
        round(dVar8);
        local_18[lVar6] = extraout_w0_01;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 10);
      iVar7 = (int)local_18[0];
    }
    reorder_isf(param_2,0xcd,10);
  }
  lVar6 = 0;
  while( true ) {
    *(short *)(param_4 + lVar6 * 2) = (short)iVar7;
    lVar6 = lVar6 + 1;
    if (lVar6 == 10) break;
    iVar7 = (int)local_18[lVar6];
  }
  lVar6 = 0;
  do {
    *(undefined2 *)(param_5 + lVar6 * 2) = *(undefined2 *)(param_2 + lVar6 * 2);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 10);
  lVar6 = 0;
  do {
    lVar5 = shr(*(undefined2 *)(param_2 + lVar6 * 2),8);
    sVar1 = *(short *)(&DAT_0010ccc0 + lVar5 * 2);
    uVar3 = *(undefined2 *)(param_2 + lVar6 * 2);
    uVar4 = sub((long)*(short *)(&DAT_0010ccc0 + (lVar5 + 1) * 2),(long)sVar1);
    uVar4 = L_mult(uVar4,(char)uVar3);
    L_shr(uVar4,9);
    sVar2 = extract_l();
    uVar3 = add((long)sVar1,(long)sVar2);
    *(undefined2 *)(param_2 + lVar6 * 2) = uVar3;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 9);
  L_mult(*(undefined2 *)(param_2 + 0x12),6);
  uVar3 = extract_l();
  *(undefined2 *)(param_2 + 0x12) = uVar3;
  return;
}

