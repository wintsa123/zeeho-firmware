// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001357e8
// address: 0x1357e8
// body: available
// range: 0x1357e8-0x136113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001357e8(long param_1,void *param_2,ulong param_3,long param_4,long param_5,
                  undefined1 param_6,undefined2 *param_7)

{
  undefined2 *puVar1;
  void *__dest;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  void *pvVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  size_t __n;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  size_t local_a0;
  uint local_94;
  int local_88;
  long local_80;
  uint local_78;
  uint local_74;
  int local_70;
  undefined1 local_51;
  undefined2 local_50;
  undefined1 local_4e;
  ushort local_4d;
  ulong local_48;
  undefined1 auStack_40 [16];
  undefined2 *local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 uStack_14;
  undefined1 *local_10;
  long lStack_8;
  
  lVar17 = *(long *)(param_1 + 0xf8);
  uVar13 = (ulong)(*(int *)(param_5 + 0x20) - *(uint *)(param_5 + 0x30)) - *(long *)(param_5 + 0x10)
  ;
  __dest = (void *)(*(long *)(param_5 + 0x18) +
                   *(long *)(param_5 + 0x10) + (ulong)*(uint *)(param_5 + 0x30));
  puVar7 = *(undefined8 **)(param_7 + 4);
  iVar6 = (int)param_3;
  if ((lVar17 != 0) && (*(char *)(lVar17 + 0x1e) != '\0')) {
    iVar12 = *(int *)(param_7 + 0x13c);
    local_51 = param_6;
    local_48 = uVar13;
    if (8 < _gnutls_log_level) {
      if (puVar7 == (undefined8 *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *puVar7;
      }
      if (*(undefined8 **)(param_7 + 0xc) == (undefined8 *)0x0) {
        uVar15 = 0;
      }
      else {
        uVar15 = **(undefined8 **)(param_7 + 0xc);
      }
      _gnutls_log(9,"ENC[%p]: cipher: %s, MAC: %s, Epoch: %u\n",param_1,uVar14,uVar15,*param_7);
    }
    if (*(int *)(*(long *)(param_7 + 4) + 8) == 1) {
      if (local_48 < iVar6 + 1) {
        if (2 < _gnutls_log_level) {
          uVar14 = 0x1be;
          goto LAB_00135954;
        }
        goto LAB_001358e0;
      }
      memcpy(__dest,param_2,param_3 & 0xffffffff);
LAB_0013598c:
      uVar19 = param_3 & 0xffffffff;
      uVar18 = (uint)param_3;
      if (-1 < (int)uVar18) goto LAB_00135990;
    }
    else {
      uVar4 = *(uint *)(param_7 + 0xda);
      if (uVar4 < 8) {
        if (2 < _gnutls_log_level) {
          uVar14 = 0x1c4;
LAB_00135954:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","encrypt_packet_tls13",uVar14);
        }
LAB_001358e0:
        uVar19 = 0xffffffc5;
      }
      else {
        uVar13 = (ulong)uVar4;
        memcpy(auStack_40,param_7 + 0xd2,uVar13);
        nettle_memxor(auStack_40 + (uVar4 - 8),param_7 + 0x140,8);
        if (*(int *)(param_1 + 0x694) == 1) {
          uVar8 = gnutls_dtls_get_mtu(param_1);
          uVar19 = (ulong)*(ushort *)(param_1 + 0xc2) + 0x17f;
          if ((uVar8 & 0xffffffff) < uVar19) {
            uVar19 = gnutls_dtls_get_mtu(param_1);
            uVar19 = uVar19 & 0xffffffff;
          }
        }
        else {
          uVar19 = (ulong)*(ushort *)(param_1 + 0xc2) + 0x17f;
        }
        uVar8 = (ulong)(iVar6 + 1) + param_4;
        local_80 = param_4;
        if ((long)uVar19 < (long)uVar8) {
          if (uVar19 <= (param_3 & 0xffffffff)) {
            if (2 < _gnutls_log_level) {
              uVar14 = 0x1d1;
              goto LAB_00135954;
            }
            goto LAB_001358e0;
          }
          local_80 = (uVar19 - (param_3 & 0xffffffff)) + -1;
          uVar8 = uVar19;
        }
        local_50 = 0x317;
        local_4e = 3;
        local_30 = &local_50;
        local_28 = 5;
        uVar4 = iVar12 + (int)uVar8;
        local_20 = SUB84(param_2,0);
        uStack_1c = (undefined4)((ulong)param_2 >> 0x20);
        local_4d = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
        uStack_14 = 0;
        local_18 = iVar6;
        if ((local_80 == 0) && (((uint)*(undefined8 *)(param_1 + 0x820) >> 0x10 & 1) == 0)) {
          local_10 = &local_51;
          lStack_8 = 1;
          uVar4 = gnutls_aead_cipher_encryptv
                            (param_7 + 0xf0,auStack_40,uVar13,&local_30,1,iVar12,&local_20,2,__dest,
                             &local_48);
        }
        else {
          puVar9 = (undefined1 *)(*(code *)gnutls_calloc)(1,local_80 + 1);
          if (puVar9 == (undefined1 *)0x0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","encrypt_packet_tls13",0x1e6);
            }
            uVar19 = 0xffffffe7;
            goto LAB_001358e4;
          }
          *puVar9 = local_51;
          local_10 = puVar9;
          lStack_8 = local_80 + 1;
          uVar4 = gnutls_aead_cipher_encryptv
                            (param_7 + 0xf0,auStack_40,uVar13,&local_30,1,iVar12,&local_20,2,__dest,
                             &local_48);
          (*(code *)gnutls_free)(puVar9);
        }
        uVar19 = (ulong)uVar4;
        param_3 = local_48;
        if (-1 < (int)uVar4) goto LAB_0013598c;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","encrypt_packet_tls13",0x201);
        }
      }
    }
LAB_001358e4:
    if (_gnutls_log_level < 3) {
      return uVar19;
    }
    uVar14 = 0x66;
    goto LAB_001358f8;
  }
  if (puVar7 == (undefined8 *)0x0) {
    uVar16 = 0;
    uVar4 = 2;
  }
  else {
    uVar16 = (uint)*(ushort *)((long)puVar7 + 0xc);
    uVar4 = *(uint *)(puVar7 + 2);
  }
  if (lVar17 == 0) {
    local_78 = 0;
  }
  else {
    local_78 = (uint)*(byte *)(lVar17 + 0x19);
  }
  if (*(long *)(param_7 + 0xf4) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(int *)(*(long *)(param_7 + 0xf4) + 0x10) == 2;
  }
  if (lVar17 == 0) {
    if (2 < _gnutls_log_level) {
      uVar14 = 0x111;
      goto LAB_00135ca8;
    }
    goto LAB_00135c6c;
  }
  local_70 = (int)*(undefined8 *)(param_7 + 0x138);
  if (uVar4 == 1) {
    local_74 = (uint)*(byte *)(param_7 + 8);
    if (8 < _gnutls_log_level) goto LAB_00135cec;
LAB_00135d24:
    uVar5 = gnutls_rnd(0,&local_20,uVar16);
    uVar19 = (ulong)uVar5;
    if (-1 < (int)uVar5) {
      local_80._0_1_ = (byte)param_4;
      uVar5 = (uint)(byte)local_80 + iVar6;
      if (local_74 == 0) {
        uVar5 = uVar5 + local_70;
      }
      uVar18 = 0;
      if (uVar16 != 0) {
        uVar18 = uVar5 / uVar16;
      }
      uVar5 = (uint)(byte)local_80 + (uVar16 - (uVar5 - uVar18 * uVar16) & 0xff);
      if (0xff < uVar5) {
        uVar5 = uVar5 - uVar16;
      }
      local_94 = uVar5 & 0xff;
      uVar18 = iVar6 + local_70 + (uVar5 & 0xff);
      if (*(char *)(lVar17 + 0x19) != '\0') {
        uVar18 = uVar18 + uVar16;
      }
      __n = 0;
      uVar5 = 0;
      goto LAB_00135dec;
    }
    if (2 < _gnutls_log_level) {
      uVar14 = 0x122;
      goto LAB_00135d50;
    }
  }
  else {
    local_74 = 0;
    if (8 < _gnutls_log_level) {
LAB_00135cec:
      if (puVar7 == (undefined8 *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *puVar7;
      }
      if (*(undefined8 **)(param_7 + 0xc) == (undefined8 *)0x0) {
        uVar15 = 0;
      }
      else {
        uVar15 = **(undefined8 **)(param_7 + 0xc);
      }
      _gnutls_log(9,"ENC[%p]: cipher: %s, MAC: %s, Epoch: %u\n",param_1,uVar14,uVar15,*param_7);
      if (uVar4 == 1) goto LAB_00135d24;
    }
    lVar11 = *(long *)(param_7 + 4);
    if (lVar11 == 0) {
      __n = 0;
      uVar5 = 0;
    }
    else {
      __n = (size_t)*(ushort *)(lVar11 + 0x14);
      uVar5 = (uint)*(ushort *)(lVar11 + 0x16);
    }
    uVar18 = iVar6 + local_70;
    if (bVar3) {
      uVar18 = uVar18 + uVar5;
    }
    local_94 = 0;
LAB_00135dec:
    uVar19 = (ulong)uVar18;
    if ((int)uVar18 < 0) {
      if (2 < _gnutls_log_level) {
        uVar14 = 0x136;
        goto LAB_00135d50;
      }
    }
    else {
      local_88 = (int)uVar13;
      if (local_88 < (int)uVar18) {
        if (2 < _gnutls_log_level) {
          uVar14 = 0x13b;
          goto LAB_00135ca8;
        }
      }
      else {
        iVar12 = (int)__n;
        if (uVar4 < 2) {
          if ((uVar4 & local_78 & 1) == 0) {
LAB_00135fd8:
            pvVar10 = __dest;
          }
          else {
            local_a0 = (size_t)(int)uVar16;
            memcpy(__dest,&local_20,local_a0);
            (**(code **)(param_7 + 0x110))(*(undefined8 *)(param_7 + 0xf0),__dest,local_a0);
LAB_00135e90:
            pvVar10 = (void *)((long)__dest + local_a0);
          }
          if (local_74 != 0) {
            iVar6 = uVar18 - local_70;
          }
          puVar1 = param_7 + 0xf0;
          iVar6 = FUN_001357bc(param_7 + 0x140,param_6,iVar6,lVar17,&local_30);
          if (uVar4 < 2) {
            uVar4 = FUN_0014890c(puVar1,&local_30);
            uVar19 = (ulong)uVar4;
            if ((int)uVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar14 = 0x17e;
                goto LAB_00135d50;
              }
            }
            else {
              if ((local_74 & local_78 & 1) != 0) {
                uVar4 = FUN_0014890c(puVar1,__dest,uVar16);
                uVar19 = (ulong)uVar4;
                if ((int)uVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar14 = 0x186;
                    goto LAB_00135d50;
                  }
                  goto LAB_00135c70;
                }
              }
              uVar4 = FUN_00148be8(puVar1,param_2,param_3 & 0xffffffff,pvVar10,uVar13 & 0xffffffff,
                                   local_94);
              uVar19 = (ulong)uVar4;
              if (-1 < (int)uVar4) {
LAB_00135990:
                uVar2 = (ushort)(uVar18 >> 8) & 0xff | (ushort)((uVar18 & 0xff00ff) << 8);
                lVar17 = *(long *)(param_5 + 0x18) + *(long *)(param_5 + 0x10);
                if (*(int *)(param_1 + 0x694) == 1) {
                  *(ushort *)(lVar17 + 0xb) = uVar2;
                }
                else {
                  *(ushort *)(lVar17 + 3) = uVar2;
                }
                iVar6 = *(int *)(param_5 + 0x30);
                *(undefined4 *)(param_5 + 0x30) = 0;
                iVar12 = (int)*(undefined8 *)(param_5 + 0x10);
                iVar6 = iVar6 + iVar12 + uVar18;
                *(int *)(param_5 + 0x20) = iVar6;
                return (ulong)(uint)(iVar6 - iVar12);
              }
              if (2 < _gnutls_log_level) {
                uVar14 = 0x191;
                goto LAB_00135d50;
              }
            }
          }
          else {
            if ((*(long *)(param_7 + 0xf0) == 0) || (*(code **)(param_7 + 0x100) == (code *)0x0)) {
              uVar19 = 0xffffffce;
            }
            else {
              uVar4 = (**(code **)(param_7 + 0x100))
                                (*(long *)(param_7 + 0xf0),&local_20,iVar12 + uVar5,&local_30,
                                 (long)iVar6,(long)local_70,param_2,param_3 & 0xffffffff,pvVar10,
                                 (long)local_88);
              uVar19 = (ulong)uVar4;
              if (-1 < (int)uVar4) goto LAB_00135990;
            }
            if (2 < _gnutls_log_level) {
              uVar14 = 0x19a;
LAB_00135d50:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","encrypt_packet",uVar14);
            }
          }
          goto LAB_00135c70;
        }
        if (*(char *)(*(long *)(param_7 + 4) + 0x1c) == '\0') {
          if (*(int *)(param_7 + 0xda) == iVar12) {
            pvVar10 = memcpy(&local_20,param_7 + 0xd2,__n);
            local_a0 = (size_t)uVar5;
            *(undefined8 *)((long)pvVar10 + __n) = *(undefined8 *)(param_7 + 0x140);
            memcpy(__dest,(void *)((long)pvVar10 + __n),local_a0);
            goto LAB_00135e90;
          }
          if (2 < _gnutls_log_level) {
            uVar14 = 0x152;
            goto LAB_00135ca8;
          }
        }
        else {
          if ((*(int *)(param_7 + 0xda) == 0xc) && (uVar5 == 0 && iVar12 == 0xc)) {
            local_20 = 0;
            uStack_1c = (undefined4)*(undefined8 *)(param_7 + 0x140);
            local_18 = (int)((ulong)*(undefined8 *)(param_7 + 0x140) >> 0x20);
            nettle_memxor(&local_20,param_7 + 0xd2,0xc);
            goto LAB_00135fd8;
          }
          if (2 < _gnutls_log_level) {
            uVar14 = 0x165;
LAB_00135ca8:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","encrypt_packet",uVar14);
          }
        }
      }
LAB_00135c6c:
      uVar19 = 0xffffffc5;
    }
  }
LAB_00135c70:
  if (_gnutls_log_level < 3) {
    return uVar19;
  }
  uVar14 = 0x6f;
LAB_001358f8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","_gnutls_encrypt",uVar14);
  return uVar19;
}

