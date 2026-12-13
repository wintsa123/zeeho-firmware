// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_00136114
// address: 0x136114
// body: available
// range: 0x136114-0x136c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136114(long param_1,long *param_2,long *param_3,uint *param_4,long param_5,
                undefined8 *param_6)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  void *__src;
  uint uVar17;
  void *pvVar18;
  uint uVar19;
  size_t __n;
  undefined2 local_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined7 uStack_5b;
  ulong local_50 [2];
  undefined1 auStack_40 [64];
  
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 == 0) {
    return 0;
  }
  lVar12 = *(long *)(param_1 + 0xf8);
  lVar10 = *(long *)(param_5 + 8);
  if ((lVar12 == 0) || (*(char *)(lVar12 + 0x1e) == '\0')) {
    uVar2 = *param_4;
    uVar11 = *(ulong *)(param_5 + 0x148);
    if (lVar12 == 0) {
      if (lVar10 != 0) {
        cVar3 = '\0';
        goto LAB_00136450;
      }
LAB_00136458:
      iVar9 = -0x3b;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","decrypt_packet",0x223);
      }
      goto LAB_00136198;
    }
    cVar3 = *(char *)(lVar12 + 0x19);
    if (lVar10 == 0) {
      iVar9 = 2;
      uVar19 = 0;
      uVar17 = 0;
      uVar16 = 0;
    }
    else {
LAB_00136450:
      iVar9 = *(int *)(lVar10 + 0x10);
      if (lVar12 == 0) goto LAB_00136458;
      uVar17 = (uint)*(ushort *)(lVar10 + 0x14);
      uVar19 = (uint)*(ushort *)(lVar10 + 0x16);
      uVar16 = (uint)*(ushort *)(lVar10 + 0xc);
    }
    cVar4 = *(char *)(param_5 + 0x10);
    uVar15 = (uint)uVar11;
    if (cVar4 == '\0') {
      if (iVar9 != 1) goto LAB_00136638;
LAB_001369bc:
      uVar1 = *(uint *)(param_2 + 1);
      if (uVar1 < uVar16) {
        if (_gnutls_log_level < 3) goto LAB_001364fc;
        uVar14 = 0x2d4;
LAB_001364d8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","decrypt_packet",uVar14);
      }
      else {
        if (cVar4 != '\0') {
          uVar17 = 0;
          if (uVar16 != 0) {
            uVar17 = (uVar1 - uVar15) / uVar16;
          }
          if (uVar1 - uVar15 != uVar17 * uVar16) {
            if (2 < _gnutls_log_level) {
              uVar14 = 0x2db;
              goto LAB_001364d8;
            }
            goto LAB_001364fc;
          }
LAB_00136a3c:
          if (cVar3 != '\0') {
            __n = (size_t)(int)uVar16;
            (**(code **)(param_5 + 0xf8))(*(undefined8 *)(param_5 + 0xb8),*param_2,__n);
            pvVar18 = (void *)*param_2;
            memcpy(&local_60,pvVar18,__n);
            *param_2 = (long)pvVar18 + __n;
            *(uint *)(param_2 + 1) = (int)param_2[1] - uVar16;
          }
          uVar1 = *(uint *)(param_2 + 1);
          if (uVar15 + 1 <= uVar1) {
            if (*(uint *)(param_3 + 1) < uVar1) {
              if (2 < _gnutls_log_level) {
                uVar14 = 0x2f6;
                goto LAB_00136624;
              }
              goto LAB_00136268;
            }
            lVar10 = *(long *)(param_5 + 0xb8);
            if (cVar4 != '\0') {
              if (lVar10 != 0) {
                if (*(code **)(param_5 + 0xd0) == (code *)0x0) {
                  iVar7 = -0x32;
                }
                else {
                  iVar7 = (**(code **)(param_5 + 0xd0))
                                    (lVar10,*param_2,uVar1 - uVar15,*param_3,*(uint *)(param_3 + 1))
                  ;
                  if (-1 < iVar7) goto LAB_00136bb8;
                }
                iVar9 = iVar7;
                if (2 < _gnutls_log_level) {
                  uVar14 = 0x311;
                  goto LAB_00136564;
                }
                goto LAB_0013621c;
              }
LAB_00136bb8:
              uVar1 = ~uVar15 + (int)param_2[1];
              iVar9 = uVar1 - *(byte *)(*param_3 + (ulong)uVar1);
              if (-1 < iVar9) {
                return iVar9;
              }
              if (2 < _gnutls_log_level) {
                uVar14 = 0x317;
                goto LAB_00136624;
              }
              goto LAB_00136268;
            }
            if (lVar10 == 0) {
LAB_00136b30:
              iVar7 = FUN_0014579c(param_1,param_5,local_50,uVar2,param_6,*param_3,(int)param_2[1],
                                   uVar11 & 0xffffffff);
              if (-1 < iVar7) {
                return iVar7;
              }
              iVar9 = iVar7;
              if (_gnutls_log_level < 3) goto LAB_0013621c;
              uVar14 = 0x306;
              goto LAB_00136564;
            }
            if (*(code **)(param_5 + 0xd0) == (code *)0x0) {
              iVar7 = -0x32;
            }
            else {
              iVar7 = (**(code **)(param_5 + 0xd0))(lVar10,*param_2,uVar1);
              if (-1 < iVar7) goto LAB_00136b30;
            }
            iVar9 = iVar7;
            if (2 < _gnutls_log_level) {
              uVar14 = 0x300;
              goto LAB_00136564;
            }
            goto LAB_0013621c;
          }
          if (_gnutls_log_level < 3) goto LAB_00136268;
          uVar14 = 0x2ed;
          goto LAB_00136624;
        }
        uVar17 = 0;
        if (uVar16 != 0) {
          uVar17 = uVar1 / uVar16;
        }
        if (uVar1 == uVar17 * uVar16) goto LAB_00136a3c;
        if (2 < _gnutls_log_level) {
          uVar14 = 0x2d8;
          goto LAB_001364d8;
        }
      }
    }
    else {
      if (iVar9 == 1) {
        if (uVar1 < uVar15) {
          if (2 < _gnutls_log_level) {
            uVar14 = 0x22f;
            goto LAB_001364d8;
          }
          goto LAB_001364fc;
        }
        lVar10 = param_5 + 0xb8;
        uVar8 = FUN_001357bc(param_6,uVar2,uVar1 - uVar15,lVar12,local_50);
        iVar7 = FUN_0014890c(lVar10,local_50,uVar8);
        if (iVar7 < 0) {
          iVar9 = iVar7;
          if (2 < _gnutls_log_level) {
            uVar14 = 0x239;
            goto LAB_00136564;
          }
        }
        else {
          iVar7 = FUN_0014890c(lVar10,*param_2,(int)param_2[1] - uVar15);
          if (iVar7 < 0) {
            iVar9 = iVar7;
            if (2 < _gnutls_log_level) {
              uVar14 = 0x240;
              goto LAB_00136564;
            }
          }
          else {
            iVar7 = FUN_00148b78(lVar10,auStack_40,uVar11 & 0xffffffff);
            if (-1 < iVar7) {
              iVar9 = gnutls_memcmp(auStack_40,*param_2 + (ulong)((int)param_2[1] - uVar15),
                                    uVar11 & 0xffffffff);
              if (iVar9 == 0) goto LAB_001369bc;
              if (_gnutls_log_level < 3) goto LAB_00136268;
              uVar14 = 0x248;
              goto LAB_00136624;
            }
            iVar9 = iVar7;
            if (2 < _gnutls_log_level) {
              uVar14 = 0x244;
              goto LAB_00136564;
            }
          }
        }
        goto LAB_0013621c;
      }
LAB_00136638:
      if (iVar9 != 0) {
        if (iVar9 == 2) {
          if ((*(long *)(param_5 + 0xc0) == 0) || (*(int *)(*(long *)(param_5 + 0xc0) + 0x10) != 2))
          {
            if (2 < _gnutls_log_level) {
              uVar14 = 0x255;
              goto LAB_00136624;
            }
          }
          else if (uVar1 < uVar19 + uVar15) {
            if (2 < _gnutls_log_level) {
              uVar14 = 0x259;
              goto LAB_00136624;
            }
          }
          else if (*(char *)(lVar10 + 0x1c) == '\0') {
            if (*(int *)(param_5 + 0x8c) == 4) {
              pvVar18 = memcpy(&local_60,(void *)(param_5 + 0x7c),(long)(int)uVar17);
              __src = (void *)*param_2;
              memcpy((void *)((long)pvVar18 + (long)(int)uVar17),__src,(long)(int)uVar19);
              *param_2 = (long)__src + (long)(int)uVar19;
              *(uint *)(param_2 + 1) = uVar1 - uVar19;
LAB_00136724:
              uVar1 = *(uint *)(param_2 + 1);
              uVar8 = FUN_001357bc(param_6,uVar2,uVar1 - uVar15,lVar12,local_50);
              if (uVar1 <= *(uint *)(param_3 + 1)) {
                if ((*(long *)(param_5 + 0xb8) == 0) || (*(code **)(param_5 + 0xe0) == (code *)0x0))
                {
                  iVar7 = -0x32;
                }
                else {
                  iVar7 = (**(code **)(param_5 + 0xe0))
                                    (*(long *)(param_5 + 0xb8),&local_60,uVar17 + uVar19,local_50,
                                     uVar8,uVar11 & 0xffffffff,*param_2,(long)(int)uVar1,*param_3,
                                     *(uint *)(param_3 + 1));
                  if (-1 < iVar7) {
                    iVar9 = uVar1 - uVar15;
                    goto LAB_0013621c;
                  }
                }
                iVar9 = iVar7;
                if (2 < _gnutls_log_level) {
                  uVar14 = 0x292;
                  goto LAB_00136564;
                }
                goto LAB_0013621c;
              }
              FUN_00143184(param_1,"Received %u bytes, while expecting less than %u\n",uVar1);
              if (2 < _gnutls_log_level) {
                uVar14 = 0x288;
                goto LAB_00136624;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar14 = 0x260;
              goto LAB_00136624;
            }
          }
          else {
            if ((*(int *)(param_5 + 0x8c) == 0xc) && (uVar19 == 0 && uVar17 == 0xc)) {
              local_60 = 0;
              uStack_5e = 0;
              uStack_5d = 0;
              uStack_5c = (undefined1)*param_6;
              uStack_5b = (undefined7)((ulong)*param_6 >> 8);
              nettle_memxor(&local_60,param_5 + 0x7c,0xc);
              goto LAB_00136724;
            }
            if (2 < _gnutls_log_level) {
              uVar14 = 0x26c;
              goto LAB_00136624;
            }
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar14 = 0x31b;
LAB_00136624:
          pcVar13 = "decrypt_packet";
          goto LAB_00136280;
        }
        goto LAB_00136268;
      }
      if (uVar15 <= uVar1) {
        iVar9 = uVar1 - uVar15;
        param_5 = param_5 + 0xb8;
        lVar10 = *param_3;
        uVar8 = FUN_001357bc(param_6,uVar2,iVar9,lVar12,local_50);
        iVar7 = FUN_0014890c(param_5,local_50,uVar8);
        if (iVar7 < 0) {
          iVar9 = iVar7;
          if (2 < _gnutls_log_level) {
            uVar14 = 0x2ad;
            goto LAB_00136564;
          }
        }
        else {
          if (*(uint *)(param_3 + 1) < uVar1) {
            FUN_00143184(param_1,"Received %u bytes, while expecting less than %u\n",uVar1);
            if (2 < _gnutls_log_level) {
              uVar14 = 0x2b6;
              goto LAB_00136624;
            }
            goto LAB_00136268;
          }
          iVar7 = FUN_001489c4(param_5,*param_2,uVar1,*param_3,*(uint *)(param_3 + 1));
          if (iVar7 < 0) {
            iVar9 = iVar7;
            if (2 < _gnutls_log_level) {
              uVar14 = 0x2c2;
LAB_00136564:
              pcVar13 = "decrypt_packet";
              goto LAB_001363b4;
            }
          }
          else {
            iVar7 = FUN_00148b78(param_5,auStack_40,uVar11 & 0xffffffff);
            if (iVar7 < 0) {
              iVar9 = iVar7;
              if (2 < _gnutls_log_level) {
                uVar14 = 0x2c8;
                goto LAB_00136564;
              }
            }
            else {
              iVar7 = gnutls_memcmp(auStack_40,lVar10 + iVar9,uVar11 & 0xffffffff);
              if (iVar7 != 0) {
                if (2 < _gnutls_log_level) {
                  uVar14 = 0x2cc;
                  goto LAB_00136624;
                }
                goto LAB_00136268;
              }
            }
          }
        }
        goto LAB_0013621c;
      }
      if (2 < _gnutls_log_level) {
        uVar14 = 0x29b;
        goto LAB_001364d8;
      }
    }
LAB_001364fc:
    iVar9 = -9;
  }
  else {
    if (*(int *)(lVar10 + 8) == 1) {
      if (*(uint *)(param_3 + 1) < uVar1) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","decrypt_packet_tls13",0x338);
        }
        iVar9 = -0x3b;
        goto LAB_00136198;
      }
      local_50[0] = (ulong)uVar1;
      memcpy((void *)*param_3,(void *)*param_2,local_50[0]);
LAB_00136218:
      iVar9 = (int)local_50[0];
      goto LAB_0013621c;
    }
    uVar2 = *(uint *)(param_5 + 0x150);
    uVar5 = *(ushort *)(lVar10 + 0x18);
    if (uVar2 <= uVar1) {
      if (((uint)uVar5 != *(uint *)(param_5 + 0x8c)) || (uVar5 < 8)) {
        if (2 < _gnutls_log_level) {
          uVar14 = 0x349;
          goto LAB_00136274;
        }
        goto LAB_00136268;
      }
      memcpy(auStack_40,(void *)(param_5 + 0x7c),(ulong)uVar5);
      nettle_memxor(auStack_40 + (uVar5 - 8),param_6,8);
      uVar1 = *(uint *)(param_2 + 1);
      local_50[0] = (ulong)(uVar1 - uVar2);
      if (*(uint *)(param_3 + 1) < uVar1) {
        FUN_00143184(param_1,"Received %u bytes, while expecting less than %u\n");
        if (2 < _gnutls_log_level) {
          uVar14 = 0x35a;
          goto LAB_00136274;
        }
        goto LAB_00136268;
      }
      local_60 = 0x317;
      uStack_5e = 3;
      uStack_5c = (undefined1)uVar1;
      uStack_5d = (undefined1)(uVar1 >> 8);
      iVar7 = gnutls_aead_cipher_decrypt
                        (param_5 + 0xb8,auStack_40,(ulong)uVar5,&local_60,5,uVar2,*param_2,uVar1,
                         *param_3,local_50);
      if (-1 < iVar7) {
        uVar11 = local_50[0] & 0xffffffff;
        bVar6 = false;
        do {
          do {
            if ((int)uVar11 == 0) goto LAB_00136414;
            uVar11 = (ulong)((int)uVar11 - 1);
          } while ((*(byte *)(*param_3 + uVar11) == 0) || (bVar6));
          *param_4 = (uint)*(byte *)(*param_3 + uVar11);
          bVar6 = true;
          local_50[0] = uVar11;
        } while (((uint)*(undefined8 *)(param_1 + 0x820) >> 0x10 & 1) != 0);
LAB_00136414:
        if (bVar6) goto LAB_00136218;
        if (2 < _gnutls_log_level) {
          uVar14 = 0x37b;
          goto LAB_00136274;
        }
        goto LAB_00136268;
      }
      iVar9 = iVar7;
      if (_gnutls_log_level < 3) goto LAB_0013621c;
      pcVar13 = "decrypt_packet_tls13";
      uVar14 = 0x369;
LAB_001363b4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c",pcVar13,uVar14);
      iVar9 = iVar7;
LAB_0013621c:
      if (-1 < iVar9) {
        return iVar9;
      }
      goto LAB_00136198;
    }
    if (_gnutls_log_level < 3) goto LAB_00136268;
    uVar14 = 0x346;
LAB_00136274:
    pcVar13 = "decrypt_packet_tls13";
LAB_00136280:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c",pcVar13,uVar14);
LAB_00136268:
    iVar9 = -0x18;
  }
LAB_00136198:
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","_gnutls_decrypt",0xa0);
  }
  return iVar9;
}

