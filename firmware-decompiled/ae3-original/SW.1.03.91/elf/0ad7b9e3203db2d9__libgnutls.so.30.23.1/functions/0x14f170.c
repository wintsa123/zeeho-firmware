// 功能：功能未能确认；可见对 _gnutls_buffer_init、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_0014f170
// address: 0x14f170
// body: available
// range: 0x14f170-0x150003 inclusive
// range: 0x150a08-0x150a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150000 to 0x150c9c FUN_00150c9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00150090) */

ulong FUN_0014f170(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  ulong uVar10;
  byte local_49;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined1 auStack_20 [32];
  
  _gnutls_buffer_init(auStack_20);
  if ((param_2 == (undefined8 *)0x0) || (*(int *)(param_2 + 1) == 0)) {
    uVar7 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar6 = 200;
    goto LAB_0014f1c8;
  }
  uVar2 = gnutls_buffer_append_data(auStack_20,*param_2,*(int *)(param_2 + 1));
  uVar7 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar7;
    }
    uVar6 = 0xd0;
    goto LAB_0014f1c8;
  }
  if (*(long *)(param_1 + 0x1938) != 0) {
    FUN_0014d6f4(param_1);
  }
  uVar2 = FUN_0015de84(auStack_20,&local_30,0);
  uVar7 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001509fc;
    uVar6 = 0xd8;
  }
  else if (local_30 == 0xfae1c0e3) {
    uVar2 = FUN_0015de84(auStack_20,&local_30,0);
    uVar7 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001509fc;
      uVar6 = 0xe0;
    }
    else {
      *(ulong *)(param_1 + 0x270) = CONCAT44(uStack_2c,local_30);
      uVar2 = FUN_0015de84(auStack_20,&local_30,0);
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001509fc;
        uVar6 = 0xe1;
      }
      else {
        iVar3 = FUN_0015d318(auStack_20,&local_49,1);
        if (iVar3 < 0) {
          uVar7 = 0xfffffed2;
          if (_gnutls_log_level < 3) goto LAB_001509fc;
          uVar6 = 0xe3;
        }
        else {
          switch(local_49) {
          case 1:
            uVar2 = FUN_0015de84(auStack_20,&local_30,0);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x1f5;
                goto LAB_0014fbb4;
              }
              goto LAB_0014fbd8;
            }
            if (CONCAT44(uStack_2c,local_30) == 0) goto LAB_0014f508;
            uVar2 = FUN_0014d850(param_1,1,0x58);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x200;
LAB_0014fbb4:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_certificate_auth_info",
                            uVar6);
              }
            }
            else {
              if ((*(int *)(param_1 + 0x1940) == 1) &&
                 (puVar9 = *(uint **)(param_1 + 0x1938), puVar9 != (uint *)0x0)) {
                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x208;
LAB_0014fca4:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                "unpack_certificate_auth_info",uVar6);
                  }
LAB_0014fcc8:
                  uVar2 = 0;
