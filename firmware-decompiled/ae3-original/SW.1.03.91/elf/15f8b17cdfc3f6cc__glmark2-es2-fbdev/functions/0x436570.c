// 功能：功能未能确认；可见对 glDisable、glBindBuffer 的调用。
// rea decompile_all
// name: FUN_00436570
// address: 0x436570
// body: available
// range: 0x436570-0x436c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436570(long param_1,long param_2,long param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_40;
  float fStack_3c;
  float local_38;
  
  glDisable(0xb71);
  local_50 = *param_4 - *param_5;
  fStack_4c = param_4[1] - param_5[1];
  local_48 = param_4[2] - param_5[2];
  FUN_00413f60(&local_50);
  pfVar4 = (float *)&DAT_0046dfd8;
  do {
    local_40 = *param_4 - *pfVar4;
    fStack_3c = param_4[1] - pfVar4[1];
    local_38 = param_4[2] - pfVar4[2];
    FUN_00413f60(&local_40);
    fVar6 = fStack_3c * fStack_4c + local_50 * local_40 + local_48 * local_38;
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    fVar6 = fVar6 * fVar6 * fVar6 * fStack_3c;
    fVar7 = *param_6;
    if ((10.0 < fVar7) && (fVar7 < 12.0)) {
      fVar6 = (1.0 - (fVar7 - 10.0) * 0.5) * fVar6;
    }
    pfVar4 = pfVar4 + 3;
    *param_7 = *param_7 + fVar6;
  } while (pfVar4 != (float *)&DAT_0046e008);
  lVar1 = param_1 + 0x318;
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x624));
  glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x628));
  FUN_00441e54(lVar1);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e028);
  FUN_00441e78(uVar3,*(long *)(param_3 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e048);
  FUN_00441f34(uVar3,param_4);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e068);
  FUN_00441f34(uVar3,&local_50);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e088);
  FUN_00441fac(uVar3,param_6);
  glVertexAttribPointer
            (*(undefined4 *)(param_1 + 0x648),3,0x1406,0,0,*(undefined4 *)(param_1 + 0x610));
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x648));
  lVar5 = 0;
  do {
    lVar2 = lVar5 + 0x34;
    glDrawElements(5,0x1a,0x1403,lVar5);
    lVar5 = lVar2;
  } while (lVar2 != 0x270);
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x648));
  FUN_00441e70(lVar1);
  if ((-0.33 < param_5[1]) && (param_5[1] < 0.33)) {
    glEnable(0xb71);
  }
  lVar1 = param_1 + 0x390;
  FUN_00441e54(lVar1);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e028);
  FUN_00441e78(uVar3,*(long *)(param_3 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e048);
  FUN_00441f34(uVar3,param_4);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e068);
  FUN_00441f34(uVar3,&local_50);
  uVar3 = FUN_0044230c(lVar1,&DAT_0046e088);
  lVar5 = param_1 + 0x408;
  FUN_00441fac(uVar3,param_6);
  glVertexAttribPointer
            (*(undefined4 *)(param_1 + 0x64c),3,0x1406,0,0,*(undefined4 *)(param_1 + 0x618));
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x64c));
  glDrawArrays(5,0,4);
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x64c));
  FUN_00441e70(lVar1);
  glBindBuffer(0x8892,0);
  glBindBuffer(0x8893,0);
  glDisable(0xb71);
  FUN_0041c260(param_2);
  FUN_004119ac(0xc1933333,0,0x3f800000,param_2);
  FUN_0041bc04(0xbe99999a,0,0xbf4ccccd,param_2);
  FUN_004119ac(0xc2b40000,0x3f800000,0,param_2);
  FUN_004412f0(&local_40,0x3c75c28f,0x3c75c28f);
  FUN_0040fc14(*(long *)(param_2 + 8) + -0x40,&local_40);
  FUN_00441e54(lVar5);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e028);
  FUN_00441e78(uVar3,*(long *)(param_3 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e088);
  FUN_00441fac(uVar3,param_6);
  FUN_00436c48(param_1);
  FUN_0041bc04(0x40400000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x58);
  FUN_0041bc04(0x40c00000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0xb0);
  FUN_0041bc04(0x40a00000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x108);
  FUN_0041bc04(0x40c00000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x160);
  FUN_0041bc04(0x41200000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1);
  FUN_0041bc04(0x40400000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x1b8);
  FUN_0041bc04(0xc1f80000,0xc1500000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x210);
  FUN_0041bc04(0x41200000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x268);
  FUN_0041bc04(0x40a00000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x2c0);
  FUN_0041bc04(0x40800000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1);
  FUN_0041bc04(0x40600000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x268);
  FUN_0041bc04(0x40a00000,0,param_2);
  uVar3 = FUN_0044230c(lVar5,&DAT_0046e008);
  FUN_00441e78(uVar3,*(long *)(param_2 + 8) + -0x40);
  FUN_00436c48(param_1 + 0x1b8);
  FUN_00441e70(lVar5);
  *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -0x40;
  return;
}

