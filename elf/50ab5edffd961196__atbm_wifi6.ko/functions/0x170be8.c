// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_cronus_internat_cmd_get_txpower_value
// address: 0x170be8
// body: available
// range: 0x170be8-0x170cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_cronus_internat_cmd_get_txpower_value(undefined8 param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  char *pcVar7;
  
  _mcount();
  if (param_2 == (char *)0x0) {
    printk(&DAT_002c4030,atbm_log,"atbm_cronus_internat_cmd_get_txpower_value");
    uVar3 = 0xffffffff;
  }
  else {
    printk(&DAT_002c4020,atbm_log);
    lVar1 = 0;
    pcVar2 = param_2;
    do {
      *pcVar2 = (char)(&MCS_LUT_20M_Modify_Cronus)[lVar1] >> 2;
      pcVar2[1] = *(char *)((long)&MCS_LUT_20M_delta_mode_Cronus + lVar1) >> 2;
      pcVar5 = (char *)((long)&MCS_LUT_20M_delta_bw_Cronus + lVar1);
      lVar1 = lVar1 + 1;
      pcVar2[2] = *pcVar5 >> 2;
      pcVar2 = pcVar2 + 3;
    } while (lVar1 != 0x24);
    printk(&DAT_002c4050,atbm_log,0x6d);
    printk(&DAT_002c4008,atbm_log);
    pcVar2 = param_2 + 0x6d;
    pcVar5 = &DAT_002cff42;
    pcVar6 = (char *)((long)&MCS_LUT_40M_delta_bw_Cronus + 2);
    pcVar7 = (char *)((long)&MCS_LUT_40M_delta_mode_Cronus + 2);
    do {
      pcVar4 = pcVar5 + 1;
      *pcVar2 = *pcVar5 >> 2;
      pcVar2[1] = *pcVar7 >> 2;
      pcVar2[2] = *pcVar6 >> 2;
      pcVar2 = pcVar2 + 3;
      pcVar5 = pcVar4;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (pcVar4 != (char *)0x2cff64);
    uVar3 = 0xd3;
  }
  return uVar3;
}

