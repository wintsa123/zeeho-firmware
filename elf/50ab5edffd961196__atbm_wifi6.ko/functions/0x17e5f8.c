// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0017e5f8
// address: 0x17e5f8
// body: available
// range: 0x17e5f8-0x17e727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017e5f8(long param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  code *pcVar3;
  uint uVar4;
  
  _mcount();
  __dest = (void *)atbm_mem_alloc(0x100,0x24000c1);
  if (__dest == (void *)0x0) {
    iVar2 = -0xc;
    printk(&DAT_002bf7c0,atbm_log,"atbm_load_firmware_generic");
  }
  else {
    pcVar3 = *(code **)(*(long *)(param_1 + 0x5c0) + 0x88);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined8 *)(param_1 + 0x5c8),0);
    }
    uVar4 = 0;
    iVar2 = 0;
    printk(&DAT_002bf7f0,atbm_log,"atbm_load_firmware_generic",param_4,param_3);
    do {
      if (param_3 <= uVar4) goto LAB_0017e700;
      uVar1 = param_3 - uVar4;
      if (0x80 < param_3 - uVar4) {
        uVar1 = 0x80;
      }
      memcpy(__dest,(void *)(param_2 + (ulong)uVar4),(ulong)uVar1);
      iVar2 = uVar4 + param_4;
      uVar4 = uVar4 + 0x80;
      iVar2 = atbm_fw_write(param_1,iVar2,__dest,uVar1);
    } while (-1 < iVar2);
    printk(&DAT_002bf810,atbm_log,"atbm_load_firmware_generic",0x100);
  }
LAB_0017e700:
  atbm_mem_free(__dest);
  return iVar2;
}

