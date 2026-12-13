// 功能：功能未能确认；可见对 log10、pow 的调用。
// rea decompile_all
// name: snd_tlv_convert_to_dB
// address: 0x14295c
// body: available
// range: 0x14295c-0x142b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_tlv_convert_to_dB(int *param_1,long param_2,long param_3,long param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
LAB_0014297c:
  switch(*param_1) {
  case 1:
    if (((uint)(param_4 <= param_2) & (uint)param_1[3] >> 0x10) == 0) {
      *param_5 = (long)param_1[2] + (param_4 - param_2) * ((ulong)(uint)param_1[3] & 0xffff);
    }
    else {
LAB_00142a24:
      lVar2 = -9999999;
LAB_00142a2c:
      *param_5 = lVar2;
    }
    return 0;
  case 2:
    iVar5 = param_1[2];
    if (param_2 < param_4 && param_2 < param_3) {
      iVar1 = param_1[3];
      if (param_3 <= param_4) {
        *param_5 = (long)iVar1;
        return 0;
      }
      dVar8 = (double)(param_4 - param_2) / (double)(param_3 - param_2);
      if (iVar5 < -0x98967e) {
        dVar8 = log10(dVar8);
        lVar2 = (long)(dVar8 * 2000.0) + (long)iVar1;
      }
      else {
        dVar6 = pow(10.0,(double)iVar5 / 2000.0);
        dVar7 = pow(10.0,(double)iVar1 / 2000.0);
        dVar8 = log10(dVar6 + dVar8 * (dVar7 - dVar6));
        lVar2 = (long)(dVar8 * 2000.0);
      }
      goto LAB_00142a2c;
    }
    break;
  case 3:
    goto switchD_00142998_caseD_3;
  case 4:
  case 5:
    iVar5 = param_1[2];
    if (param_2 < param_4 && param_2 < param_3) {
      if (param_4 < param_3) {
        lVar2 = 0;
        if (param_3 - param_2 != 0) {
          lVar2 = ((long)(param_1[3] - iVar5) * (param_4 - param_2)) / (param_3 - param_2);
        }
        *param_5 = lVar2 + iVar5;
        return 0;
      }
      lVar2 = (long)param_1[3];
      goto LAB_00142a2c;
    }
    if (*param_1 == 5) goto LAB_00142a24;
    break;
  default:
    return 0xffffffea;
  }
  *param_5 = (long)iVar5;
  return 0;
switchD_00142998_caseD_3:
  uVar3 = (ulong)(uint)param_1[1] + 3 >> 2;
  if (0x100 < uVar3) {
    return 0xffffffea;
  }
  uVar4 = 2;
  while( true ) {
    if ((uint)uVar3 < uVar4 + 4) {
      return 0xffffffea;
    }
    param_2 = (long)param_1[uVar4];
    param_3 = (long)param_1[uVar4 + 1];
    if (param_2 <= param_4 && param_4 <= param_3) break;
    uVar4 = uVar4 + (int)((ulong)(uint)param_1[uVar4 + 3] + 3 >> 2) + 4;
  }
  param_1 = param_1 + (ulong)uVar4 + 2;
  goto LAB_0014297c;
}

