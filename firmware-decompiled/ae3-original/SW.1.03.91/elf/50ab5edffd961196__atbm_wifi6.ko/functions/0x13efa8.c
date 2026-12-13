// 功能：功能未能确认；可见对 _mcount、wsm_read_mib 的调用。
// rea decompile_all
// name: FUN_0013efa8
// address: 0x13efa8
// body: available
// range: 0x13efa8-0x13f08b inclusive
// range: 0x13f090-0x13f0b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013efa8(long param_1,undefined8 param_2,long param_3,char *param_4)

{
  short sVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  size_t sVar7;
  uint param2;
  undefined4 local_4;
  
  _mcount();
  local_4 = 0;
  iVar5 = wsm_read_mib(*(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50),0x1062,&local_4,4,
                       0xffffffff);
  uVar4 = local_4;
  puVar3 = atbm_log;
  sVar1 = (short)local_4;
  uVar6 = val_to_mode(local_4);
  bVar2 = (byte)uVar4;
  printk(&DAT_002bc7a8,puVar3,uVar4,(int)sVar1 & 0x7f,bVar2,uVar6,(&FwRateIndexStr)[bVar2]);
  if (iVar5 == 0) {
    param2 = (int)sVar1 & 0xff;
    sprintf(param_4,"\nlmac get snr_val = %d\n",param2);
    printk(&DAT_002bc7e8,atbm_log,param2);
  }
  else {
    builtin_strncpy(param_4,"\nsnr get fail\n",0xf);
    printk(&DAT_002bc818,atbm_log);
  }
  sVar7 = strlen(param_4);
  *(short *)(param_3 + 8) = (short)sVar7;
  return 0;
}

