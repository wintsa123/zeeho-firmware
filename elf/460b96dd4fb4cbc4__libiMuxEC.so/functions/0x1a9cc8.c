// 功能：功能未能确认；可见对 socket_connect_unix_abstract、plist_free 的调用。
// rea decompile_all
// name: usbmuxd_read_buid
// address: 0x1a9cc8
// body: available
// range: 0x1a9cc8-0x1a9ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbmuxd_read_buid(undefined8 *param_1)

{
  FILE *param0;
  int __fd;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  undefined8 uVar4;
  long lVar5;
  int local_c;
  undefined8 local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    __fd = -0x16;
  }
  else {
    *param_1 = 0;
    __fd = socket_connect_unix_abstract("com.carbit.usbmuxd");
    param0 = _stderr;
    if (-1 < __fd) {
      DAT_00355b34 = 1;
      iVar2 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar2;
      uVar4 = FUN_001a7e48("ReadBUID");
      iVar1 = FUN_001a8070(__fd,iVar2,uVar4);
      plist_free(uVar4);
      if (iVar1 < 1) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Error sending ReadBUID message!\n","usbmuxd_read_buid");
        }
        iVar2 = -1;
        fflush(_stderr);
      }
      else {
        local_c = 0;
        local_8 = 0;
        iVar2 = FUN_001a8628(__fd,iVar2,&local_c);
        if ((iVar2 == 1) && (iVar2 = -local_c, local_c == 0)) {
          lVar5 = plist_dict_get_item(local_8,&DAT_002e6718);
          iVar2 = 0;
          if (lVar5 != 0) {
            iVar2 = plist_get_node_type();
            if (iVar2 == 3) {
              plist_get_string_val(lVar5,param_1);
            }
            iVar2 = 0;
            plist_free(local_8);
            goto LAB_001a9de8;
          }
        }
        plist_free(local_8);
      }
LAB_001a9de8:
      socket_close(__fd);
      return iVar2;
    }
    if (0 < DAT_0035d4f8) {
      piVar3 = __errno_location();
      param3 = strerror(*piVar3);
      fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_read_buid",param3);
    }
    fflush(_stderr);
  }
  return __fd;
}