LAB_0014fcd0:
                  FUN_00131b54(puVar9 + 2);
                  FUN_00131b54(puVar9 + 6);
                  FUN_00131b54(puVar9 + 10);
                  for (lVar5 = 0; (uint)lVar5 < uVar2; lVar5 = lVar5 + 1) {
                    FUN_00131b54(*(long *)(puVar9 + 0x12) + lVar5 * 0x10);
                  }
                  (*(code *)gnutls_free)(*(undefined8 *)(puVar9 + 0x12));
                  (*(code *)gnutls_free)(*(undefined8 *)(puVar9 + 0xe));
                  puVar9[0xe] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x13] = 0;
                  goto LAB_0014fbd8;
                }
                *puVar9 = local_30;
                uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                if (((int)uVar2 < 0) ||
                   (uVar2 = FUN_0014df1c(puVar9 + 2,CONCAT44(uStack_2c,local_30),local_28),
                   (int)uVar2 < 0)) {
                  uVar7 = (ulong)uVar2;
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x20a;
                    goto LAB_0014fca4;
                  }
                  goto LAB_0014fcc8;
                }
                uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                if (((int)uVar2 < 0) ||
                   (uVar2 = FUN_0014df1c(puVar9 + 6,CONCAT44(uStack_2c,local_30),local_28),
                   (int)uVar2 < 0)) {
                  uVar7 = (ulong)uVar2;
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x20b;
                    goto LAB_0014fca4;
                  }
                  goto LAB_0014fcc8;
                }
                uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                if (((int)uVar2 < 0) ||
                   (uVar2 = FUN_0014df1c(puVar9 + 10,CONCAT44(uStack_2c,local_30),local_28),
                   (int)uVar2 < 0)) {
                  uVar7 = (ulong)uVar2;
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x20c;
                    goto LAB_0014fca4;
                  }
                  goto LAB_0014fcc8;
                }
                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x20e;
                    goto LAB_0014fca4;
                  }
                  goto LAB_0014fcc8;
                }
                puVar9[0x14] = local_30;
                uVar10 = (ulong)local_30;
                if (local_30 != 0) {
                  lVar5 = (*(code *)gnutls_calloc)(local_30,0x10);
                  *(long *)(puVar9 + 0x12) = lVar5;
                  if (lVar5 != 0) {
                    for (uVar10 = 0; (uint)uVar10 < puVar9[0x14]; uVar10 = (ulong)((uint)uVar10 + 1)
                        ) {
                      uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                      if (((int)uVar2 < 0) ||
                         (uVar2 = FUN_0014df1c(*(long *)(puVar9 + 0x12) + uVar10 * 0x10,
                                               CONCAT44(uStack_2c,local_30),local_28),
                         (int)uVar2 < 0)) {
                        uVar7 = (ulong)uVar2;
                        if (_gnutls_log_level < 3) goto LAB_0014ff34;
                        uVar6 = 0x21b;
                        goto LAB_0014ff10;
                      }
                    }
                    goto LAB_0014fe14;
                  }
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                "unpack_certificate_auth_info",0x214);
                  }
                  uVar2 = 0;
LAB_0014feac:
                  uVar7 = 0xffffffe7;
                  goto LAB_0014fcd0;
                }
LAB_0014fe14:
                uVar2 = (uint)uVar10;
                uVar4 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar4;
                if ((int)uVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x220;
LAB_0014ff10:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                "unpack_certificate_auth_info",uVar6);
                  }
LAB_0014ff34:
                  uVar2 = (uint)uVar10;
                  goto LAB_0014fcd0;
                }
                puVar9[0x10] = local_30;
                if (local_30 != 0) {
                  lVar5 = (*(code *)gnutls_calloc)(local_30,0x10);
                  *(long *)(puVar9 + 0xe) = lVar5;
                  if (lVar5 == 0) {
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                  "unpack_certificate_auth_info",0x226);
                    }
                    goto LAB_0014feac;
                  }
                  for (uVar7 = 0; (uint)uVar7 < puVar9[0x10]; uVar7 = (ulong)((uint)uVar7 + 1)) {
                    iVar3 = FUN_0015e0c0(auStack_20,&local_30);
                    if ((iVar3 < 0) ||
                       (iVar3 = FUN_0014df1c(*(long *)(puVar9 + 0xe) + uVar7 * 0x10,
                                             CONCAT44(uStack_2c,local_30),local_28), iVar3 < 0)) {
                      uVar7 = FUN_00150c9c(&_gnutls_log_level);
                      return uVar7;
                    }
                  }
                }
