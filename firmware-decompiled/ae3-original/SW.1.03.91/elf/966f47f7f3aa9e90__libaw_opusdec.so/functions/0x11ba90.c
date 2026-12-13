// 功能：功能未能确认；可见对 ec_dec_icdf、silk_NLSF_unpack 的调用。
// rea decompile_all
// name: silk_decode_indices
// address: 0x11ba90
// body: available
// range: 0x11ba90-0x11bcab inclusive
// range: 0x11bcb0-0x11bda3 inclusive
// range: 0x11bda8-0x11be7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_decode_indices(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_30 [16];
  short local_20 [16];
  
  if ((param_4 == 0) && (*(int *)(param_1 + (long)param_3 * 4 + 0x970) == 0)) {
    uVar5 = ec_dec_icdf(param_2,&silk_type_offset_no_VAD_iCDF,8);
  }
  else {
    iVar4 = ec_dec_icdf(param_2,&silk_type_offset_VAD_iCDF,8);
    uVar5 = (ulong)(iVar4 + 2);
  }
  cVar1 = (char)((uVar5 << 0x37) >> 0x38);
  *(char *)(param_1 + 0xae5) = cVar1;
  *(byte *)(param_1 + 0xae6) = (byte)uVar5 & 1;
  if (param_5 == 2) {
    uVar2 = ec_dec_icdf(param_2,silk_delta_gain_iCDF,8);
    *(undefined1 *)(param_1 + 0xac8) = uVar2;
  }
  else {
    cVar1 = ec_dec_icdf(param_2,silk_gain_iCDF + (long)(int)cVar1 * 8,8);
    *(char *)(param_1 + 0xac8) = cVar1 << 3;
    cVar1 = ec_dec_icdf(param_2,&silk_uniform8_iCDF,8);
    *(char *)(param_1 + 0xac8) = cVar1 + *(char *)(param_1 + 0xac8);
  }
  if (1 < *(int *)(param_1 + 0x914)) {
    iVar4 = 1;
    puVar9 = (undefined1 *)(param_1 + 0xac9);
    do {
      iVar4 = iVar4 + 1;
      uVar2 = ec_dec_icdf(param_2,silk_delta_gain_iCDF,8);
      *puVar9 = uVar2;
      puVar9 = puVar9 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x914));
  }
  lVar8 = 0;
  cVar1 = ec_dec_icdf(param_2,*(long *)(*(short **)(param_1 + 0xac0) + 8) +
                              (long)(((int)*(char *)(param_1 + 0xae5) >> 1) *
                                    (int)**(short **)(param_1 + 0xac0)),8);
  *(char *)(param_1 + 0xad0) = cVar1;
  silk_NLSF_unpack(local_20,auStack_30,*(undefined8 *)(param_1 + 0xac0),(int)cVar1);
  lVar6 = *(long *)(param_1 + 0xac0);
  if (0 < *(short *)(lVar6 + 2)) {
    do {
      iVar4 = ec_dec_icdf(param_2,*(long *)(lVar6 + 0x28) + (long)local_20[lVar8],8);
      if (iVar4 == 0) {
        iVar4 = ec_dec_icdf(param_2,&silk_NLSF_EXT_iCDF,8);
        iVar4 = -iVar4;
      }
      else if (iVar4 == 8) {
        iVar4 = ec_dec_icdf(param_2,&silk_NLSF_EXT_iCDF,8);
        iVar4 = iVar4 + 8;
      }
      lVar6 = param_1 + lVar8;
      iVar7 = (int)lVar8;
      lVar8 = lVar8 + 1;
      *(char *)(lVar6 + 0xad1) = (char)iVar4 + -4;
      lVar6 = *(long *)(param_1 + 0xac0);
    } while (iVar7 + 1 < (int)*(short *)(lVar6 + 2));
  }
  if (*(int *)(param_1 + 0x914) == 4) {
    uVar2 = ec_dec_icdf(param_2,&silk_NLSF_interpolation_factor_iCDF,8);
    *(undefined1 *)(param_1 + 0xae7) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0xae7) = 4;
  }
  iVar4 = (int)*(char *)(param_1 + 0xae5);
  if (*(char *)(param_1 + 0xae5) != '\x02') goto LAB_0011bc78;
  if (((param_5 == 2) && (*(int *)(param_1 + 0x968) == 2)) &&
     (sVar3 = ec_dec_icdf(param_2,silk_pitch_delta_iCDF,8), 0 < sVar3)) {
    sVar3 = sVar3 + -9 + *(short *)(param_1 + 0x96c);
    *(short *)(param_1 + 0xae2) = sVar3;
    *(short *)(param_1 + 0x96c) = sVar3;
    uVar2 = ec_dec_icdf(param_2,*(undefined8 *)(param_1 + 0x958),8);
    *(undefined1 *)(param_1 + 0xae4) = uVar2;
    cVar1 = ec_dec_icdf(param_2,&silk_LTP_per_index_iCDF,8);
    *(char *)(param_1 + 0xae8) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) {
LAB_0011bd3c:
      iVar4 = 0;
      puVar9 = (undefined1 *)(param_1 + 0xacc);
      while( true ) {
        iVar4 = iVar4 + 1;
        uVar2 = ec_dec_icdf(param_2,(&silk_LTP_gain_iCDF_ptrs)[(int)cVar1],8);
        *puVar9 = uVar2;
        if (*(int *)(param_1 + 0x914) <= iVar4) break;
        cVar1 = *(char *)(param_1 + 0xae8);
        puVar9 = puVar9 + 1;
      }
      goto LAB_0011bd78;
    }
  }
  else {
    sVar3 = ec_dec_icdf(param_2,silk_pitch_lag_iCDF,8);
    *(short *)(param_1 + 0xae2) = (short)(*(int *)(param_1 + 0x90c) >> 1) * sVar3;
    sVar3 = ec_dec_icdf(param_2,*(undefined8 *)(param_1 + 0x950),8);
    sVar3 = sVar3 + *(short *)(param_1 + 0xae2);
    *(short *)(param_1 + 0xae2) = sVar3;
    *(short *)(param_1 + 0x96c) = sVar3;
    uVar2 = ec_dec_icdf(param_2,*(undefined8 *)(param_1 + 0x958),8);
    *(undefined1 *)(param_1 + 0xae4) = uVar2;
    cVar1 = ec_dec_icdf(param_2,&silk_LTP_per_index_iCDF,8);
    *(char *)(param_1 + 0xae8) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) goto LAB_0011bd3c;
LAB_0011bd78:
    if (param_5 == 0) {
      uVar2 = ec_dec_icdf(param_2,&silk_LTPscale_iCDF,8);
      *(undefined1 *)(param_1 + 0xae9) = uVar2;
      iVar4 = (int)*(char *)(param_1 + 0xae5);
      goto LAB_0011bc78;
    }
  }
  iVar4 = (int)*(char *)(param_1 + 0xae5);
  *(undefined1 *)(param_1 + 0xae9) = 0;
LAB_0011bc78:
  *(int *)(param_1 + 0x968) = iVar4;
  uVar2 = ec_dec_icdf(param_2,&silk_uniform4_iCDF,8);
  *(undefined1 *)(param_1 + 0xaea) = uVar2;
  return;
}

