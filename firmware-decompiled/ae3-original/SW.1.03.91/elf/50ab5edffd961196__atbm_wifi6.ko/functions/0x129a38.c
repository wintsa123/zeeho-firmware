// 功能：功能未能确认；可见对 _mcount、atbm_get_cfo_allow_flag 的调用。
// rea decompile_all
// name: atbm_ioctl_get_cfo_cali_data
// address: 0x129a38
// body: available
// range: 0x129a38-0x129b1b inclusive
// range: 0x129b20-0x129b73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_ioctl_get_cfo_cali_data(long param_1,undefined8 param_2,long param_3,char *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  local_10 = 0;
  local_8 = 0;
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  iVar3 = atbm_get_cfo_allow_flag();
  if (iVar3 == 0) {
    printk(&DAT_002b8e18,atbm_log);
  }
  else {
    bVar2 = atbm_get_chip_crystal_type(uVar5);
    wsm_read_mib(uVar5,0x105d,&local_10,0x10,0xffffffff);
    if (bVar2 == 2) {
      printk(&DAT_002b8e58,atbm_log,"share crystal",local_10 & 0xffffffff,local_10._4_4_,
             local_8 & 0xffffffff);
      if (param_4 == (char *)0x0) {
        return 0;
      }
      sprintf(param_4,"crystal_type=2,%s ,rx_cfo:%d ppm,tx_cfo:%d ppm,cfo_ppm_has_init_flag:%d\n",
              "share crystal",(int)local_10,local_10._4_4_,(int)local_8);
    }
    else {
      bVar1 = local_8._4_1_;
      printk(&DAT_002b8ec0,atbm_log,(uint)bVar2,"independent crystal",local_8._4_1_,
             local_10 & 0xffffffff,local_8 & 0xffffffff);
      if (param_4 == (char *)0x0) {
        return 0;
      }
      sprintf(param_4,"crystal_type=%d,%s,dcxo:%d ,mrxcfo:%d ppm,cfo_ppm_has_init_flag:%d\n",
              (uint)bVar2,"independent crystal",(uint)bVar1,(int)local_10,(int)local_8);
    }
    sVar4 = strlen(param_4);
    *(short *)(param_3 + 8) = (short)sVar4;
  }
  return 0;
}