LAB_0014f508:
                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x3c3;
                    goto LAB_0014f538;
                  }
                }
                else if (CONCAT44(uStack_2c,local_30) == 0) {
LAB_001501a0:
                  uVar7 = 0xffffffce;
                }
                else {
                  uVar6 = *(undefined8 *)(param_1 + 0x270);
                  memset((void *)(param_1 + 0x1b8),0,0x100);
                  *(undefined8 *)(param_1 + 0x270) = uVar6;
                  uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                  uVar7 = (ulong)uVar2;
                  if ((int)uVar2 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar6 = 0x3d1;
LAB_0014f538:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                  "unpack_security_parameters",uVar6);
                    }
                  }
                  else {
                    *(uint *)(param_1 + 0x1b8) = local_30;
                    uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                    uVar7 = (ulong)uVar2;
                    if ((int)uVar2 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar6 = 0x3d3;
                        goto LAB_0014f538;
                      }
                    }
                    else {
                      lVar5 = _gnutls_mac_to_entry(local_30);
                      *(long *)(param_1 + 0x1d0) = lVar5;
                      if (lVar5 == 0) {
                        if (2 < _gnutls_log_level) {
                          uVar6 = 0x3d6;
                          goto LAB_0015017c;
                        }
                        goto LAB_001501a0;
                      }
                      uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                      uVar7 = (ulong)uVar2;
                      if ((int)uVar2 < 0) {
                        if (2 < _gnutls_log_level) {
                          uVar6 = 0x3da;
                          goto LAB_0014f538;
                        }
                      }
                      else {
                        *(char *)(param_1 + 0x2a2) = (char)local_30;
                        uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                        uVar7 = (ulong)uVar2;
                        if ((int)uVar2 < 0) {
                          if (2 < _gnutls_log_level) {
                            uVar6 = 0x3dd;
                            goto LAB_0014f538;
                          }
                        }
                        else {
                          *(char *)(param_1 + 0x2a3) = (char)local_30;
                          iVar3 = FUN_0015d318(auStack_20,param_1 + 0x268,1);
                          if (iVar3 < 0) {
                            if (2 < _gnutls_log_level) {
                              uVar6 = 0x3e1;
LAB_0015024c:
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                          "unpack_security_parameters",uVar6);
                            }
                          }
                          else {
                            iVar3 = FUN_0015d318(auStack_20,param_1 + 0x248,
                                                 *(undefined1 *)(param_1 + 0x268));
                            if (-1 < iVar3) {
                              uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                              uVar7 = (ulong)uVar2;
                              if ((int)uVar2 < 0) {
                                if (2 < _gnutls_log_level) {
                                  uVar6 = 0x3e9;
                                  goto LAB_0014f538;
                                }
                              }
                              else {
                                lVar5 = _gnutls_version_to_entry(local_30);
                                *(long *)(param_1 + 0x2b0) = lVar5;
                                if (lVar5 == 0) {
                                  if (2 < _gnutls_log_level) {
                                    uVar6 = 0x3ee;
LAB_0015017c:
                                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                                "unpack_security_parameters",uVar6);
                                  }
                                  goto LAB_001501a0;
                                }
                                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                uVar7 = (ulong)uVar2;
                                if ((int)uVar2 < 0) {
                                  if (2 < _gnutls_log_level) {
                                    uVar6 = 0x3f2;
                                    goto LAB_0014f538;
                                  }
                                }
                                else {
                                  *(uint *)(param_1 + 0x284) = local_30;
                                  uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                  uVar7 = (ulong)uVar2;
                                  if (-1 < (int)uVar2) {
                                    *(uint *)(param_1 + 0x288) = local_30;
                                    if (*(char *)(*(long *)(param_1 + 0x2b0) + 0x1e) == '\0') {
                                      iVar3 = FUN_0015d318(auStack_20,auStack_48,2);
                                      if (iVar3 < 0) {
                                        if (2 < _gnutls_log_level) {
                                          uVar6 = 0x3f8;
                                          goto LAB_0015024c;
                                        }
                                      }
                                      else {
                                        lVar5 = FUN_001e41cc(auStack_48);
                                        *(long *)(param_1 + 0x1c8) = lVar5;
                                        if (lVar5 == 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar6 = 0x3fb;
                                            goto LAB_0015017c;
                                          }
                                          goto LAB_001501a0;
                                        }
                                        iVar3 = FUN_0015e25c(auStack_20,&local_30);
                                        if (iVar3 < 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar6 = 0x401;
                                            goto LAB_0015024c;
                                          }
                                        }
                                        else {
                                          if (local_28 == 0x30) {
                                            puVar1 = (undefined8 *)CONCAT44(uStack_2c,local_30);
                                            uVar6 = puVar1[1];
                                            *(undefined8 *)(param_1 + 0x1d8) = *puVar1;
                                            *(undefined8 *)(param_1 + 0x1e0) = uVar6;
                                            uVar6 = puVar1[3];
                                            *(undefined8 *)(param_1 + 0x1e8) = puVar1[2];
                                            *(undefined8 *)(param_1 + 0x1f0) = uVar6;
                                            uVar6 = puVar1[5];
                                            *(undefined8 *)(param_1 + 0x1f8) = puVar1[4];
                                            *(undefined8 *)(param_1 + 0x200) = uVar6;
                                          }
                                          iVar3 = FUN_0015e25c(auStack_20,&local_30);
                                          if (iVar3 < 0) {
                                            if (2 < _gnutls_log_level) {
                                              uVar6 = 0x40b;
                                              goto LAB_0015024c;
                                            }
                                          }
                                          else {
                                            if (local_28 == 0x20) {
                                              puVar1 = (undefined8 *)CONCAT44(uStack_2c,local_30);
                                              uVar6 = puVar1[1];
                                              *(undefined8 *)(param_1 + 0x208) = *puVar1;
                                              *(undefined8 *)(param_1 + 0x210) = uVar6;
                                              uVar6 = puVar1[3];
                                              *(undefined8 *)(param_1 + 0x218) = puVar1[2];
                                              *(undefined8 *)(param_1 + 0x220) = uVar6;
                                            }
                                            iVar3 = FUN_0015e25c(auStack_20,&local_30);
                                            if (-1 < iVar3) {
                                              if (local_28 == 0x20) {
                                                puVar1 = (undefined8 *)CONCAT44(uStack_2c,local_30);
                                                uVar6 = puVar1[1];
                                                *(undefined8 *)(param_1 + 0x228) = *puVar1;
                                                *(undefined8 *)(param_1 + 0x230) = uVar6;
                                                uVar6 = puVar1[3];
                                                *(undefined8 *)(param_1 + 0x238) = puVar1[2];
                                                *(undefined8 *)(param_1 + 0x240) = uVar6;
                                              }
                                              uVar2 = FUN_0015de84(auStack_20,&uStack_40,0);
                                              uVar7 = (ulong)uVar2;
                                              if ((int)uVar2 < 0) {
                                                if (2 < _gnutls_log_level) {
                                                  uVar6 = 0x41e;
                                                  goto LAB_0014f538;
                                                }
                                              }
                                              else {
                                                *(short *)(param_1 + 0x27a) = (short)uStack_40;
                                                uVar2 = FUN_0015de84(auStack_20,&uStack_40,0);
                                                uVar7 = (ulong)uVar2;
                                                if ((int)uVar2 < 0) {
                                                  if (2 < _gnutls_log_level) {
                                                    uVar6 = 0x421;
                                                    goto LAB_0014f538;
                                                  }
                                                }
                                                else {
                                                  *(short *)(param_1 + 0x27c) = (short)uStack_40;
                                                  uVar2 = FUN_0015de84(auStack_20,&uStack_40,0);
                                                  uVar7 = (ulong)uVar2;
                                                  if ((int)uVar2 < 0) {
                                                    if (2 < _gnutls_log_level) {
                                                      uVar6 = 0x423;
                                                      goto LAB_0014f538;
                                                    }
                                                  }
                                                  else {
                                                    uVar6 = FUN_001e6758(uStack_40);
                                                    *(undefined8 *)(param_1 + 0x290) = uVar6;
                                                    uVar2 = FUN_0015de84(auStack_20,&uStack_40,0);
                                                    uVar7 = (ulong)uVar2;
                                                    if ((int)uVar2 < 0) {
                                                      if (2 < _gnutls_log_level) {
                                                        uVar6 = 0x429;
                                                        goto LAB_0014f538;
                                                      }
                                                    }
                                                    else {
                                                      *(undefined4 *)(param_1 + 0x298) = uStack_40;
                                                      uVar2 = FUN_0015de84(auStack_20,&uStack_40,0);
                                                      uVar7 = (ulong)uVar2;
                                                      if ((int)uVar2 < 0) {
                                                        if (2 < _gnutls_log_level) {
                                                          uVar6 = 0x42c;
                                                          goto LAB_0014f538;
                                                        }
                                                      }
                                                      else {
                                                        *(undefined4 *)(param_1 + 0x29c) = uStack_40
                                                        ;
                                                        uVar2 = FUN_0015de84(auStack_20,&uStack_40,0
                                                                            );
                                                        uVar7 = (ulong)uVar2;
                                                        if ((int)uVar2 < 0) {
                                                          if (2 < _gnutls_log_level) {
                                                            uVar6 = 0x42f;
                                                            goto LAB_0014f538;
                                                          }
                                                        }
                                                        else {
                                                          *(char *)(param_1 + 0x2a0) =
                                                               (char)uStack_40;
                                                          uVar2 = FUN_0015de84(auStack_20,&uStack_40
                                                                               ,0);
                                                          uVar7 = (ulong)uVar2;
                                                          if ((int)uVar2 < 0) {
                                                            if (2 < _gnutls_log_level) {
                                                              uVar6 = 0x432;
                                                              goto LAB_0014f538;
                                                            }
                                                          }
                                                          else {
                                                            *(char *)(param_1 + 0x2a1) =
                                                                 (char)uStack_40;
                                                            if ((*(short *)(param_1 + 0x27c) != 0)
                                                               && (*(short *)(param_1 + 0x27a) != 0)
                                                               ) goto LAB_001506c4;
                                                            uVar7 = 0xffffffc5;
                                                            if (2 < _gnutls_log_level) {
                                                              uVar6 = 0x438;
                                                              goto LAB_0014f538;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LAB_0014f55c;
                                            }
                                            if (2 < _gnutls_log_level) {
                                              uVar6 = 0x415;
                                              goto LAB_0015024c;
                                            }
                                          }
                                        }
                                      }
                                      goto LAB_00150270;
                                    }
LAB_001506c4:
                                    if (*(char *)(*(long *)(param_1 + 0x2b0) + 0x1e) == '\0') {
LAB_001509ec:
                                      if (*(char *)(*(long *)(param_1 + 0x2b0) + 0x1e) == '\0') {
                                        uVar2 = FUN_0014c910(param_1,auStack_20);
                                        uVar7 = (ulong)uVar2;
                                        if ((int)uVar2 < 0) {
                                          if (_gnutls_log_level < 3) goto LAB_001509fc;
                                          uVar6 = 0x124;
                                          break;
                                        }
                                      }
                                      uVar7 = 0;
                                      goto LAB_001509fc;
                                    }
                                    uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                    uVar7 = (ulong)uVar2;
                                    if ((int)uVar2 < 0) {
                                      if (2 < _gnutls_log_level) {
                                        uVar6 = 0x176;
                                        goto LAB_00150700;
                                      }
                                    }
                                    else {
                                      if (local_30 == 0) goto LAB_001509ec;
                                      uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                      uVar7 = (ulong)uVar2;
                                      if ((int)uVar2 < 0) {
                                        if (2 < _gnutls_log_level) {
                                          uVar6 = 0x179;
LAB_00150700:
                                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                                      "tls13_unpack_security_parameters",uVar6);
                                        }
                                      }
                                      else {
                                        *(uint *)(param_1 + 0xd08) = local_30;
                                        uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                        uVar7 = (ulong)uVar2;
                                        if ((int)uVar2 < 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar6 = 0x17a;
                                            goto LAB_00150700;
                                          }
                                        }
                                        else {
                                          *(uint *)(param_1 + 0xd0c) = local_30;
                                          iVar3 = FUN_0015e25c(auStack_20,&uStack_40);
                                          if ((iVar3 < 0) || (0xff < uStack_38)) {
                                            if (2 < _gnutls_log_level) {
                                              uVar6 = 0x17f;
LAB_00150804:
                                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                                          "tls13_unpack_security_parameters",uVar6);
                                            }
LAB_001507e0:
                                            uVar7 = 0xfffffed2;
                                          }
                                          else {
                                            *(ulong *)(param_1 + 0xe10) = (ulong)uStack_38;
                                            memcpy((void *)(param_1 + 0xd10),
                                                   (void *)CONCAT44(uStack_3c,uStack_40),
                                                   (ulong)uStack_38);
                                            uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                                            if (((int)uVar2 < 0) ||
                                               (uVar2 = FUN_0014df1c(param_1 + 0xe60,
                                                                     CONCAT44(uStack_2c,local_30),
                                                                     local_28), (int)uVar2 < 0)) {
                                              uVar7 = (ulong)uVar2;
                                              if (2 < _gnutls_log_level) {
                                                uVar6 = 0x185;
                                                goto LAB_00150700;
                                              }
                                            }
                                            else {
                                              iVar3 = FUN_0015e25c(auStack_20,&uStack_40);
                                              if ((iVar3 < 0) || (0x40 < uStack_38)) {
                                                if (2 < _gnutls_log_level) {
                                                  uVar6 = 0x18a;
                                                  goto LAB_00150804;
                                                }
                                                goto LAB_001507e0;
                                              }
                                              memcpy((void *)(param_1 + 0xe20),
                                                     (void *)CONCAT44(uStack_3c,uStack_40),
                                                     (ulong)uStack_38);
                                              lVar5 = *(long *)(param_1 + 0x1d0);
                                              if ((lVar5 == 0) ||
                                                 (uStack_38 != *(uint *)(lVar5 + 0x1c))) {
                                                if (2 < _gnutls_log_level) {
                                                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",
                                                              "session_pack.c",
                                                              "tls13_unpack_security_parameters",
                                                              0x191);
                                                }
                                                uVar7 = 0xffffffc5;
                                              }
                                              else {
                                                *(long *)(param_1 + 0xe18) = lVar5;
                                                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                                uVar7 = (ulong)uVar2;
                                                if (-1 < (int)uVar2) {
                                                  lVar5 = CONCAT44(uStack_2c,local_30);
                                                  uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                                  uVar7 = (ulong)uVar2;
                                                  if (-1 < (int)uVar2) {
                                                    uVar10 = CONCAT44(uStack_2c,local_30);
                                                    uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                                    uVar7 = (ulong)uVar2;
                                                    if (-1 < (int)uVar2) {
                                                      *(ulong *)(param_1 + 0xce8) =
                                                           uVar10 | lVar5 << 0x20;
                                                      *(ulong *)(param_1 + 0xcf0) =
                                                           CONCAT44(uStack_2c,local_30);
                                                      uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                                                      uVar7 = (ulong)uVar2;
                                                      if (-1 < (int)uVar2) {
                                                        *(uint *)(param_1 + 200) = local_30;
                                                        goto LAB_001509ec;
                                                      }
                                                      if (2 < _gnutls_log_level) {
                                                        uVar6 = 0x198;
                                                        goto LAB_00150700;
                                                      }
                                                      goto LAB_001507e4;
                                                    }
                                                  }
                                                }
                                                if (2 < _gnutls_log_level) {
                                                  uVar6 = 0x195;
                                                  goto LAB_00150700;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LAB_001507e4:
                                    if (_gnutls_log_level < 3) goto LAB_001509fc;
                                    uVar6 = 0x11c;
                                    break;
                                  }
                                  if (2 < _gnutls_log_level) {
                                    uVar6 = 0x3f5;
                                    goto LAB_0014f538;
                                  }
                                }
                              }
                              goto LAB_0014f55c;
                            }
                            if (2 < _gnutls_log_level) {
                              uVar6 = 999;
                              goto LAB_0015024c;
                            }
                          }
LAB_00150270:
                          uVar7 = 0xfffffed2;
                        }
                      }
                    }
                  }
                }
LAB_0014f55c:
                if (_gnutls_log_level < 3) goto LAB_001509fc;
                uVar6 = 0x114;
                break;
              }
              uVar7 = 0xffffffc5;
              if (2 < _gnutls_log_level) {
                uVar6 = 0x206;
                goto LAB_0014fbb4;
              }
            }
LAB_0014fbd8:
            if (_gnutls_log_level < 3) goto LAB_001509fc;
            uVar6 = 0x104;
            break;
          case 2:
            uVar2 = FUN_0015de84(auStack_20,&local_30,0);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x2c7;
                goto LAB_0014f974;
              }
            }
            else {
              if (CONCAT44(uStack_2c,local_30) == 0) goto LAB_0014f508;
              uVar2 = FUN_0014d850(param_1,2,0x40,1);
              uVar7 = (ulong)uVar2;
              if ((int)uVar2 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar6 = 0x2d2;
LAB_0014f974:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_anon_auth_info",uVar6
                             );
                }
              }
              else if ((*(int *)(param_1 + 0x1940) == 2) &&
                      (puVar9 = *(uint **)(param_1 + 0x1938), puVar9 != (uint *)0x0)) {
                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x2da;
LAB_0014fa64:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_anon_auth_info",
                                uVar6);
                  }
                }
                else {
                  *puVar9 = local_30;
                  uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                  if (((int)uVar2 < 0) ||
                     (uVar2 = FUN_0014df1c(puVar9 + 2,CONCAT44(uStack_2c,local_30),local_28),
                     (int)uVar2 < 0)) {
                    uVar7 = (ulong)uVar2;
                    if (2 < _gnutls_log_level) {
                      uVar6 = 0x2dc;
                      goto LAB_0014fa64;
                    }
                  }
                  else {
                    uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                    if (((int)uVar2 < 0) ||
                       (uVar2 = FUN_0014df1c(puVar9 + 6,CONCAT44(uStack_2c,local_30),local_28),
                       (int)uVar2 < 0)) {
                      uVar7 = (ulong)uVar2;
                      if (2 < _gnutls_log_level) {
                        uVar6 = 0x2dd;
                        goto LAB_0014fa64;
                      }
                    }
                    else {
                      uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                      if ((-1 < (int)uVar2) &&
                         (uVar2 = FUN_0014df1c(puVar9 + 10,CONCAT44(uStack_2c,local_30),local_28),
                         -1 < (int)uVar2)) goto LAB_0014f508;
                      uVar7 = (ulong)uVar2;
                      if (2 < _gnutls_log_level) {
                        uVar6 = 0x2de;
                        goto LAB_0014fa64;
                      }
                    }
                  }
                }
                FUN_00131b54(puVar9 + 2);
                FUN_00131b54(puVar9 + 6);
                FUN_00131b54(puVar9 + 10);
              }
              else {
                uVar7 = 0xffffffc5;
                if (2 < _gnutls_log_level) {
                  uVar6 = 0x2d8;
                  goto LAB_0014f974;
                }
              }
            }
            if (_gnutls_log_level < 3) {
              return uVar7;
            }
            uVar6 = 0xfc;
