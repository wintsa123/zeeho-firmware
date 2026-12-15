// 功能：功能未能确认；可见对 pow、snd_tlv_get_dB_range 的调用。
// rea decompile_all
// name: snd_tlv_convert_from_dB
// address: 0x142b64
// body: available
// range: 0x142b64-0x142e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_tlv_convert_from_dB
          (int *param_1,long param_2,long param_3,long param_4,long *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  long lStack_10;
  long local_8;
  
  switch(*param_1) {
  case 1:
    iVar7 = param_1[2];
    if (iVar7 < param_4) {
      iVar2 = (param_1[3] & 0xffffU) * (int)(param_3 - param_2);
      if (iVar2 + iVar7 <= param_4) {
LAB_00142d4c:
        *param_5 = param_3;
        return 0;
      }
      lVar6 = (param_4 - iVar7) * (param_3 - param_2);
      if (0 < param_6) {
        lVar6 = lVar6 + (iVar2 + -1);
      }
      lVar4 = 0;
      if ((long)iVar2 != 0) {
        lVar4 = lVar6 / (long)iVar2;
      }
LAB_00142d74:
      param_2 = lVar4 + param_2;
      goto LAB_00142d2c;
    }
    if ((param_6 < 1 || param_4 < -0x98967e) || (((uint)param_1[3] >> 0x10 & 1) == 0))
    goto LAB_00142da8;
    break;
  case 2:
    iVar7 = param_1[2];
    if (param_4 <= iVar7) {
LAB_00142da8:
      *param_5 = param_2;
      return 0;
    }
    iVar2 = param_1[3];
    if (iVar2 <= param_4) goto LAB_00142d4c;
    if (iVar7 < -0x98967e) {
      dVar10 = 0.0;
    }
    else {
      dVar10 = pow(10.0,(double)iVar7 / 2000.0);
    }
    if (iVar2 == 0) {
      dVar11 = 1.0;
    }
    else {
      dVar11 = pow(10.0,(double)iVar2 / 2000.0);
    }
    dVar12 = pow(10.0,(double)param_4 / 2000.0);
    dVar10 = ((double)(param_3 - param_2) * (dVar12 - dVar10)) / (dVar11 - dVar10);
    if (0 < param_6) {
      dVar10 = (double)(long)dVar10;
    }
    param_2 = (long)dVar10 + param_2;
    goto LAB_00142d2c;
  case 3:
    uVar1 = (uint)((ulong)(uint)param_1[1] + 3 >> 2);
    if (0xfa < uVar1 - 6) {
      return 0xffffffea;
    }
    uVar8 = 2;
    lVar6 = 0;
    do {
      iVar7 = (int)uVar8;
      if (uVar1 < iVar7 + 4U) {
LAB_00142cbc:
        *param_5 = lVar6;
        return 0;
      }
      lVar9 = (long)param_1[iVar7 + 1];
      lVar5 = (long)param_1[uVar8];
      lVar4 = param_3;
      if (lVar9 < param_3) {
        lVar4 = lVar9;
      }
      iVar2 = snd_tlv_get_dB_range(param_1 + uVar8 + 2,lVar5,lVar4,&lStack_10,&local_8);
      if (((iVar2 == 0) && (lStack_10 <= param_4)) && (param_4 <= local_8)) {
        uVar3 = snd_tlv_convert_from_dB(param_1 + uVar8 + 2,lVar5,lVar4,param_4,param_5,param_6);
        return uVar3;
      }
      if (param_4 < lStack_10) {
        if (0 < param_6 || iVar7 == 2) {
          lVar6 = lVar5;
        }
        goto LAB_00142cbc;
      }
      if (param_3 <= lVar9) {
        lVar6 = param_3;
        goto LAB_00142cbc;
      }
      uVar8 = (ulong)(uint)(iVar7 + (int)((ulong)(uint)param_1[iVar7 + 3] + 3 >> 2) + 4);
      lVar6 = lVar4;
    } while( true );
  case 4:
  case 5:
    iVar7 = param_1[2];
    if (iVar7 < param_4) {
      if (param_1[3] <= param_4) goto LAB_00142d4c;
      iVar2 = param_1[3] - iVar7;
      lVar6 = (param_4 - iVar7) * (param_3 - param_2);
      if (0 < param_6) {
        lVar6 = lVar6 + (iVar2 + -1);
      }
      lVar4 = 0;
      if ((long)iVar2 != 0) {
        lVar4 = lVar6 / (long)iVar2;
      }
      goto LAB_00142d74;
    }
    if ((param_6 < 1 || param_4 < -0x98967e) || (*param_1 != 5)) goto LAB_00142da8;
    break;
  default:
    return 0xffffffea;
  }
  param_2 = param_2 + 1;
LAB_00142d2c:
  *param_5 = param_2;
  return 0;
}

