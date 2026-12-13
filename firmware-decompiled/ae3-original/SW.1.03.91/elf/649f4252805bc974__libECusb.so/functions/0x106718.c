// 功能：功能未能确认；可见对 usbi_log、ioctl 的调用。
// rea decompile_all
// name: libusb_set_interface_alt_setting
// address: 0x106718
// body: available
// range: 0x106718-0x1067ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
libusb_set_interface_alt_setting(pthread_mutex_t *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uStack_8;
  undefined4 uStack_4;
  
  usbi_log(0,4,"libusb_set_interface_alt_setting","interface %d altsetting %d",param_2,param_3);
  if ((int)param_2 < 0x20) {
    pthread_mutex_lock(param_1);
    if (*(int *)(*(long *)((long)param_1 + 0x48) + 0x84) == 0) {
      pthread_mutex_unlock(param_1);
      uVar3 = 0xfffffffc;
    }
    else {
      if (((long)(1 << (ulong)(param_2 & 0x1f)) & *(ulong *)((long)param_1 + 0x30)) != 0) {
        pthread_mutex_unlock(param_1);
        uStack_8 = param_2;
        uStack_4 = param_3;
        iVar1 = ioctl(*(int *)((long)param_1 + 0x54),0x80085504,&uStack_8);
        uVar3 = 0;
        if (iVar1 != 0) {
          piVar2 = __errno_location();
          if (*piVar2 == 0x16) {
            uVar3 = 0xfffffffb;
          }
          else {
            if (*piVar2 != 0x13) {
              usbi_log(*(undefined8 *)(*(long *)((long)param_1 + 0x48) + 0x38),1,"op_set_interface",
                       "setintf failed error %d errno %d",iVar1);
              return 0xffffff9d;
            }
            uVar3 = 0xfffffffc;
          }
        }
        return uVar3;
      }
      pthread_mutex_unlock(param_1);
      uVar3 = 0xfffffffb;
    }
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}