LAB_0014f1c8:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_unpack",uVar6);
            return uVar7;
          case 3:
            uVar2 = FUN_0015de84(auStack_20,&local_30,0);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x276;
LAB_0014f3d4:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_srp_auth_info",uVar6);
              }
            }
            else {
              uVar10 = CONCAT44(uStack_2c,local_30);
              if (uVar10 < 0x82) {
                uVar2 = FUN_0014d850(param_1,3,0x81,1);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x280;
                    goto LAB_0014f3d4;
                  }
                }
                else {
                  if ((*(int *)(param_1 + 0x1940) != 3) ||
                     (puVar8 = *(undefined1 **)(param_1 + 0x1938), puVar8 == (undefined1 *)0x0)) {
                    if (_gnutls_log_level < 3) goto LAB_00150a38;
                    uVar6 = 0x286;
                    goto LAB_0014f438;
                  }
                  iVar3 = FUN_0015d318(auStack_20,puVar8,uVar10);
                  if (-1 < iVar3) {
                    if (uVar10 == 0) {
                      *puVar8 = 0;
                    }
                    goto LAB_0014f508;
                  }
                  uVar7 = 0xfffffed2;
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x288;
                    goto LAB_0014f3d4;
                  }
                }
              }
              else {
                if (_gnutls_log_level < 3) {
LAB_00150a38:
                  uVar7 = 0xffffffc5;
                  goto LAB_001509fc;
                }
                uVar6 = 0x278;
LAB_0014f438:
                uVar7 = 0xffffffc5;
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_srp_auth_info",uVar6);
              }
            }
            if (_gnutls_log_level < 3) goto LAB_001509fc;
            uVar6 = 0xea;
            break;
          case 4:
            uVar2 = FUN_0014d850(param_1,4,0x148,1);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_psk_auth_info",0x32f);
              }
              goto LAB_0014f5d0;
            }
            if ((*(int *)(param_1 + 0x1940) != 4) ||
               (puVar8 = *(undefined1 **)(param_1 + 0x1938), puVar8 == (undefined1 *)0x0)) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x335;
                goto LAB_0014f618;
              }
              goto LAB_00150a38;
            }
            uVar2 = FUN_0015de84(auStack_20,&local_30,0);
            uVar7 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x337;
                goto LAB_0014f674;
              }
