// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_set_target_power
// address: 0x16fb20
// body: available
// range: 0x16fb20-0x16fb8b inclusive
// range: 0x16fb90-0x16fba3 inclusive
// range: 0x16fba8-0x16fcb3 inclusive
// range: 0x16fcb8-0x16fd2b inclusive
// range: 0x16fd30-0x16fdc3 inclusive
// range: 0x16fdc8-0x16feaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_set_target_power(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  _mcount();
  param_4 = param_4 * 4;
  switch(param_1) {
  case 0:
    iVar4 = 3;
    uVar6 = 0;
    uVar5 = 1;
    break;
  case 1:
    iVar4 = 7;
    uVar6 = 0;
    uVar5 = 0;
    break;
  case 2:
    iVar4 = 7;
    uVar6 = 1;
    uVar5 = 0;
    break;
  case 3:
    iVar4 = 0xb;
    uVar6 = 2;
    uVar5 = 0;
    break;
  case 4:
    iVar4 = 9;
    uVar6 = 8;
    uVar5 = 0;
    break;
  default:
    printk(&DAT_002c3b90,atbm_log,param_1);
    return 0xffffffff;
  }
  if (param_2 < 0 || iVar4 < param_2) {
    printk(&DAT_002c3ba8,atbm_log,param_2,0);
    return 0xffffffff;
  }
  iVar4 = 0xacbe010;
  if (*(int *)(g_hw_priv + 0x1440) != 0x5a) {
    iVar4 = 0xacbd510;
  }
  iVar3 = atbm_Get_MCS_LUT_Offset_Index(uVar5,uVar6,param_3 != 0,param_2);
  iVar4 = iVar4 + iVar3 * 4;
  iVar3 = atbm_Get_MCS_LUT_Offset_Index(uVar5,uVar6,param_3 != 0,param_2);
  cVar1 = (char)param_4;
  if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
    if (param_3 == 0) {
      param_4 = (int)*(char *)((long)&MCS_LUT_20M_delta_mode_Cronus + (long)iVar3) +
                (int)*(char *)((long)&MCS_LUT_20M_delta_bw_Cronus + (long)iVar3) + param_4;
      if (0x78 < param_4) {
        param_4 = 0x78;
      }
      HW_WRITE_REG_BIT(iVar4,7,0,param_4);
      (&MCS_LUT_20M_Modify_Cronus)[iVar3] = cVar1;
      return 0;
    }
    iVar3 = iVar3 + -0x24;
    param_4 = (int)*(char *)((long)&MCS_LUT_40M_delta_mode_Cronus + (long)iVar3) +
              (int)*(char *)((long)&MCS_LUT_40M_delta_bw_Cronus + (long)iVar3) + param_4;
    if (0x78 < param_4) {
      param_4 = 0x78;
    }
    HW_WRITE_REG_BIT(iVar4,7,0,param_4);
    (&MCS_LUT_40M_Modify_Cronus)[iVar3] = cVar1;
    return 0;
  }
  if (param_3 != 0) {
    iVar3 = iVar3 + -0x32;
    param_4 = (int)*(char *)((long)&MCS_LUT_40M_delta_mode + (long)iVar3) +
              (int)*(char *)((long)&MCS_LUT_40M_delta_bw + (long)iVar3) + param_4;
    if (0x78 < param_4) {
      param_4 = 0x78;
    }
    HW_WRITE_REG_BIT(iVar4,0xf,8,param_4);
    if ((*(int *)(g_hw_priv + 0x1440) == 0x30) && (cVar2 = FUN_001634d8(), cVar2 != '\0')) {
      *(char *)((long)&MCS_LUT_40M_OFDM_5G + (long)iVar3) = cVar1;
      return 0;
    }
    MCS_LUT_40M_Modify[iVar3] = cVar1;
    return 0;
  }
  iVar3 = iVar3 + -4;
  param_4 = (int)*(char *)((long)&MCS_LUT_20M_delta_mode + (long)iVar3) +
            (int)*(char *)((long)&MCS_LUT_20M_delta_bw + (long)iVar3) + param_4;
  if (0x78 < param_4) {
    param_4 = 0x78;
  }
  HW_WRITE_REG_BIT(iVar4,0xf,8,param_4);
  if ((*(int *)(g_hw_priv + 0x1440) == 0x30) && (cVar2 = FUN_001634d8(), cVar2 != '\0')) {
    (&MCS_LUT_20UL_OFDM_5G)[iVar3] = cVar1;
    return 0;
  }
  MCS_LUT_20M_Modify[iVar3] = cVar1;
  return 0;
}

