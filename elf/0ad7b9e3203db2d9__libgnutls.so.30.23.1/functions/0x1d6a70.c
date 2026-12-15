// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001d6a70
// address: 0x1d6a70
// body: available
// range: 0x1d6a70-0x1d6dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d6a70(int *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 local_19;
  undefined1 local_18 [8];
  undefined1 *local_10;
  uint local_8;
  
  if (((uint)*(undefined8 *)(param_1 + 0x208) >> 0x12 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 0x3e);
    lVar2 = FUN_0014d620(param_1,1);
    if (lVar2 != 0) {
      if (*param_1 == 1) {
        if ((param_1[0x171] != 0) || (*(char *)(lVar6 + 0x1e) != '\0')) {
          if (param_1[0x33] == 1) {
            local_19 = 0;
          }
          else {
            if (param_1[0x33] != 3) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x163;
LAB_001d6c5c:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","client_cert_type.c",
                            "_gnutls_client_cert_type_send_params",uVar3);
              }
              return -0x3d;
            }
            local_19 = 2;
          }
          iVar1 = gnutls_buffer_append_data(param_2,&local_19,1);
          if (-1 < iVar1) {
            return 1;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x16a;
LAB_001d6b7c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","client_cert_type.c",
                      "_gnutls_client_cert_type_send_params",uVar3);
          return iVar1;
        }
      }
      else {
        lVar2 = *(long *)(param_1 + 0x68);
        if (*(int *)(lVar2 + 0x204) != 0) {
          if ((*(int *)(lVar2 + 0x204) == 1) && (*(int *)(lVar2 + 0x104) == 1)) {
            if (_gnutls_log_level < 4) {
              return 0;
            }
            uVar3 = gnutls_certificate_type_get_name();
            pcVar4 = 
            "EXT[%p]: Client certificate type was set to default cert type (%s). We therefore do not send this extension.\n"
            ;
          }
          else {
            uVar5 = 0;
            for (uVar7 = 0; uVar7 < *(uint *)(lVar2 + 0x204); uVar7 = uVar7 + 1 & 0xff) {
              lVar6 = lVar2 + (ulong)(byte)uVar7 * 4;
              iVar1 = FUN_0015f7c4(param_1,*(undefined4 *)(lVar6 + 0x104),1,0);
              if (iVar1 == 0) {
                if (2 < uVar5) {
                  iVar1 = -0x33;
                  if (_gnutls_log_level < 3) {
                    return -0x33;
                  }
                  uVar3 = 0xff;
                  goto LAB_001d6b7c;
                }
                iVar1 = *(int *)(lVar6 + 0x104);
                uVar8 = 0;
                if (iVar1 != 1) {
                  if (iVar1 != 3) {
                    if (_gnutls_log_level < 3) {
                      return -0x3d;
                    }
                    uVar3 = 0x105;
                    goto LAB_001d6c5c;
                  }
                  uVar8 = 2;
                }
                local_18[(int)uVar5] = uVar8;
                uVar5 = uVar5 + 1 & 0xff;
                local_19 = uVar8;
                if (3 < _gnutls_log_level) {
                  uVar3 = gnutls_certificate_type_get_name();
                  _gnutls_log(4,"EXT[%p]: Client certificate type %s (%d) was queued.\n",param_1,
                              uVar3,uVar8);
                }
              }
            }
            if (uVar5 == 0) {
              if (_gnutls_log_level < 4) {
                return 0;
              }
              _gnutls_log(4,
                          "EXT[%p]: Client certificate types were set but none of them is supported. You might want to check your credentials or your priorities. We do not send this extension.\n"
                          ,param_1);
              return 0;
            }
            if ((uVar5 != 1) || (iVar1 = FUN_001d67e4(local_18[0]), iVar1 != 1)) {
              local_10 = local_18;
              local_8 = uVar5;
              FUN_00174360(param_1,3,&local_10);
              iVar1 = FUN_0015e31c(param_2,8,local_18,uVar5);
              if (-1 < iVar1) {
                return uVar5 + 1;
              }
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar3 = 0x142;
              goto LAB_001d6b7c;
            }
            if (_gnutls_log_level < 4) {
              return 0;
            }
            uVar3 = gnutls_certificate_type_get_name();
            pcVar4 = 
            "EXT[%p]: The only supported client certificate type is (%s) which is the default. We therefore do not send this extension.\n"
            ;
          }
          _gnutls_log(4,pcVar4,param_1,uVar3);
        }
      }
    }
  }
  return 0;
}