LAB_0014f698:
              FUN_00131b54(puVar8 + 0x90);
              FUN_00131b54(puVar8 + 0xa0);
              FUN_00131b54(puVar8 + 0xb0);
              if ((int)uVar7 == 0) goto LAB_0014f508;
            }
            else {
              if (local_30 != 0) {
                uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                uVar7 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar6 = 0x33b;
                    goto LAB_0014f674;
                  }
                }
                else {
                  uVar7 = CONCAT44(uStack_2c,local_30);
                  if (0x81 < uVar7) {
                    if (_gnutls_log_level < 3) goto LAB_00150a38;
                    uVar6 = 0x33d;
LAB_0014f618:
                    uVar7 = 0xffffffc5;
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_psk_auth_info",
                                uVar6);
                    goto LAB_0014f5d0;
                  }
                  iVar3 = FUN_0015d318(auStack_20,puVar8,uVar7);
                  if (iVar3 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar6 = 0x341;
LAB_0014f750:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_psk_auth_info",
                                  uVar6);
                    }
                  }
                  else {
                    if (uVar7 == 0) {
                      *puVar8 = 0;
                    }
                    uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                    uVar7 = (ulong)uVar2;
                    if ((int)uVar2 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar6 = 0x345;
                        goto LAB_0014f674;
                      }
                      goto LAB_0014f698;
                    }
                    uVar7 = CONCAT44(uStack_2c,local_30);
                    if (0x81 < uVar7) {
                      if (2 < _gnutls_log_level) {
                        uVar6 = 0x347;
                        goto LAB_0014f618;
                      }
                      goto LAB_00150a38;
                    }
                    iVar3 = FUN_0015d318(auStack_20,puVar8 + 0xc0,uVar7);
                    if (-1 < iVar3) {
                      if (uVar7 == 0) {
                        puVar8[0xc0] = 0;
                      }
                      uVar2 = FUN_0015de84(auStack_20,&local_30,0);
                      uVar7 = (ulong)uVar2;
                      if ((int)uVar2 < 0) {
                        if (2 < _gnutls_log_level) {
                          uVar6 = 0x34e;
LAB_0014f674:
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                      "unpack_psk_auth_info",uVar6);
                        }
                      }
                      else {
                        *(uint *)(puVar8 + 0x88) = local_30;
                        uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                        if (((int)uVar2 < 0) ||
                           (uVar2 = FUN_0014df1c(puVar8 + 0x90,CONCAT44(uStack_2c,local_30),local_28
                                                ), (int)uVar2 < 0)) {
                          uVar7 = (ulong)uVar2;
                          if (2 < _gnutls_log_level) {
                            uVar6 = 0x350;
                            goto LAB_0014f674;
                          }
                        }
                        else {
                          uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                          if (((int)uVar2 < 0) ||
                             (uVar2 = FUN_0014df1c(puVar8 + 0xa0,CONCAT44(uStack_2c,local_30),
                                                   local_28), (int)uVar2 < 0)) {
                            uVar7 = (ulong)uVar2;
                            if (2 < _gnutls_log_level) {
                              uVar6 = 0x351;
                              goto LAB_0014f674;
                            }
                          }
                          else {
                            uVar2 = FUN_0015e0c0(auStack_20,&local_30);
                            if (((int)uVar2 < 0) ||
                               (uVar2 = FUN_0014df1c(puVar8 + 0xb0,CONCAT44(uStack_2c,local_30),
                                                     local_28), (int)uVar2 < 0)) {
                              uVar7 = (ulong)uVar2;
                              if (2 < _gnutls_log_level) {
                                uVar6 = 0x352;
                                goto LAB_0014f674;
                              }
                            }
                            else {
                              uVar7 = 0;
                            }
                          }
                        }
                      }
                      goto LAB_0014f698;
                    }
                    if (2 < _gnutls_log_level) {
                      uVar6 = 0x34a;
                      goto LAB_0014f750;
                    }
                  }
                  uVar7 = 0xfffffed2;
                }
                goto LAB_0014f698;
              }
              uVar7 = 0xffffffce;
            }
LAB_0014f5d0:
            if (_gnutls_log_level < 3) goto LAB_001509fc;
            uVar6 = 0xf3;
            break;
          default:
            uVar7 = 0xffffffc5;
            if (_gnutls_log_level < 3) goto LAB_001509fc;
            uVar6 = 0x109;
          }
        }
      }
    }
  }
  else {
    uVar7 = 0xffffffe2;
    if (_gnutls_log_level < 3) goto LAB_001509fc;
    uVar6 = 0xda;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_unpack",uVar6);
LAB_001509fc:
  FUN_0015ce04(auStack_20);
  return uVar7;
}

