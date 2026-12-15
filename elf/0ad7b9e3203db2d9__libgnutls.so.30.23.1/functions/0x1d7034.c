// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001d7034
// address: 0x1d7034
// body: available
// range: 0x1d7034-0x1d7383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d7034(int *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 local_19;
  undefined1 local_18 [8];
  undefined1 *local_10;
  uint local_8;
  
  if ((((uint)*(undefined8 *)(param_1 + 0x208) >> 0x12 & 1) != 0) &&
     (lVar3 = FUN_0014d620(param_1,1), lVar3 != 0)) {
    if (*param_1 == 1) {
      if (param_1[0x34] == 1) {
        local_19 = 0;
      }
      else {
        if (param_1[0x34] != 3) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x14d;
LAB_001d721c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","server_cert_type.c",
                        "_gnutls_server_cert_type_send_params",uVar4);
          }
          return -0x3d;
        }
        local_19 = 2;
      }
      iVar2 = gnutls_buffer_append_data(param_2,&local_19,1);
      if (-1 < iVar2) {
        return 1;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x154;
LAB_001d713c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","server_cert_type.c",
                  "_gnutls_server_cert_type_send_params",uVar4);
      return iVar2;
    }
    lVar3 = *(long *)(param_1 + 0x68);
    if (*(int *)(lVar3 + 0x308) != 0) {
      if ((*(int *)(lVar3 + 0x308) == 1) && (*(int *)(lVar3 + 0x208) == 1)) {
        if (_gnutls_log_level < 4) {
          return 0;
        }
        uVar4 = gnutls_certificate_type_get_name();
        pcVar5 = 
        "EXT[%p]: Server certificate type was set to default cert type (%s). We therefore do not send this extension.\n"
        ;
      }
      else {
        uVar6 = 0;
        for (uVar7 = 0; uVar7 < *(uint *)(lVar3 + 0x308); uVar7 = uVar7 + 1 & 0xff) {
          lVar1 = lVar3 + (ulong)(byte)uVar7 * 4;
          iVar2 = FUN_0015f7c4(param_1,*(undefined4 *)(lVar1 + 0x208),0,1);
          if (iVar2 == 0) {
            if (2 < uVar6) {
              iVar2 = -0x33;
              if (_gnutls_log_level < 3) {
                return -0x33;
              }
              uVar4 = 0xff;
              goto LAB_001d713c;
            }
            iVar2 = *(int *)(lVar1 + 0x208);
            uVar8 = 0;
            if (iVar2 != 1) {
              if (iVar2 != 3) {
                if (_gnutls_log_level < 3) {
                  return -0x3d;
                }
                uVar4 = 0x105;
                goto LAB_001d721c;
              }
              uVar8 = 2;
            }
            local_18[(int)uVar6] = uVar8;
            uVar6 = uVar6 + 1 & 0xff;
            local_19 = uVar8;
            if (3 < _gnutls_log_level) {
              uVar4 = gnutls_certificate_type_get_name();
              _gnutls_log(4,"EXT[%p]: Server certificate type %s (%d) was queued.\n",param_1,uVar4,
                          uVar8);
            }
          }
        }
        if (uVar6 == 0) {
          if (_gnutls_log_level < 4) {
            return 0;
          }
          _gnutls_log(4,
                      "EXT[%p]: Server certificate types were set but none of them is supported. We do not send this extension.\n"
                      ,param_1);
          return 0;
        }
        if ((uVar6 != 1) || (iVar2 = FUN_001d6dd4(local_18[0]), iVar2 != 1)) {
          local_10 = local_18;
          local_8 = uVar6;
          FUN_00174360(param_1,4,&local_10);
          iVar2 = FUN_0015e31c(param_2,8,local_18,uVar6);
          if (-1 < iVar2) {
            return uVar6 + 1;
          }
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x141;
          goto LAB_001d713c;
        }
        if (_gnutls_log_level < 4) {
          return 0;
        }
        uVar4 = gnutls_certificate_type_get_name();
        pcVar5 = 
        "EXT[%p]: The only supported server certificate type is (%s) which is the default. We therefore do not send this extension.\n"
        ;
      }
      _gnutls_log(4,pcVar5,param_1,uVar4);
    }
  }
  return 0;
}

