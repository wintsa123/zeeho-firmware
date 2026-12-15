// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013cd9c
// address: 0x13cd9c
// body: available
// range: 0x13cd9c-0x13d07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013cd9c(long param_1,long param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *local_810;
  long alStack_808 [256];
  uint local_8;
  
  uVar6 = 0;
  lVar7 = *(long *)(param_1 + 0xf8);
  local_8 = 0;
  do {
    if (param_3 <= uVar6) {
      if (param_4 != 0) {
        return 0;
      }
      iVar3 = FUN_001e4404(param_1,alStack_808,&local_810);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar5 = 0x437;
      }
      else {
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"HSK[%p]: Selected cipher suite: %s\n",param_1,*local_810);
        }
        iVar3 = FUN_00158474(param_1,local_810);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar5 = 0x43f;
        }
        else {
          if (*(char *)(lVar7 + 0x1e) != '\0') {
            return 0;
          }
          uVar1 = *(undefined4 *)(local_810 + 2);
          lVar7 = FUN_0014d6bc(param_1,uVar1);
          if (lVar7 == 0) {
            iVar3 = -0x20;
            if (_gnutls_log_level < 3) {
              return -0x20;
            }
            uVar5 = 0x448;
          }
          else {
            lVar7 = FUN_001e4fc4(uVar1);
            *(long *)(param_1 + 0x5b8) = lVar7;
            if (lVar7 != 0) {
              return 0;
            }
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"HSK[%p]: Cannot find the appropriate handler for the KX algorithm\n",
                          param_1);
            }
            iVar3 = -0x3b;
            if (_gnutls_log_level < 3) {
              return -0x3b;
            }
            uVar5 = 0x455;
          }
        }
      }
LAB_0013ce98:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_server_select_suite",uVar5);
      return iVar3;
    }
    uVar8 = (ulong)uVar6;
    if (((*(int *)(*(long *)(param_1 + 0x1a0) + 0x143c) != 0) &&
        (*(char *)(param_2 + uVar8) == '\0')) && (*(char *)(param_2 + (ulong)(uVar6 + 1)) == -1)) {
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: Received safe renegotiation CS\n",param_1);
      }
      iVar3 = FUN_001cee78(param_1);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar5 = 0x419;
        goto LAB_0013ce98;
      }
    }
    uVar2 = local_8;
    if ((*(char *)(param_2 + uVar8) == 'V') && (*(char *)(param_2 + (ulong)(uVar6 + 1)) == '\0')) {
      lVar4 = FUN_001e5850(param_1);
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: Received fallback CS\n",param_1);
      }
      if (lVar4 != lVar7) {
        iVar3 = -0x15b;
        if (_gnutls_log_level < 3) {
          return -0x15b;
        }
        uVar5 = 0x428;
        goto LAB_0013ce98;
      }
    }
    else if ((param_4 == 0) && (local_8 < 0x100)) {
      lVar4 = FUN_001e41cc(param_2 + uVar8);
      alStack_808[uVar2] = lVar4;
      if (alStack_808[local_8] != 0) {
        local_8 = local_8 + 1;
      }
    }
    uVar6 = uVar6 + 2;
  } while( true );
}

