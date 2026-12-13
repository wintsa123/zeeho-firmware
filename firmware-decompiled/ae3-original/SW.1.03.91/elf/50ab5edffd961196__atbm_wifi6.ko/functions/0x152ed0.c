// 功能：功能未能确认；可见对 _mcount、atbm_cronus_get_rate_delta_gain 的调用。
// rea decompile_all
// name: atbm_cronus_wsm_set_rate_power
// address: 0x152ed0
// body: available
// range: 0x152ed0-0x152f73 inclusive
// range: 0x152f78-0x15300b inclusive
// range: 0x153010-0x15301b inclusive
// range: 0x153020-0x153063 inclusive
// range: 0x153068-0x1530ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_cronus_wsm_set_rate_power(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  int local_100;
  int local_fc [63];
  
  _mcount();
  memset(&local_100,0,0x100);
  iVar2 = atbm_cronus_get_rate_delta_gain("/usr/bin/set_rate_power_6162.txt",&local_100);
  if (iVar2 != 0) {
    printk(&DAT_002c0270,atbm_log);
    return 0xffffffff;
  }
  memcpy(&rate_txpower_cfg,&local_100,0x100);
  printk(&DAT_002c02e8,atbm_log);
  if (local_100 == 0) {
    printk(&DAT_002c0318,atbm_log);
  }
  else {
    printk(&DAT_002c0300,atbm_log);
  }
  pcVar4 = "HHDD@@<<<<8DD@@<<<88844";
  pcVar6 = "8844";
  piVar5 = local_fc;
  iVar2 = 2;
  uVar3 = 1;
  do {
    iVar1 = (*piVar5 << 2) / 10;
    if (uVar3 < 3) {
      atbm_cronus_set_power_by_mode(1,0,0,uVar3,(long)*pcVar4,iVar1,local_100);
joined_r0x00153040:
      if (iVar2 == 0x2d) {
        return 0;
      }
    }
    else {
      if (0xb < (int)uVar3) {
        if ((int)uVar3 < 0x18) {
          atbm_cronus_set_power_by_mode(0,2,0,uVar3 - 0xc,(long)*pcVar4,iVar1,local_100);
        }
        else if ((int)uVar3 < 0x21) {
          if (uVar3 == 0x20) {
            atbm_cronus_set_power_by_mode(0,1,1,7,0x38,iVar1,local_100);
            goto LAB_00152fb0;
          }
          atbm_cronus_set_power_by_mode(0,0,1,uVar3 - 0x18,(long)*pcVar6,iVar1,local_100);
        }
        else {
          atbm_cronus_set_power_by_mode(0,2,1,uVar3 - 0x21,(long)*pcVar6,iVar1,local_100);
        }
        goto joined_r0x00153040;
      }
      if (uVar3 != 0xb) {
        atbm_cronus_set_power_by_mode(0,0,0,uVar3 - 3,(long)*pcVar4,iVar1,local_100);
        goto joined_r0x00153040;
      }
      atbm_cronus_set_power_by_mode(0,1,0,7,0x38,iVar1,local_100);
    }
LAB_00152fb0:
    piVar5 = piVar5 + 1;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}

