// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dbcb8
// address: 0x1dbcb8
// body: available
// range: 0x1dbcb8-0x1dc203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001dbcb8(long param_1,ushort *param_2,long param_3)

{
  void *__s2;
  long lVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong __n;
  ulong __n_00;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  
  lVar1 = param_1 + 0x1600;
  FUN_00153b74(lVar1);
  FUN_00153b68(lVar1);
  if (param_3 + -2 < 0) {
    uVar8 = 0xfffffff7;
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar10 = 200;
  }
  else {
    uVar4 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
    __n = (ulong)uVar4;
    lVar14 = (param_3 + -2) - __n;
    if (lVar14 < 0) {
      uVar8 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar10 = 0xcc;
    }
    else {
      lVar14 = lVar14 + -2;
      if (lVar14 < 0) {
        uVar8 = 0xfffffff7;
        if (_gnutls_log_level < 3) {
          return 0xfffffff7;
        }
        uVar10 = 0xd0;
      }
      else {
        uVar3 = *(ushort *)((long)param_2 + (long)(int)(uVar4 + 2));
        uVar5 = (uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8;
        __n_00 = (ulong)uVar5;
        lVar14 = lVar14 - __n_00;
        if (lVar14 < 0) {
          uVar8 = 0xfffffff7;
          if (_gnutls_log_level < 3) {
            return 0xfffffff7;
          }
          uVar10 = 0xd4;
        }
        else {
          lVar14 = lVar14 + -2;
          if (lVar14 < 0) {
            uVar8 = 0xfffffff7;
            if (_gnutls_log_level < 3) {
              return 0xfffffff7;
            }
            uVar10 = 0xd8;
          }
          else {
            iVar7 = uVar5 + uVar4 + 4;
            uVar3 = *(ushort *)((long)param_2 + (long)iVar7);
            uVar6 = (uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8;
            if (-1 < (long)(lVar14 - (ulong)uVar6)) {
              iVar7 = FUN_00152248(param_1 + 0x17d8,(long)param_2 + (long)(iVar7 + 2));
              if (iVar7 == 0) {
                lVar14 = *(long *)(param_1 + 0x1a0);
                __s2 = (void *)((long)param_2 + (long)(int)(uVar4 + 4));
                if (*(char *)(lVar14 + 0xa24) != '\0') {
                  uVar8 = *(uint *)(lVar14 + 0xa20);
                  for (uVar13 = 0; (uint)uVar13 < uVar8; uVar13 = uVar13 + 1) {
                    puVar12 = *(undefined8 **)(lVar14 + uVar13 * 8 + 0x820);
                    puVar9 = (undefined8 *)puVar12[3];
                    if ((((puVar9 != (undefined8 *)0x0) && (*(uint *)(puVar9 + 1) == uVar5)) &&
                        (puVar11 = (undefined8 *)puVar12[2], *(uint *)(puVar11 + 1) == uVar4)) &&
                       ((iVar7 = memcmp((void *)*puVar9,__s2,__n_00), iVar7 == 0 &&
                        (iVar7 = memcmp((void *)*puVar11,param_2 + 1,__n), iVar7 == 0)))) {
                      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x400;
                      if (3 < _gnutls_log_level) {
                        _gnutls_log(4,"HSK[%p]: Selected group %s (%d)\n",param_1,*puVar12,
                                    *(undefined4 *)(puVar12 + 1));
                      }
                      uVar2 = **(undefined4 **)
                                (*(long *)(*(long *)(param_1 + 0x1a0) + (uVar13 & 0xffffffff) * 8 +
                                          0x820) + 0x20);
                      *(undefined8 **)(param_1 + 0xd8) = puVar12;
                      *(undefined4 *)(param_1 + 0x1688) = uVar2;
                      break;
                    }
                  }
                  if ((*(uint *)(param_1 + 0x768) >> 10 & 1) == 0) {
                    FUN_00143184(param_1,
                                 "FFDHE groups advertised, but server didn\'t support it; falling back to server\'s choice\n"
                                );
                  }
                }
                iVar7 = FUN_00152248(param_1 + 0x1610,__s2,__n_00);
                if (iVar7 == 0) {
                  iVar7 = FUN_00152248(lVar1,param_2 + 1,__n);
                  if (iVar7 != 0) {
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c",
                                  "_gnutls_proc_dh_common_server_kx",0x107);
                    }
                    if (*(long *)(param_1 + 0x1610) == 0) {
                      return 0xffffffc9;
                    }
                    (*(code *)PTR_FUN_00282d38)();
                    *(undefined8 *)(param_1 + 0x1610) = 0;
                    return 0xffffffc9;
                  }
                  *(undefined4 *)(param_1 + 0x1680) = 3;
                  *(undefined4 *)(param_1 + 0x17d0) = 3;
                  if ((*(uint *)(param_1 + 0x768) >> 10 & 1) != 0) {
LAB_001dc1d4:
                    FUN_00160378(param_1,*(undefined8 *)(param_1 + 0x1610),
                                 *(undefined8 *)(param_1 + 0x1600));
                    FUN_001600dc(param_1,*(undefined8 *)(param_1 + 0x17d8));
                    return uVar6 + uVar4 + uVar5 + 6;
                  }
                  uVar8 = (uint)*(ushort *)(param_1 + 0x1ae);
                  if ((*(ushort *)(param_1 + 0x1ae) == 0) &&
                     (uVar8 = gnutls_sec_param_to_pk_bits
                                        (3,*(undefined4 *)(*(long *)(param_1 + 0x1a0) + 0x1450)),
                     (int)uVar8 < 0)) {
                    if (_gnutls_log_level < 3) {
                      return uVar8;
                    }
                    uVar10 = 0x113;
                    goto LAB_001dbd1c;
                  }
                  iVar7 = (*(code *)PTR_FUN_00282d78)(*(undefined8 *)(param_1 + 0x1600));
                  if (iVar7 < (int)uVar8) {
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c",
                                  "_gnutls_proc_dh_common_server_kx",0x11b);
                    }
                    if (_gnutls_log_level < 2) {
                      return 0xffffffc1;
                    }
                    iVar7 = (*(code *)PTR_FUN_00282d78)(*(undefined8 *)(param_1 + 0x1600));
                  }
                  else {
                    if (iVar7 < 0x4000) goto LAB_001dc1d4;
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c",
                                  "_gnutls_proc_dh_common_server_kx",0x124);
                    }
                    if (_gnutls_log_level < 2) {
                      return 0xffffffc1;
                    }
                    uVar8 = 0x4000;
                  }
                  _gnutls_log(2,"Received a prime of %u bits, limit is %u\n",iVar7,uVar8);
                  return 0xffffffc1;
                }
                if (_gnutls_log_level < 3) {
                  return 0xffffffc9;
                }
                uVar10 = 0x102;
              }
              else {
                if (_gnutls_log_level < 3) {
                  return 0xffffffc9;
                }
                uVar10 = 0xe4;
              }
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_proc_dh_common_server_kx",
                          uVar10);
              return 0xffffffc9;
            }
            uVar8 = 0xfffffff7;
            if (_gnutls_log_level < 3) {
              return 0xfffffff7;
            }
            uVar10 = 0xdc;
          }
        }
      }
    }
  }
LAB_001dbd1c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_proc_dh_common_server_kx",uVar10);
  return uVar8;
}

