// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00116718
// address: 0x116718
// body: available
// range: 0x116718-0x116893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116774 to 0x118800 FUN_00118800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116790 to 0x119b7c FUN_00119b7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1167ac to 0x11abb8 FUN_0011abb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1167c8 to 0x11b2b4 FUN_0011b2b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116718(long param_1,void *param_2,ulong param_3)

{
  byte bVar1;
  undefined8 uVar2;
  size_t __n;
  long lVar3;
  
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 8:
    uVar2 = FUN_00118800(param_1,param_2,param_3);
    return uVar2;
  case 9:
    uVar2 = FUN_00119b7c(param_1,param_2,param_3);
    return uVar2;
  case 10:
    uVar2 = FUN_0011abb8(param_1,param_2,param_3);
    return uVar2;
  case 0xb:
    uVar2 = FUN_0011b2b4(param_1,param_2,param_3);
    return uVar2;
  }
  lVar3 = *(long *)(param_1 + 0x18);
  if (*(code **)(lVar3 + 0x70) == (code *)0x0) {
    memset((void *)(param_1 + 0x80),0,*(size_t *)(lVar3 + 0x20));
    if (param_2 == (void *)0x0) {
      bVar1 = *(byte *)(param_1 + 0x70) & 0xfd;
    }
    else {
      if (param_3 != *(ulong *)(lVar3 + 0x20)) {
        FUN_0010dd60("WARNING: cipher_setiv: ivlen=%u blklen=%u\n",param_3 & 0xffffffff);
        FUN_001145d4("cipher.c",0x2ea,"cipher_setiv",0,"IV length does not match blocklength");
      }
      __n = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
      if (param_3 < __n) {
        __n = param_3;
      }
      memcpy((void *)(param_1 + 0x80),param_2,__n);
      bVar1 = *(byte *)(param_1 + 0x70) | 2;
    }
    *(byte *)(param_1 + 0x70) = bVar1;
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  else {
    (**(code **)(lVar3 + 0x70))(param_1 + 0x240);
  }
  return 0;
}

