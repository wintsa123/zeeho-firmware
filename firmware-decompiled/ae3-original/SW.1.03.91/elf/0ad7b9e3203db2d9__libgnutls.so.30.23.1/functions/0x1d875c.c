// 功能：功能未能确认；可见对 gnutls_srtp_get_selected_profile、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_srtp_get_keys
// address: 0x1d875c
// body: available
// range: 0x1d875c-0x1d8973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint gnutls_srtp_get_keys
               (undefined8 param_1,long param_2,uint param_3,long *param_4,long *param_5,
               long *param_6,long *param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  int local_4;
  
  uVar4 = gnutls_srtp_get_selected_profile(param_1,&local_4);
  if ((int)uVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar4;
    }
    uVar6 = 0x239;
  }
  else {
    piVar3 = &DAT_0027a450;
    do {
      piVar5 = piVar3;
      if (*(long *)(piVar5 + -2) == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","gnutls_srtp_get_keys",0x23d);
        }
        return 0xffffff97;
      }
      piVar3 = piVar5 + 6;
    } while (local_4 != *piVar5);
    uVar2 = (piVar5[1] + piVar5[2]) * 2;
    if (param_3 < uVar2) {
      uVar4 = 0xffffffcd;
      if (_gnutls_log_level < 3) {
        return 0xffffffcd;
      }
      uVar6 = 0x241;
    }
    else if (uVar2 == 0) {
      uVar4 = 0xffffffce;
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      uVar6 = 0x244;
    }
    else {
      uVar4 = gnutls_prf(param_1,0x13,"EXTRACTOR-dtls_srtp",0,0,0,uVar2,param_2);
      if (-1 < (int)uVar4) {
        if (param_4 != (long *)0x0) {
          iVar1 = piVar5[1];
          *param_4 = param_2;
          *(int *)(param_4 + 1) = iVar1;
        }
        if (param_6 != (long *)0x0) {
          uVar4 = piVar5[1];
          *(uint *)(param_6 + 1) = uVar4;
          *param_6 = param_2 + (ulong)uVar4;
        }
        if (param_5 != (long *)0x0) {
          *param_5 = param_2 + (ulong)(uint)(piVar5[1] << 1);
          *(int *)(param_5 + 1) = piVar5[2];
        }
        if (param_7 != (long *)0x0) {
          iVar1 = piVar5[1];
          uVar4 = piVar5[2];
          *(uint *)(param_7 + 1) = uVar4;
          *param_7 = param_2 + (ulong)(uint)(iVar1 << 1) + (ulong)uVar4;
        }
        return uVar2;
      }
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar6 = 0x24b;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","gnutls_srtp_get_keys",uVar6);
  return uVar4;
}

