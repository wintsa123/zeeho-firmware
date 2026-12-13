// 功能：功能未能确认；可见对 _gnutls_log、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001d6800
// address: 0x1d6800
// body: available
// range: 0x1d6800-0x1d6a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d6950 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d6800(int *param_1,byte *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int extraout_w1;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *local_10;
  uint local_8;
  
  if ((((uint)*(undefined8 *)(param_1 + 0x208) >> 0x12 & 1) == 0) ||
     (lVar4 = FUN_0014d620(param_1,1), lVar4 == 0)) {
    return 0;
  }
  if (*param_1 == 1) {
    if ((long)(param_3 - 1U) < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar6 = 0x8b;
    }
    else {
      local_8 = (uint)*param_2;
      if (param_3 - 1U == (ulong)*param_2) {
        local_10 = param_2 + 1;
        uVar5 = 0;
        FUN_00174360(param_1,3,&local_10);
        while( true ) {
          if (local_8 <= (uint)uVar5) {
            if (_gnutls_log_level < 4) {
              return 0xffffffc3;
            }
            _gnutls_log(4,
                        "EXT[%p]: No supported client certificate type was found. Aborting connection.\n"
                        ,param_1);
            return 0xffffffc3;
          }
          iVar1 = FUN_001d67e4(local_10[uVar5]);
          if ((iVar1 != 0) && (iVar2 = FUN_0015f7c4(param_1,iVar1,0,0), iVar2 == 0)) break;
          uVar5 = (ulong)((uint)uVar5 + 1 & 0xff);
        }
        FUN_0016067c(param_1,iVar1);
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar6 = 0x8e;
    }
  }
  else {
    if (param_3 == 1) {
      iVar1 = FUN_001d67e4(*param_2);
      if (iVar1 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","client_cert_type.c",
                      "_gnutls_client_cert_type_recv_params",0x68);
        }
      }
      else {
        iVar2 = FUN_0017447c(param_1,3,&local_10);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("false","client_cert_type.c",0x75,"_gnutls_client_cert_type_recv_params");
        }
        uVar7 = (ulong)local_8;
        iVar2 = 0;
        uVar5 = 0;
        pbVar8 = local_10;
        while ((uint)uVar5 < (uint)uVar7) {
          iVar3 = FUN_001d67e4(pbVar8[uVar5]);
          if (iVar3 == iVar1) {
            iVar2 = 1;
          }
          uVar5 = (ulong)(extraout_w1 + 1U & 0xff);
        }
        if (iVar2 != 0) {
          FUN_0016067c(param_1,iVar1);
          return 0;
        }
      }
      return 0xffffffc3;
    }
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar6 = 0x5b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","client_cert_type.c","_gnutls_client_cert_type_recv_params",
              uVar6);
  return 0xfffffff7;
}

