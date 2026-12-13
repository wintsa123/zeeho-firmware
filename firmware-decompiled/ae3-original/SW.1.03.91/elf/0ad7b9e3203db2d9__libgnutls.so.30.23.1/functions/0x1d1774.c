// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d1774
// address: 0x1d1774
// body: available
// range: 0x1d1774-0x1d19e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d1774(int *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 local_10;
  undefined1 uStack_c;
  long local_8;
  
  lVar2 = FUN_0014d620(param_1,1);
  if (lVar2 == 0) {
    return 0;
  }
  iVar1 = FUN_0014cd68(param_1,1,&local_8);
  if (*param_1 == 2) {
    if (iVar1 < 0) {
      return 0;
    }
    if (local_8 == 0) {
      return 0;
    }
    local_10 = 1;
    uStack_c = 0;
    iVar1 = gnutls_buffer_append_data(param_2,&local_10,5);
    if (-1 < iVar1) {
      return 5;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    pcVar4 = "client_send";
    uVar5 = 0x51;
  }
  else {
    lVar2 = (*(code *)gnutls_calloc)(1,0x18);
    local_8 = lVar2;
    if (lVar2 == 0) {
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar5 = 0xed;
      pcVar4 = "_gnutls_status_request_send_params";
    }
    else {
      FUN_0014ccac(param_1,1,lVar2);
      lVar3 = FUN_0014d620(param_1,1);
      if (lVar3 == 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar5 = 0xad;
LAB_001d18d0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","status_request.c","server_send",uVar5);
        return 0;
      }
      if ((short)param_1[0x198] == 0) {
        if (*(code **)(param_1 + 0x19a) == (code *)0x0) {
          return 0;
        }
        iVar1 = (**(code **)(param_1 + 0x19a))(param_1,*(undefined8 *)(param_1 + 0x19c),lVar2);
        if (iVar1 == -0x154) {
          return 0;
        }
        if (-1 < iVar1) {
          return -0x4e3;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar5 = 0xce;
      }
      else {
        if (*(long *)(*(long *)(param_1 + 0x196) + 8) == 0) {
          return 0;
        }
        if ((*(long *)(*(long *)(param_1 + 0x196) + 0x18) != 0) &&
           (lVar3 = (*DAT_00282fd0)(0), *(long *)(*(long *)(param_1 + 0x196) + 0x18) <= lVar3)) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar5 = 0xb3;
          goto LAB_001d18d0;
        }
        iVar1 = FUN_0014df1c(lVar2,*(undefined8 *)(*(long *)(param_1 + 0x196) + 8),
                             *(undefined4 *)(*(long *)(param_1 + 0x196) + 0x10));
        if (-1 < iVar1) {
          return -0x4e3;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar5 = 0xbb;
      }
      pcVar4 = "server_send";
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","status_request.c",pcVar4,uVar5);
  return iVar1;
}

