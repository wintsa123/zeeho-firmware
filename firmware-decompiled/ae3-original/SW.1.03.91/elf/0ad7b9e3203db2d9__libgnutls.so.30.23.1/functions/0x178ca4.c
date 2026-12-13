// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: FUN_00178ca4
// address: 0x178ca4
// body: available
// range: 0x178ca4-0x179037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00178ca4(undefined8 param_1,undefined8 *param_2,void *param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ushort *puVar13;
  ulong __n;
  long local_150;
  uint local_148;
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [256];
  
  if (param_3 == (void *)0x0) {
    iVar8 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar11 = 0x70;
LAB_00178ce0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","unpack_ticket",uVar11);
  }
  else {
    memset(param_3,0,0x188);
    uVar12 = (ulong)*(uint *)(param_2 + 1);
    if (uVar12 < 2) {
      if (2 < _gnutls_log_level) {
        uVar11 = 0x77;
        goto LAB_00178d68;
      }
    }
    else {
      puVar13 = (ushort *)*param_2;
      lVar9 = _gnutls_mac_to_entry(*puVar13 >> 8 | *puVar13 << 8);
      if (lVar9 == 0) {
        iVar8 = -0x145;
        if (_gnutls_log_level < 3) {
          return -0x145;
        }
        uVar11 = 0x7e;
        goto LAB_00178ce0;
      }
      if (uVar12 < 6) {
        if (2 < _gnutls_log_level) {
          uVar11 = 0x81;
LAB_00178d68:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","unpack_ticket",uVar11);
        }
      }
      else {
        uVar4 = (*(uint *)(puVar13 + 1) & 0xff00ff00) >> 8 |
                (*(uint *)(puVar13 + 1) & 0xff00ff) << 8;
        if (uVar12 < 10) {
          if (2 < _gnutls_log_level) {
            uVar11 = 0x85;
            goto LAB_00178d68;
          }
        }
        else {
          uVar5 = (*(uint *)(puVar13 + 3) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar13 + 3) & 0xff00ff) << 8;
          if (uVar12 == 10) {
            if (2 < _gnutls_log_level) {
              uVar11 = 0x8d;
              goto LAB_00178d68;
            }
          }
          else {
            if (*(uint *)(lVar9 + 0x1c) != (uint)(byte)puVar13[5]) {
              iVar8 = -0x145;
              if (_gnutls_log_level < 3) {
                return -0x145;
              }
              uVar11 = 0x93;
              goto LAB_00178ce0;
            }
            __n = (ulong)*(uint *)(lVar9 + 0x1c) & 0xff;
            lVar7 = (uVar12 - 0xb) - __n;
            if (lVar7 < 0) {
              if (2 < _gnutls_log_level) {
                uVar11 = 0x95;
                goto LAB_00178d68;
              }
            }
            else {
              pvVar1 = (void *)((long)puVar13 + 0xb);
              memcpy(auStack_140,pvVar1,__n);
              if (lVar7 == 0) {
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x9a;
                  goto LAB_00178d68;
                }
              }
              else {
                uVar12 = (ulong)*(byte *)((long)pvVar1 + __n);
                lVar7 = (lVar7 + -1) - uVar12;
                if (lVar7 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar11 = 0x9e;
                    goto LAB_00178d68;
                  }
                }
                else {
                  pvVar1 = (void *)((long)pvVar1 + __n + 1);
                  memcpy(auStack_100,pvVar1,uVar12);
                  lVar7 = lVar7 + -2;
                  if (lVar7 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar11 = 0xa2;
                      goto LAB_00178d68;
                    }
                  }
                  else {
                    local_148 = (uint)(*(ushort *)((long)pvVar1 + uVar12) >> 8) |
                                (*(ushort *)((long)pvVar1 + uVar12) & 0xff00ff) << 8;
                    uVar10 = (ulong)local_148;
                    lVar7 = lVar7 - uVar10;
                    if (lVar7 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar11 = 0xa6;
                        goto LAB_00178d68;
                      }
                    }
                    else {
                      local_150 = (long)pvVar1 + uVar12 + 2;
                      if (0xb < lVar7) {
                        uVar6 = (*(uint *)(local_150 + uVar10) & 0xff00ff00) >> 8 |
                                (*(uint *)(local_150 + uVar10) & 0xff00ff) << 8;
                        uVar2 = *(uint *)(local_150 + uVar10 + 4);
                        uVar3 = *(uint *)(local_150 + uVar10 + 8);
                        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
                        iVar8 = FUN_0014f170(param_1,&local_150);
                        if (-1 < iVar8) {
                          *(long *)((long)param_3 + 0x130) = lVar9;
                          memcpy((void *)((long)param_3 + 0x138),auStack_140,__n);
                          memcpy((void *)((long)param_3 + 0x28),auStack_100,uVar12);
                          *(ulong *)((long)param_3 + 0x10) =
                               CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10)
                          ;
                          *(ulong *)((long)param_3 + 0x18) = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
                          *(uint *)((long)param_3 + 0x20) = uVar5 >> 0x10 | uVar5 << 0x10;
                          *(uint *)((long)param_3 + 0x24) = uVar4 >> 0x10 | uVar4 << 0x10;
                          *(ulong *)((long)param_3 + 0x128) = uVar12;
                          return 0;
                        }
                        if (_gnutls_log_level < 3) {
                          return iVar8;
                        }
                        uVar11 = 0xb4;
                        goto LAB_00178ce0;
                      }
                      if (2 < _gnutls_log_level) {
                        uVar11 = 0xaa;
                        goto LAB_00178d68;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = -9;
  }
  return iVar8;
}

