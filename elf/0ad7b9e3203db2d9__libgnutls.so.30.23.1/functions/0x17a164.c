// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_0017a164
// address: 0x17a164
// body: available
// range: 0x17a164-0x17a9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017a164(int *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  int *local_38;
  ulong local_30;
  int local_28;
  undefined1 auStack_20 [8];
  char *local_18;
  long local_8;
  
  if (((char)param_1[0x1a4] == '\0') && (((uint)param_1[0x1da] >> 0xf & 1) != 0)) {
    return 0;
  }
  if (*param_1 == 1) {
    if (param_1[0x171] == 0) {
      return 0;
    }
    bVar2 = param_1[0x171] != 2;
  }
  else {
    bVar2 = false;
  }
  iVar3 = FUN_0013df3c(param_1,0xb,0,auStack_20);
  if (iVar3 < 0) {
    if ((iVar3 == -0x13) && (param_1[0x171] != 0)) {
      iVar3 = -0x31;
      if (_gnutls_log_level < 3) {
        return -0x31;
      }
      uVar8 = 0x39;
    }
    else {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar8 = 0x3b;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","_gnutls13_recv_certificate",uVar8);
    return iVar3;
  }
  if (local_8 == 0) {
    iVar3 = -0x37;
    if (_gnutls_log_level < 3) goto LAB_0017a960;
    uVar8 = 0x3f;
  }
  else if (((char)param_1[0x1a4] == '\0') || (param_1[0x1d0] == 0)) {
    if (*local_18 == '\0') {
      local_18 = local_18 + 1;
      local_8 = local_8 + -1;
LAB_0017a354:
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: parsing certificate message\n",param_1);
      }
      lVar16 = local_8;
      pcVar11 = local_18;
      lVar5 = FUN_0014d620(param_1,1);
      if (lVar5 == 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x175;
LAB_0017a3ac:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",uVar8);
        }
LAB_0017a3a0:
        iVar3 = -0x20;
        goto LAB_0017a428;
      }
      iVar3 = FUN_0014d850(param_1,1,0x58);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",0x17c);
        }
        goto LAB_0017a428;
      }
      if (pcVar11 == (char *)0x0 || lVar16 == 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x182;
          goto LAB_0017a47c;
        }
        goto LAB_0017a470;
      }
      if ((param_1[0x650] != 1) || (lVar5 = *(long *)(param_1 + 0x64e), lVar5 == 0)) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x187;
          goto LAB_0017a3ac;
        }
        goto LAB_0017a3a0;
      }
      uVar13 = lVar16 - 3;
      if ((long)uVar13 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x189;
LAB_0017a47c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",uVar8);
        }
