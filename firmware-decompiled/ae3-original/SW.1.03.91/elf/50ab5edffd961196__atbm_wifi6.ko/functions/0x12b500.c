// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012b500
// address: 0x12b500
// body: available
// range: 0x12b500-0x12b5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b500(long param_1,undefined8 param_2,long param_3,char *param_4)

{
  int iVar1;
  char *param0;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 local_10;
  ulong local_8;
  
  _mcount();
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  param0 = (char *)atbm_mem_alloc((ulong)*(ushort *)(param_3 + 8) + 1,0x24000c0);
  if (param0 == (char *)0x0) {
    iVar1 = -0x16;
    printk(&DAT_002b9568,atbm_log);
  }
  else {
    local_10 = 0;
    local_8 = 0;
    iVar1 = wsm_read_mib(uVar3,0x1046,&local_10,0x10,0xffffffff);
    if (iVar1 == 0) {
      printk(&DAT_002b96c8,atbm_log,local_8 & 0xffffffff,local_10 & 0xffffffff,local_10._4_4_);
    }
    else {
      printk(&DAT_002b96f0,atbm_log);
    }
    sprintf(param0,"Tjroom:%d, treading:%d,stempC:%d\n",(int)local_8,(int)local_10,local_10._4_4_);
    if (param_4 != (char *)0x0) {
      sprintf(param_4,"\nsTjroom:%d\ntreading:%d\nstempC:%d\n",(int)local_8,(int)local_10,
              local_10._4_4_);
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 8) = (short)sVar2;
    }
    atbm_mem_free(param0);
  }
  return iVar1;
}

