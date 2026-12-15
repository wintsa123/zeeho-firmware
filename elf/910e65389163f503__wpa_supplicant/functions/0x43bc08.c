// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043bc08
// address: 0x43bc08
// body: available
// range: 0x43bc08-0x43bcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043bc08(long param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  void *__ptr;
  
  lVar2 = FUN_004374e0();
  if (lVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_004384a0(param_1,"Unauthorizing %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    if (*(long *)(param_1 + 0x28) == lVar2) {
      FUN_0041bce8(FUN_0043e4a0,param_1,0);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    *(undefined4 *)(lVar2 + 0x28) = 0;
    *(undefined2 *)(lVar2 + 0x2c) = 0;
    *(uint *)(lVar2 + 0x444) = *(uint *)(lVar2 + 0x444) & 0xfffff3ff;
    __ptr = *(void **)(param_1 + 0x388);
    if ((__ptr == (void *)0x0) || (iVar1 = memcmp(param_2,(void *)((long)__ptr + 4),6), iVar1 != 0))
    {
      uVar3 = 0;
    }
    else {
      free(__ptr);
      *(undefined8 *)(param_1 + 0x388) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}