LAB_0017a470:
        iVar3 = -9;
      }
      else {
        uVar4 = FUN_00179dac(pcVar11);
        if (uVar13 != uVar4) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x18e;
            goto LAB_0017a47c;
          }
          goto LAB_0017a470;
        }
        if (uVar13 != 0) {
          pcVar11 = pcVar11 + 3;
          uVar14 = 0;
          pcVar9 = pcVar11;
          for (; 0 < (int)uVar4; uVar4 = (uVar4 - (iVar3 + 3)) - (uVar1 + 2)) {
            lVar16 = uVar13 - 3;
            if (lVar16 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017a470;
              uVar8 = 0x196;
              goto LAB_0017a47c;
            }
            iVar3 = FUN_00179dac(pcVar9);
            if (iVar3 == 0) {
              if (_gnutls_log_level < 3) goto LAB_0017a470;
              uVar8 = 0x199;
              goto LAB_0017a47c;
            }
            lVar16 = lVar16 - iVar3;
            if (lVar16 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017a470;
              uVar8 = 0x19b;
              goto LAB_0017a47c;
            }
            lVar12 = (long)iVar3 + 3;
            lVar16 = lVar16 + -2;
            if (lVar16 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017a470;
              uVar8 = 0x19f;
              goto LAB_0017a47c;
            }
            uVar1 = (uint)(*(ushort *)(pcVar9 + lVar12) >> 8) |
                    (*(ushort *)(pcVar9 + lVar12) & 0xff00ff) << 8;
            uVar13 = lVar16 - (ulong)uVar1;
            if ((long)uVar13 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017a470;
              uVar8 = 0x1a1;
              goto LAB_0017a47c;
            }
            pcVar9 = pcVar9 + (ulong)uVar1 + 2 + lVar12;
            uVar14 = uVar14 + 1;
          }
          if (uVar13 == 0) {
            if (uVar14 != 0) {
              puVar6 = (undefined8 *)(*(code *)gnutls_calloc)(uVar14,0x10);
              if (puVar6 == (undefined8 *)0x0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",0x1b9)
                  ;
                }
                iVar3 = -0x19;
              }
              else {
                puVar7 = (undefined8 *)(*(code *)gnutls_calloc)(uVar14,0x10);
                if (puVar7 == (undefined8 *)0x0) {
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",
                                0x1bd);
                  }
                  uVar13 = 0;
                  iVar3 = -0x19;
                  uVar10 = 0;
                }
                else {
                  lVar16 = 0;
                  uVar13 = 0;
                  local_38 = param_1;
                  while( true ) {
                    iVar3 = FUN_00179dac(pcVar11);
                    pcVar11 = pcVar11 + 3;
                    lVar12 = (long)iVar3;
                    iVar3 = FUN_0014df1c((long)puVar6 + lVar16,pcVar11,lVar12);
                    if (iVar3 < 0) break;
                    local_28 = (int)uVar13;
                    uVar4 = local_28 + 1;
                    uVar1 = (uint)(*(ushort *)(pcVar11 + lVar12) >> 8) |
                            (*(ushort *)(pcVar11 + lVar12) & 0xff00ff) << 8;
                    local_30 = (long)puVar7 + lVar16;
                    lVar16 = lVar16 + 0x10;
                    iVar3 = FUN_00173bd4(&local_38,FUN_0017a004,pcVar11 + lVar12,uVar1 + 2);
                    uVar10 = (ulong)uVar4;
                    if (iVar3 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",
                                    0x1df);
                        uVar10 = (ulong)uVar4;
                      }
                      goto LAB_0017a888;
                    }
                    pcVar11 = pcVar11 + lVar12 + (ulong)uVar1 + 2;
                    if (uVar14 == uVar4) {
                      uVar13 = 0;
                      while( true ) {
                        if (*(uint *)(lVar5 + 0x50) <= (uint)uVar13) break;
                        lVar16 = uVar13 * 0x10;
                        uVar13 = (ulong)((uint)uVar13 + 1);
                        (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(lVar5 + 0x48) + lVar16));
                      }
                      (*(code *)gnutls_free)();
                      uVar13 = 0;
                      while( true ) {
                        if (*(uint *)(lVar5 + 0x40) <= (uint)uVar13) break;
                        lVar16 = uVar13 * 0x10;
                        uVar13 = (ulong)((uint)uVar13 + 1);
                        (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(lVar5 + 0x38) + lVar16));
                      }
                      (*(code *)gnutls_free)();
                      iVar3 = 0;
                      uVar4 = param_1[0x1da];
                      *(undefined8 **)(lVar5 + 0x38) = puVar7;
                      *(uint *)(lVar5 + 0x40) = uVar14;
                      *(undefined8 **)(lVar5 + 0x48) = puVar6;
                      *(uint *)(lVar5 + 0x50) = uVar14;
                      param_1[0x1da] = uVar4 | 1;
                      goto LAB_0017a960;
                    }
                    uVar13 = uVar10;
                  }
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",
                                0x1d0);
                  }
                  iVar3 = -0x2b;
                  uVar10 = uVar13;
                }
LAB_0017a888:
                puVar15 = puVar6;
                while (puVar15 + 2 != puVar6 + uVar10 * 2 + 2) {
                  (*(code *)gnutls_free)(*puVar15);
                  puVar15 = puVar15 + 2;
                }
                puVar15 = puVar7;
                while (puVar7 + uVar13 * 2 + 2 != puVar15 + 2) {
                  (*(code *)gnutls_free)(*puVar15);
                  puVar15 = puVar15 + 2;
                }
                (*(code *)gnutls_free)(puVar6);
                (*(code *)gnutls_free)(puVar7);
              }
              goto LAB_0017a428;
            }
            if (2 < _gnutls_log_level) {
              uVar8 = 0x1af;
              goto LAB_0017a47c;
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar8 = 0x1aa;
            goto LAB_0017a47c;
          }
          goto LAB_0017a470;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","parse_cert_list",0x191);
        }
        iVar3 = -0x31;
      }
LAB_0017a428:
      if (iVar3 != -0x31) {
        bVar2 = false;
      }
      if (bVar2) {
        iVar3 = 0;
      }
      if (_gnutls_log_level < 3) goto LAB_0017a960;
      uVar8 = 0x69;
    }
    else {
      iVar3 = -0x37;
      if (_gnutls_log_level < 3) goto LAB_0017a960;
      uVar8 = 0x59;
    }
  }
  else {
    iVar3 = FUN_0015e25c(auStack_20,&local_38);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0017a960;
      uVar8 = 0x4b;
    }
    else {
      if (((int)local_30 == param_1[0x1d0]) &&
         (iVar3 = memcmp(local_38,*(void **)(param_1 + 0x1ce),local_30 & 0xffffffff), iVar3 == 0))
      goto LAB_0017a354;
      iVar3 = -0x37;
      if (_gnutls_log_level < 3) goto LAB_0017a960;
      uVar8 = 0x53;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","_gnutls13_recv_certificate",uVar8);
LAB_0017a960:
  FUN_0015ce04(auStack_20);
  return iVar3;
}

