// 功能：功能未能确认；可见对 CRYPTO_free、strlen 的调用。
// rea decompile_all
// name: FUN_0012a1e0
// address: 0x12a1e0
// body: available
// range: 0x12a1e0-0x12a787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012a1e0(long param_1,int param_2,ulong param_3,EC_KEY *param_4)

{
  undefined4 uVar1;
  int iVar2;
  EVP_PKEY *pkey;
  EC_GROUP *group;
  undefined8 *puVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  int reason;
  undefined8 uVar7;
  int local_4;
  
  if (param_2 == 0x59) {
    if (param_3 == 0) {
      iVar2 = FUN_0012ba28(0,param_1,param_4);
    }
    else {
      iVar2 = FUN_0012bac0(0,param_1);
    }
    goto LAB_0012a4b4;
  }
  uVar1 = (undefined4)param_3;
  if (0x59 < param_2) {
    if (param_2 == 0x6a) {
      uVar7 = 0;
    }
    else {
      if (param_2 < 0x6b) {
        if (param_2 == 0x62) {
          uVar7 = 0;
LAB_0012a684:
          iVar2 = FUN_00155678(*(undefined8 *)(param_1 + 0x140),param_4,uVar7);
        }
        else {
          if (param_2 < 99) {
            if (param_2 == 0x5c) {
              iVar2 = FUN_00153a40(param_1 + 0x260,param_1 + 600,param_4);
              goto LAB_0012a4b4;
            }
            if (param_2 != 0x61) {
              if (param_2 != 0x5b) {
                return 0;
              }
              goto LAB_0012a4a8;
            }
            uVar7 = 0;
          }
          else {
            if (param_2 == 0x66) {
              uVar7 = 1;
              goto LAB_0012a684;
            }
            if (0x66 < param_2) {
              if (param_2 == 0x68) {
                iVar2 = FUN_00128464(*(undefined8 *)(param_1 + 0x140),param_4);
              }
              else {
                if (param_2 != 0x69) {
                  return 0;
                }
                iVar2 = FUN_0012c47c(0,param_1);
              }
              goto LAB_0012a4b4;
            }
            if (param_2 != 0x65) {
              return 0;
            }
            uVar7 = 1;
          }
          iVar2 = FUN_001556e8(*(undefined8 *)(param_1 + 0x140),param_4,param_3,uVar7);
        }
        goto LAB_0012a4b4;
      }
      if (param_2 == 0x75) {
        iVar2 = FUN_0012bb94(*(undefined8 *)(param_1 + 0x140));
        goto LAB_0012a4b4;
      }
      if (0x75 < param_2) {
        if (param_2 == 0x7f) {
          return (long)*(int *)(param_1 + 0x240);
        }
        if (param_2 < 0x80) {
          if (param_2 == 0x76) {
            *(undefined4 *)(*(long *)(param_1 + 0x140) + 0x18) = uVar1;
            return 1;
          }
          return 0;
        }
        if (param_2 == 0x80) {
          lVar4 = *(long *)(param_1 + 0x230);
        }
        else {
          if (param_2 != 0x81) {
            return 0;
          }
          lVar4 = *(long *)(param_1 + 0x238);
        }
        goto LAB_0012a3b4;
      }
      if (param_2 == 0x73) goto LAB_0012a704;
      if (0x73 < param_2) {
        iVar2 = FUN_0012baf0(*(undefined8 *)(param_1 + 0x140),param_4);
        goto LAB_0012a4b4;
      }
      if (param_2 != 0x6b) {
        return 0;
      }
      uVar7 = 1;
    }
    iVar2 = FUN_0012c788(*(undefined8 *)(param_1 + 0x140),param_4,uVar7,param_3 & 0xffffffff);
LAB_0012a4b4:
    return (long)iVar2;
  }
  if (param_2 == 0x40) {
    *(EC_KEY **)(param_1 + 0x238) = param_4;
    return 1;
  }
  if (0x40 < param_2) {
    if (param_2 == 0x50) {
      *(undefined4 *)(param_1 + 0x358) = uVar1;
      return 1;
    }
    if (param_2 < 0x51) {
      if (param_2 == 0x4e) {
        *(EC_KEY **)(param_1 + 0x2e8) = param_4;
        *(ulong *)(param_1 + 0x360) = *(ulong *)(param_1 + 0x360) | 0x20;
        return 1;
      }
      if (param_2 < 0x4f) {
        if (param_2 == 0x41) {
          *(undefined4 *)(param_1 + 0x240) = uVar1;
          return 1;
        }
        return 0;
      }
      *(ulong *)(param_1 + 0x360) = *(ulong *)(param_1 + 0x360) | 0x20;
      CRYPTO_free(*(void **)(param_1 + 0x308));
      *(undefined8 *)(param_1 + 0x308) = 0;
      if (param_4 == (EC_KEY *)0x0) {
        return 1;
      }
      sVar5 = strlen((char *)param_4);
      if ((0xff < sVar5) || (*param_4 == (EC_KEY)0x0)) {
        iVar2 = 0xf31;
        reason = 0x165;
        goto LAB_0012a3dc;
      }
      pcVar6 = CRYPTO_strdup((char *)param_4,"ssl/s3_lib.c",0xf34);
      *(char **)(param_1 + 0x308) = pcVar6;
      if (pcVar6 != (char *)0x0) {
        return 1;
      }
      iVar2 = 0xf35;
    }
    else {
      if (param_2 == 0x52) {
        lVar4 = *(long *)(param_1 + 0x100);
        if ((lVar4 != 0) || (param_3 != 0)) goto LAB_0012a3b4;
LAB_0012a704:
        lVar4 = *(long *)(**(long **)(param_1 + 0x140) + 0x10);
LAB_0012a3b4:
        *(long *)param_4 = lVar4;
        return 1;
      }
      if (0x51 < param_2) {
        if (param_2 == 0x53) {
          OPENSSL_sk_pop_free(*(undefined8 *)(param_1 + 0x100),X509_free);
          *(undefined8 *)(param_1 + 0x100) = 0;
          return 1;
        }
        if (param_2 != 0x58) {
          return 0;
        }
        if (param_3 == 0) {
          iVar2 = FUN_0012b8dc(0,param_1,param_4);
        }
        else {
          iVar2 = FUN_0012b9ac(0,param_1);
        }
        goto LAB_0012a4b4;
      }
      *(undefined1 **)(param_1 + 0x300) = &LAB_001283fc;
      if (*(void **)(param_1 + 0x350) != (void *)0x0) {
        CRYPTO_free(*(void **)(param_1 + 0x350));
      }
      pcVar6 = CRYPTO_strdup((char *)param_4,"ssl/s3_lib.c",0xf3e);
      *(char **)(param_1 + 0x350) = pcVar6;
      if (pcVar6 != (char *)0x0) {
        return 1;
      }
      iVar2 = 0xf3f;
    }
    reason = 0x44;
    goto LAB_0012a3dc;
  }
  if (param_2 != 0xe) {
    if (0xe < param_2) {
      if (param_2 == 0x36) {
        *(EC_KEY **)(param_1 + 0x208) = param_4;
        return 1;
      }
      if (param_2 < 0x36) {
        return 0;
      }
      if (1 < param_2 - 0x3aU) {
        return 0;
      }
      if (param_4 == (EC_KEY *)0x0) {
        return 0x50;
      }
      if (param_3 == 0x50) {
        if (param_2 == 0x3b) {
          uVar7 = *(undefined8 *)(param_4 + 8);
          *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)param_4;
          *(undefined8 *)(param_1 + 0x218) = uVar7;
          puVar3 = *(undefined8 **)(param_1 + 0x220);
          uVar7 = *(undefined8 *)(param_4 + 0x18);
          *puVar3 = *(undefined8 *)(param_4 + 0x10);
          puVar3[1] = uVar7;
          uVar7 = *(undefined8 *)(param_4 + 0x28);
          puVar3[2] = *(undefined8 *)(param_4 + 0x20);
          puVar3[3] = uVar7;
          lVar4 = *(long *)(param_1 + 0x220);
          uVar7 = *(undefined8 *)(param_4 + 0x38);
          *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(param_4 + 0x30);
          *(undefined8 *)(lVar4 + 0x28) = uVar7;
          uVar7 = *(undefined8 *)(param_4 + 0x48);
          *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(param_4 + 0x40);
          *(undefined8 *)(lVar4 + 0x38) = uVar7;
          return 1;
        }
        uVar7 = *(undefined8 *)(param_1 + 0x218);
        *(undefined8 *)param_4 = *(undefined8 *)(param_1 + 0x210);
        *(undefined8 *)(param_4 + 8) = uVar7;
        puVar3 = *(undefined8 **)(param_1 + 0x220);
        uVar7 = puVar3[1];
        *(undefined8 *)(param_4 + 0x10) = *puVar3;
        *(undefined8 *)(param_4 + 0x18) = uVar7;
        uVar7 = puVar3[3];
        *(undefined8 *)(param_4 + 0x20) = puVar3[2];
        *(undefined8 *)(param_4 + 0x28) = uVar7;
        lVar4 = *(long *)(param_1 + 0x220);
        uVar7 = *(undefined8 *)(lVar4 + 0x28);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(lVar4 + 0x20);
        *(undefined8 *)(param_4 + 0x38) = uVar7;
        uVar7 = *(undefined8 *)(lVar4 + 0x38);
        *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(lVar4 + 0x30);
        *(undefined8 *)(param_4 + 0x48) = uVar7;
        return 1;
      }
      iVar2 = 0xefb;
      reason = 0x145;
      goto LAB_0012a3dc;
    }
    if (param_2 == 4) {
      if (param_4 != (EC_KEY *)0x0) {
        group = EC_KEY_get0_group(param_4);
        if (group == (EC_GROUP *)0x0) {
          iVar2 = 0xee3;
          reason = 0x7c;
          goto LAB_0012a3dc;
        }
        local_4 = EC_GROUP_get_curve_name(group);
        if (local_4 == 0) {
          return 0;
        }
        param_4 = (EC_KEY *)&local_4;
        param_3 = 1;
LAB_0012a4a8:
        iVar2 = FUN_0015390c(param_1 + 0x260,param_1 + 600,param_4,param_3);
        goto LAB_0012a4b4;
      }
      iVar2 = 0xede;
    }
    else {
      if (param_2 == 6) {
        iVar2 = 0xed0;
        reason = 0x42;
        goto LAB_0012a3dc;
      }
      if (param_2 != 3) {
        return 0;
      }
      if (param_4 != (EC_KEY *)0x0) {
        pkey = (EVP_PKEY *)FUN_00129b24(param_4);
        if (pkey != (EVP_PKEY *)0x0) {
          uVar1 = EVP_PKEY_security_bits();
          iVar2 = FUN_0012c80c(param_1,0x40007,uVar1,0,pkey);
          if (iVar2 == 0) {
            ERR_put_error(0x14,0x85,0x18a,"ssl/s3_lib.c",0xec6);
            EVP_PKEY_free(pkey);
            return 1;
          }
          EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0x140) + 8));
          *(EVP_PKEY **)(*(long *)(param_1 + 0x140) + 8) = pkey;
          return 1;
        }
        iVar2 = 0xec1;
        goto LAB_0012a3d0;
      }
      iVar2 = 0xebc;
    }
    reason = 0x43;
    goto LAB_0012a3dc;
  }
  if (*(long *)(param_1 + 0x100) == 0) {
    lVar4 = OPENSSL_sk_new_null();
    *(long *)(param_1 + 0x100) = lVar4;
    if (lVar4 != 0) goto LAB_0012a6e0;
    iVar2 = 0xf74;
  }
  else {
LAB_0012a6e0:
    iVar2 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0x100),param_4);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0xf79;
  }
LAB_0012a3d0:
  reason = 0x41;
LAB_0012a3dc:
  ERR_put_error(0x14,0x85,reason,"ssl/s3_lib.c",iVar2);
  return 0;
}

