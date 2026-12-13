// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00149298
// address: 0x149298
// body: available
// range: 0x149298-0x1493bb inclusive
// range: 0x1493c0-0x1493e3 inclusive
// range: 0x1493e8-0x149413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149298(long param_1,long param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  size_t __n;
  long lVar4;
  
  param_2 = param_2 + 0x70;
  _mcount();
  lVar4 = sp_el0;
  bVar3 = 0xfffffffffffff7ff < param_4;
  uVar1 = param_4 + 0x800;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
    lVar4 = 0;
    __n = 0x800;
  }
  else {
    __n = __arch_copy_from_user(param_2,param_4,0x800);
    if (__n == 0) {
      if (param_3 == 0x40047901) {
        printk(&DAT_002bf130,atbm_log);
        return 0;
      }
      if (param_3 == 0x40047905) {
        FUN_001491c0(param_1 + 0x18,param_2);
        return 0;
      }
      if (param_3 == 0x40047900) {
        printk(&DAT_002bf110,atbm_log);
        return 0;
      }
      printk(&DAT_002bf150,atbm_log,"ieee8021_ble_operations_default_ioctl",param_3);
      return 0xffffffffffffffff;
    }
    lVar4 = 0x800 - __n;
  }
  memset((void *)(param_2 + lVar4),0,__n);
  printk(&DAT_002bf008,atbm_log,"ieee8021_ble_operations_default_ioctl");
  return 0xffffffffffffffff;
}

