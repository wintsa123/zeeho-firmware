// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_0014d984
// address: 0x14d984
// body: available
// range: 0x14d984-0x14df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d984(long param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  undefined8 local_40 [4];
  undefined1 auStack_20 [32];
  
  if (param_3 < 2) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x67;
    goto LAB_0014d9e8;
  }
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: SSL 2.0 Hello: Client\'s version: %d.%d\n",param_1,*param_2,param_2[1]);
  }
  uVar2 = param_2[1];
  uVar3 = *param_2;
  *(undefined1 *)(param_1 + 0x5c0) = uVar3;
  *(undefined1 *)(param_1 + 0x5c1) = uVar2;
  iVar9 = FUN_0013cae8(param_1,uVar3,uVar2,0);
  if (iVar9 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar9;
    }
    uVar12 = 0x73;
    goto LAB_0014da80;
  }
  if (*(long *)(param_1 + 0xf8) == 0) {
    iVar9 = -8;
    if (_gnutls_log_level < 3) {
      return -8;
    }
    uVar12 = 0x79;
    goto LAB_0014da80;
  }
  if (param_3 < 4) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x80;
LAB_0014d9e8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sslv2_compat.c","_gnutls_read_client_hello_v2",uVar12);
    return -9;
  }
  if (param_3 < 6) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x85;
    goto LAB_0014d9e8;
  }
  uVar5 = (uint)(*(ushort *)(param_2 + 4) >> 8) | (*(ushort *)(param_2 + 4) & 0xff00ff) << 8;
  if (0x20 < uVar5) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x8a;
    goto LAB_0014d9e8;
  }
  if (param_3 + -8 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x8f;
    goto LAB_0014d9e8;
  }
  uVar6 = (uint)(*(ushort *)(param_2 + 6) >> 8) | (*(ushort *)(param_2 + 6) & 0xff00ff) << 8;
  if (0x10 < (uVar6 - 0x10 & 0xffff)) {
    iVar9 = -8;
    if (_gnutls_log_level < 3) {
      return -8;
    }
    uVar12 = 0x94;
    goto LAB_0014da80;
  }
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0xf8) + 8);
  uVar4 = *(ushort *)(param_2 + 2);
  iVar9 = FUN_0013cc1c(param_1,uVar3,uVar2);
  if (iVar9 < 0) {
    if (iVar9 != -0x34 && iVar9 != -0x1c) {
      if (_gnutls_log_level < 3) {
        return iVar9;
      }
      uVar12 = 0x9f;
      goto LAB_0014da80;
    }
    iVar13 = -0x4e3;
  }
  else {
    iVar13 = 0;
  }
  uVar7 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
  iVar8 = (param_3 + -8) - uVar7;
  if (iVar8 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0xa6;
    goto LAB_0014d9e8;
  }
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: Parsing a version 2.0 client hello.\n",param_1);
  }
  if (uVar7 % 3 == 0) {
    lVar11 = (*(code *)gnutls_malloc)(uVar7);
    if (lVar11 == 0) {
      iVar9 = -0x19;
      if (2 < _gnutls_log_level) {
        uVar12 = 0x40;
        goto LAB_0014dc5c;
      }
    }
    else {
      iVar9 = 0;
      uVar14 = 0;
      for (uVar10 = 0; uVar10 < uVar7; uVar10 = uVar10 + 3) {
        if (param_2[(ulong)uVar10 + 8] == '\0') {
          iVar9 = iVar9 + 2;
          *(undefined2 *)(lVar11 + (ulong)uVar14) =
               *(undefined2 *)(param_2 + (ulong)(uVar10 + 1) + 8);
          uVar14 = uVar14 + 2;
        }
      }
      iVar9 = FUN_0013cd9c(param_1,lVar11,iVar9,0);
      (*(code *)gnutls_free)(lVar11);
      if (-1 < iVar9) {
        lVar11 = FUN_0014d6bc(param_1,*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
        if (lVar11 == 0) {
          iVar9 = -0x20;
          if (_gnutls_log_level < 3) {
            return -0x20;
          }
          uVar12 = 0xb6;
        }
        else {
          lVar11 = FUN_001e4fc4(*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
          *(long *)(param_1 + 0x5b8) = lVar11;
          if (lVar11 != 0) {
            iVar8 = iVar8 - uVar5;
            if (iVar8 < 0) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar12 = 0xcc;
            }
            else {
              memcpy(auStack_20,param_2 + (int)(uVar7 + 8),(ulong)uVar5);
              iVar8 = iVar8 - uVar6;
              if (iVar8 < 0) {
                if (_gnutls_log_level < 3) {
                  return -9;
                }
                uVar12 = 0xd0;
              }
              else {
                local_40[0] = 0;
                local_40[1] = 0;
                local_40[2] = 0;
                local_40[3] = 0;
                memcpy((void *)((long)local_40 + (long)(int)(0x20 - uVar6)),
                       param_2 + (int)(uVar5 + uVar7 + 8),(ulong)(ushort)uVar6);
                FUN_0013c9dc(param_1,local_40);
                iVar9 = FUN_0013c9f0(param_1,uVar1);
                if (iVar9 < 0) {
                  if (_gnutls_log_level < 3) {
                    return iVar9;
                  }
                  uVar12 = 0xdb;
                  goto LAB_0014da80;
                }
                uVar12 = (*DAT_00282fd0)(0);
                *(undefined8 *)(param_1 + 0xb8) = uVar12;
                if (-1 < (int)(iVar8 - uVar5)) {
                  iVar9 = FUN_0014adb8(param_1,auStack_20,(ulong)uVar5);
                  if (iVar9 == 0) {
                    *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x70);
                    *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x78);
                    *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_1 + 0x80);
                    *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x88);
                    *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0x50);
                    *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x58);
                    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x60);
                    *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x68);
                    *(undefined1 *)(param_1 + 0x1b0) = 1;
                    return 0;
                  }
                  FUN_0013debc(param_1 + 0x90,param_1 + 0xb0);
                  *(undefined1 *)(param_1 + 0x1b0) = 0;
                  return iVar13;
                }
                if (_gnutls_log_level < 3) {
                  return -9;
                }
                uVar12 = 0xe2;
              }
            }
            goto LAB_0014d9e8;
          }
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,
                        "HSK[%p]: SSL 2.0 Hello: Cannot find the appropriate handler for the KX algorithm\n"
                        ,param_1);
          }
          iVar9 = -0x3b;
          if (_gnutls_log_level < 3) {
            return -0x3b;
          }
          uVar12 = 199;
        }
        goto LAB_0014da80;
      }
    }
  }
  else {
    iVar9 = -9;
    if (2 < _gnutls_log_level) {
      uVar12 = 0x3a;
LAB_0014dc5c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sslv2_compat.c","_gnutls_handshake_select_v2_suite",
                  uVar12);
    }
  }
  if (_gnutls_log_level < 3) {
    return iVar9;
  }
  uVar12 = 0xad;
LAB_0014da80:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sslv2_compat.c","_gnutls_read_client_hello_v2",uVar12);
  return iVar9;
}

