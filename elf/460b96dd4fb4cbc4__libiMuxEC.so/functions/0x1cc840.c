// 功能：功能未能确认；可见对 usbmuxd_recv、strerror 的调用。
// rea decompile_all
// name: idevice_connection_receive
// address: 0x1cc840
// body: available
// range: 0x1cc840-0x1cc97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 idevice_connection_receive(long param_1,void *param_2,int param_3,int *param_4)

{
  int iVar1;
  SSL *ssl;
  undefined8 uVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(undefined8 **)(param_1 + 0x18) == (undefined8 *)0x0) {
    if (*(int *)(param_1 + 8) == 1) {
      iVar1 = usbmuxd_recv(*(undefined4 *)(param_1 + 0x10));
      if (-1 < iVar1) {
        return 0;
      }
      pcVar3 = strerror(-iVar1);
      debug_info_real("internal_connection_receive","src/idevice.c",0x1fa,
                      "ERROR: usbmuxd_recv returned %d (%s)",iVar1,pcVar3);
      uVar2 = 0xfffffffe;
    }
    else {
      debug_info_real("internal_connection_receive","src/idevice.c",0x200,
                      "Unknown connection type %d");
      uVar2 = 0xfffffffe;
    }
  }
  else {
    ssl = (SSL *)**(undefined8 **)(param_1 + 0x18);
    if (ssl == (SSL *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = SSL_read(ssl,param_2,param_3);
      debug_info_real("idevice_connection_receive","src/idevice.c",0x20e,"SSL_read %d, received %d",
                      param_3,iVar1);
      if (iVar1 < 1) {
        uVar2 = 0xfffffffa;
        *param_4 = 0;
      }
      else {
        *param_4 = iVar1;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

