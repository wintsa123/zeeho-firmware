// 功能：功能未能确认；可见对 _mcount、atbm_Get_MCS_LUT_Addr 的调用。
// rea decompile_all
// name: atbm_cronus_set_tx_power
// address: 0x13de38
// body: available
// range: 0x13de38-0x13df53 inclusive
// range: 0x13df58-0x13dfc3 inclusive
// range: 0x13dfc8-0x13e00b inclusive
// range: 0x13e010-0x13e0ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_cronus_set_tx_power
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
               int param_6,int param_7)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  uVar2 = (undefined1)param_7;
  _mcount();
  if (param_1 == 0) {
    uVar3 = atbm_Get_MCS_LUT_Addr(param_2,param_3,param_4,param_5);
    iVar4 = atbm_Get_MCS_LUT_Offset_Index(param_2,param_3,param_4,param_5);
    if (param_4 == 0) {
      param_7 = (int)*(char *)((long)&MCS_LUT_20M_delta_mode_Cronus + (long)iVar4) +
                (int)*(char *)((long)&MCS_LUT_20M_delta_bw_Cronus + (long)iVar4) + param_7;
      if (0x78 < param_7) {
        param_7 = 0x78;
      }
      HW_WRITE_REG_BIT(uVar3,7,0,param_7);
      (&MCS_LUT_20M_Modify_Cronus)[iVar4] = uVar2;
    }
    else {
      iVar4 = iVar4 + -0x24;
      param_7 = (int)*(char *)((long)&MCS_LUT_40M_delta_mode_Cronus + (long)iVar4) +
                (int)*(char *)((long)&MCS_LUT_40M_delta_bw_Cronus + (long)iVar4) + param_7;
      if (0x78 < param_7) {
        param_7 = 0x78;
      }
      HW_WRITE_REG_BIT(uVar3,7,0,param_7);
      (&MCS_LUT_40M_Modify_Cronus)[iVar4] = uVar2;
    }
    HW_WRITE_REG_BIT(0xac80cf8,0xf,8,param_7);
    return;
  }
  if (param_1 == 1) {
    if (-1 < param_6) {
      iVar4 = 0;
      do {
        iVar5 = atbm_Get_MCS_LUT_Offset_Index(param_2,param_3,0,iVar4);
        iVar1 = iVar4 + 1;
        *(undefined1 *)((long)&MCS_LUT_20M_delta_mode_Cronus + (long)iVar5) = uVar2;
        atbm_cronus_set_power_by_mode
                  (param_2,param_3,0,iVar4,(&MCS_LUT_20M_Modify_Cronus)[iVar5],
                   *(char *)((long)&MCS_LUT_20M_delta_bw_Cronus + (long)iVar5) + param_7,0);
        iVar4 = iVar1;
      } while (iVar1 <= param_6);
      iVar4 = 0;
      do {
        iVar5 = atbm_Get_MCS_LUT_Offset_Index(param_2,param_3,1,iVar4);
        iVar5 = iVar5 + -0x24;
        iVar1 = iVar4 + 1;
        *(undefined1 *)((long)&MCS_LUT_40M_delta_mode_Cronus + (long)iVar5) = uVar2;
        atbm_cronus_set_power_by_mode
                  (param_2,param_3,1,iVar4,(long)(char)(&MCS_LUT_40M_Modify_Cronus)[iVar5],
                   *(char *)((long)&MCS_LUT_40M_delta_bw_Cronus + (long)iVar5) + param_7,0);
        iVar4 = iVar1;
      } while (param_6 + 1 != iVar1);
      return;
    }
  }
  else if (param_1 == 2) {
    lVar6 = 0;
    do {
      if (param_4 == 0) {
        *(undefined1 *)((long)&MCS_LUT_20M_delta_bw_Cronus + lVar6) = uVar2;
        atbm_cronus_set_power_by_bandwidth
                  (0,(int)lVar6 << 2,(&MCS_LUT_20M_Modify_Cronus)[lVar6],
                   *(char *)((long)&MCS_LUT_20M_delta_mode_Cronus + lVar6) + param_7);
      }
      else {
        *(undefined1 *)((long)&MCS_LUT_40M_delta_bw_Cronus + lVar6) = uVar2;
        atbm_cronus_set_power_by_bandwidth
                  (param_4,(int)lVar6 << 2,(long)(char)(&MCS_LUT_40M_Modify_Cronus)[lVar6],
                   *(char *)((long)&MCS_LUT_40M_delta_mode_Cronus + lVar6) + param_7);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x24);
  }
  return;
}

