// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d99e0
// address: 0x1d99e0
// body: available
// range: 0x1d99e0-0x1d9b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d99e0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_8 [2];
  
  lVar3 = *(long *)(param_1 + 0xf8);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  if (lVar3 == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x4ee;
  }
  else {
    lVar2 = FUN_0014d620(param_1,1);
    if (lVar2 == 0) {
      iVar1 = -0x20;
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar4 = 0x4f8;
    }
    else {
      local_8[0] = 0x40020103;
      iVar1 = gnutls_buffer_append_data(param_2,local_8,4);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x503;
      }
      else {
        if (*(char *)(lVar3 + 0x1b) != '\0') {
          iVar1 = FUN_001cdcec(param_1,param_2);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x509;
            goto LAB_001d9a1c;
          }
        }
        if ((*(int *)(param_1 + 0xcc) == 1) && (*(char *)(param_1 + 0x689) == '\0')) {
          iVar1 = FUN_0015e31c(param_2,0x10,*(undefined8 *)(*(long *)(lVar2 + 0x30) + 0x10),
                               *(undefined4 *)(*(long *)(lVar2 + 0x30) + 0x18));
          if (-1 < iVar1) {
LAB_001d9b8c:
            return (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x51a;
        }
        else {
          iVar1 = FUN_0015ddac(param_2,0x10,0);
          if (-1 < iVar1) goto LAB_001d9b8c;
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x51e;
        }
      }
    }
  }
LAB_001d9a1c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_cert_server_cert_req",uVar4);
  return iVar1;
}

