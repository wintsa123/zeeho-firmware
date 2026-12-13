// 功能：功能未能确认；可见对 socket_connect_unix_abstract、plist_new_data 的调用。
// rea decompile_all
// name: usbmuxd_save_pair_record
// address: 0x1aa0d0
// body: available
// range: 0x1aa0d0-0x1aa2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbmuxd_save_pair_record(long param_1,long param_2,int param_3)

{
  FILE *param0;
  int __fd;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  undefined8 uVar4;
  int local_4;
  
  if ((param_2 == 0 || param_3 == 0) || param_1 == 0) {
    __fd = -0x16;
  }
  else {
    __fd = socket_connect_unix_abstract("com.carbit.usbmuxd");
    param0 = _stderr;
    if (-1 < __fd) {
      DAT_00355b34 = 1;
      iVar2 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar2;
      uVar4 = plist_new_data(param_2,param_3);
      iVar1 = FUN_001a8878(__fd,iVar2,"SavePairRecord",param_1,uVar4);
      if (iVar1 < 1) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Error sending SavePairRecord message!\n","usbmuxd_save_pair_record");
        }
        iVar2 = -1;
        fflush(_stderr);
      }
      else {
        local_4 = 0;
        iVar2 = FUN_001a8628(__fd,iVar2,&local_4,0);
        if ((iVar2 == 1) && (iVar2 = 0, local_4 != 0)) {
          iVar2 = -local_4;
          if (DAT_0035d4f8 < 1) {
            fflush(_stderr);
          }
          else {
            fprintf(_stderr,"%s: Error: saving pair record failed: %d\n","usbmuxd_save_pair_record",
                    iVar2);
            fflush(_stderr);
          }
        }
      }
      plist_free(uVar4);
      socket_close(__fd);
      return iVar2;
    }
    if (0 < DAT_0035d4f8) {
      piVar3 = __errno_location();
      param3 = strerror(*piVar3);
      fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_save_pair_record",
              param3);
    }
    fflush(_stderr);
  }
  return __fd;
}

