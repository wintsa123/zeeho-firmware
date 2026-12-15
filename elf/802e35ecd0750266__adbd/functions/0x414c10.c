// 功能：功能未能确认；可见对 sync、open64 的调用。
// rea decompile_all
// name: FUN_00414c10
// address: 0x414c10
// body: available
// range: 0x414c10-0x414d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x414c8c to 0x402700 <EXTERNAL>::reboot (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414d14 to 0x402700 <EXTERNAL>::reboot (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00414c10(int param_1,uint param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  
  if ((param_2 & 1) == 0) {
    sync();
  }
  uVar4 = param_2 & 2;
  if (((param_2 >> 1 & 1) == 0) && (iVar2 = open64("/proc/sysrq-trigger",1), -1 < iVar2)) {
    write(iVar2,&DAT_00419758,1);
    iVar2 = close(iVar2);
    while( true ) {
      iVar2 = FUN_00414b20(iVar2);
      bVar1 = uVar4 == 0x32;
      uVar4 = uVar4 + 1;
      if (bVar1 || iVar2 != 0) break;
      iVar2 = usleep(100000);
    }
  }
  if (param_1 == -0x2152fffe) {
                    /* WARNING: Subroutine does not return */
    reboot(0x4321fedc);
  }
  if (param_1 == -0x2152fffd) {
    lVar3 = syscall(0x8e,0xfee1dead,0x28121969,0xa1b2c3d4,param_3);
    return lVar3;
  }
  if (param_1 == -0x2152ffff) {
                    /* WARNING: Subroutine does not return */
    reboot(0x1234567);
  }
  return 0xffffffff;
}

