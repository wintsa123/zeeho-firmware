// 功能：功能未能确认；可见对 _mcount、wsm_write_mib 的调用。
// rea decompile_all
// name: FUN_00133940
// address: 0x133940
// body: available
// range: 0x133940-0x133ac3 inclusive
// range: 0x133ac8-0x133afb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00133940(long param_1,undefined8 param_2,long param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  uint param2;
  undefined8 uVar4;
  
  _mcount();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  iVar1 = wsm_write_mib(uVar4,0x1039,"agc,2",5,0);
  if (iVar1 < 0) {
    printk(&DAT_002ba8e0,atbm_log);
    return 0xffffffff;
  }
  msleep(100);
  uVar2 = HW_READ_REG_BIT(0xac80428,0x1f,0x19);
  param2 = uVar2 & 0xff;
  if (((uVar2 & 0xff) >> 6 & 1) == 0) {
    uVar2 = HW_READ_REG_BIT(0xac80c30,8,1);
    if ((uVar2 >> 7 & 1) != 0) goto LAB_00133ac8;
LAB_00133a74:
    printk(&DAT_002ba910,atbm_log,param2,uVar2);
    if (param2 == 0x3c) {
      printk(&DAT_002ba938,atbm_log,uVar2,(int)uVar2 >> 2);
      sprintf(param_4,"\nexact noise_level_dBm = [%d/4] = [%d] \n",uVar2,(int)uVar2 >> 2);
      goto LAB_00133a20;
    }
  }
  else {
    param2 = uVar2 & 0xff | 0x80;
    uVar2 = HW_READ_REG_BIT(0xac80c30,8,1);
    if ((uVar2 >> 7 & 1) != 0) {
LAB_00133ac8:
      uVar2 = uVar2 | 0xffffff00;
      goto LAB_00133a74;
    }
    printk(&DAT_002ba910,atbm_log,param2,uVar2);
  }
  printk(&DAT_002ba998,atbm_log,param2,uVar2,(int)uVar2 >> 2);
  sprintf(param_4,"\ninitg = [%d/4],reckon noise_level_dBm = [%d/4]=[%d]\n",param2,uVar2,
          (int)uVar2 >> 2);
LAB_00133a20:
  sVar3 = strlen(param_4);
  *(short *)(param_3 + 8) = (short)sVar3;
  iVar1 = wsm_write_mib(uVar4,0x1039,"agc,1",5,0);
  uVar4 = 0;
  if (iVar1 < 0) {
    printk(&DAT_002baa18,atbm_log);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

