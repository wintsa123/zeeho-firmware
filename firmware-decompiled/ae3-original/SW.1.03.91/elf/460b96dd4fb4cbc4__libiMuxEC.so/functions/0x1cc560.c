// 功能：功能未能确认；可见对 usbmuxd_recv_timeout、strerror 的调用。
// rea decompile_all
// name: idevice_connection_receive_timeout
// address: 0x1cc560
// body: available
// range: 0x1cc560-0x1cc83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
idevice_connection_receive_timeout
          (long param_1,long param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  SSL *s;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(undefined8 **)(param_1 + 0x18) == (undefined8 *)0x0) {
    if (*(int *)(param_1 + 8) == 1) {
      iVar1 = usbmuxd_recv_timeout(*(undefined4 *)(param_1 + 0x10));
      uVar3 = 0;
      if (iVar1 < 0) {
        pcVar2 = strerror(-iVar1);
        debug_info_real("internal_connection_receive_timeout","src/idevice.c",0x1b2,
                        "ERROR: usbmuxd_recv_timeout returned %d (%s)",iVar1,pcVar2);
        uVar3 = 0xfffffffe;
      }
    }
    else {
      debug_info_real("internal_connection_receive_timeout","src/idevice.c",0x1b7,
                      "Unknown connection type %d",*(int *)(param_1 + 8));
      uVar3 = 0xfffffffe;
    }
  }
  else {
    s = (SSL *)**(undefined8 **)(param_1 + 0x18);
    if (s == (SSL *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      if (param_3 == 0) {
        uVar4 = 0;
LAB_001cc754:
        debug_info_real("idevice_connection_receive_timeout","src/idevice.c",0x1e2,
                        "SSL_read %d, received %d",param_3,uVar4);
LAB_001cc780:
        *param_4 = uVar4;
        return 0;
      }
      uVar4 = 0;
      iVar1 = SSL_pending(s);
      if (iVar1 != 0) goto LAB_001cc5d0;
      iVar1 = socket_check_fd(*(undefined4 *)(param_1 + 0x10),0,param_5);
      while (-1 < iVar1) {
LAB_001cc5d0:
        do {
          iVar1 = SSL_read((SSL *)**(undefined8 **)(param_1 + 0x18),(void *)(param_2 + (ulong)uVar4)
                           ,param_3 - uVar4);
          if (iVar1 < 1) {
            debug_info_real("idevice_connection_receive_timeout","src/idevice.c",0x1e2,
                            "SSL_read %d, received %d",param_3,uVar4);
            if (uVar4 < param_3) {
              *param_4 = 0;
              return 0xfffffffa;
            }
            goto LAB_001cc780;
          }
          uVar4 = uVar4 + iVar1;
          if (param_3 <= uVar4) goto LAB_001cc754;
          iVar1 = SSL_pending((SSL *)**(undefined8 **)(param_1 + 0x18));
        } while (iVar1 != 0);
        iVar1 = socket_check_fd(*(undefined4 *)(param_1 + 0x10),0,param_5);
      }
      if (iVar1 == -0x6e) {
        return 0xfffffff9;
      }
      if (iVar1 == -0xb) {
        pcVar2 = strerror(0xb);
        debug_info_real("socket_recv_to_idevice_error","src/idevice.c",0x199,
                        "ERROR: received partial data %d/%d (%s)",uVar4,param_3,pcVar2);
        return 0xfffffffc;
      }
      pcVar2 = strerror(-iVar1);
      debug_info_real("idevice_connection_receive_timeout","src/idevice.c",0x1d1,
                      "ERROR: socket_check_fd returned %d (%s)",iVar1,pcVar2);
      uVar3 = 0xfffffffe;
    }
  }
  return uVar3;
}

