// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0017885c
// address: 0x17885c
// body: available
// range: 0x17885c-0x178c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017885c(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  char local_38;
  char local_37;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x694) == 1) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x76;
  }
  else {
    if ((*(uint *)(param_1 + 0x768) >> 4 & 1) == 0) {
      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x10;
      iVar1 = FUN_0015d318(param_2,&local_38,2);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x80;
      }
      else {
        if ((local_38 != '\x03') || (local_37 != '\x03')) {
          iVar1 = -8;
          if (_gnutls_log_level < 3) {
            return -8;
          }
          uVar4 = 0x83;
          goto LAB_0017889c;
        }
        iVar1 = FUN_0015d318(param_2,auStack_20,0x20);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar4 = 0x87;
        }
        else {
          iVar1 = memcmp(auStack_20,&DAT_001ff935,0x20);
          if (iVar1 != 0) {
            if (_gnutls_log_level < 3) {
              return -0x37;
            }
            uVar4 = 0x8a;
LAB_00178a1c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/hello_retry.c",
                        "_gnutls13_recv_hello_retry_request",uVar4);
            return -0x37;
          }
          iVar1 = FUN_0015e25c(param_2,auStack_30);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar4 = 0x8f;
          }
          else {
            iVar1 = FUN_0015d318(param_2,&local_38,2);
            if (-1 < iVar1) {
              puVar2 = (undefined8 *)FUN_001e41cc(&local_38);
              if (puVar2 == (undefined8 *)0x0) {
                if (_gnutls_log_level < 3) {
                  return -0x15;
                }
                uVar4 = 0x98;
              }
              else {
                if (3 < _gnutls_log_level) {
                  _gnutls_log(4,"EXT[%p]: Hello Retry Request with %s\n",param_1,*puVar2);
                }
                *(undefined2 *)(param_1 + 0xce0) = *(undefined2 *)(puVar2 + 1);
                lVar3 = _gnutls_mac_to_entry(*(undefined4 *)(puVar2 + 5));
                if (lVar3 != 0) {
                  iVar1 = FUN_0015d318(param_2,&local_38,1);
                  if (-1 < iVar1) {
                    if (local_38 == '\0') {
                      iVar1 = FUN_0013c8b4(param_1,lVar3,1);
                      if (iVar1 < 0) {
                        if (_gnutls_log_level < 3) {
                          return iVar1;
                        }
                        uVar4 = 0xab;
                      }
                      else if (*(ulong *)(param_2 + 0x18) < 3) {
                        iVar1 = -0x15e;
                        if (_gnutls_log_level < 3) {
                          return -0x15e;
                        }
                        uVar4 = 0xaf;
                      }
                      else {
                        iVar1 = FUN_0014c3f8(param_1,0x20,5,*(undefined8 *)(param_2 + 8));
                        if (iVar1 < 0) {
                          if (_gnutls_log_level < 3) {
                            return iVar1;
                          }
                          uVar4 = 0xb8;
                        }
                        else {
                          iVar1 = FUN_0014c3f8(param_1,0x20,0,*(undefined8 *)(param_2 + 8),
                                               *(undefined4 *)(param_2 + 0x18));
                          if (-1 < iVar1) {
                            *(undefined4 *)(param_1 + 0xcb8) = 0;
                            return 0;
                          }
                          if (_gnutls_log_level < 3) {
                            return iVar1;
                          }
                          uVar4 = 0xbe;
                        }
                      }
                      goto LAB_0017889c;
                    }
                    if (_gnutls_log_level < 3) {
                      return -0x37;
                    }
                    uVar4 = 0xa7;
                    goto LAB_00178a1c;
                  }
                  if (_gnutls_log_level < 3) {
                    return -9;
                  }
                  uVar4 = 0xa4;
                  goto LAB_0017893c;
                }
                if (_gnutls_log_level < 3) {
                  return -0x15;
                }
                uVar4 = 0x9f;
              }
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/hello_retry.c",
                          "_gnutls13_recv_hello_retry_request",uVar4);
              return -0x15;
            }
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar4 = 0x94;
          }
        }
      }
LAB_0017893c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/hello_retry.c","_gnutls13_recv_hello_retry_request"
                  ,uVar4);
      return -9;
    }
    iVar1 = -0xf;
    if (_gnutls_log_level < 3) {
      return -0xf;
    }
    uVar4 = 0x79;
  }
LAB_0017889c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/hello_retry.c","_gnutls13_recv_hello_retry_request",
              uVar4);
  return iVar1;
}

