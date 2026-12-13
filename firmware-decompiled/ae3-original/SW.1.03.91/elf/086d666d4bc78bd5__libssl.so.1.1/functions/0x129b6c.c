// 功能：功能未能确认；可见对 EVP_PKEY_up_ref、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00129b6c
// address: 0x129b6c
// body: available
// range: 0x129b6c-0x12a1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00129b6c(long param_1,int param_2,ulong param_3,EC_KEY *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  EVP_PKEY *pkey;
  EC_GROUP *group;
  size_t sVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  uint *puVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int local_4;
  
  if (param_2 == 0x5c) {
    iVar2 = FUN_00153a40(param_1 + 0x6a0,param_1 + 0x698,param_4);
    goto LAB_00129c68;
  }
  if (0x5c < param_2) {
    if (param_2 == 0x6b) {
      uVar7 = 1;
LAB_00129d14:
      iVar2 = FUN_0012c788(*(undefined8 *)(param_1 + 0x490),param_4,uVar7,param_3 & 0xffffffff);
      goto LAB_00129c68;
    }
    if (param_2 < 0x6c) {
      if (param_2 == 0x66) {
        uVar7 = 1;
LAB_0012a100:
        iVar2 = FUN_00155678(*(undefined8 *)(param_1 + 0x490),param_4,uVar7);
        goto LAB_00129c68;
      }
      if (param_2 < 0x67) {
        if (param_2 == 0x61) {
          uVar7 = 0;
LAB_0012a0ec:
          iVar2 = FUN_001556e8(*(undefined8 *)(param_1 + 0x490),param_4,param_3,uVar7);
LAB_00129c68:
          return (long)iVar2;
        }
        if (param_2 < 0x62) {
          if (param_2 == 0x5d) {
            uVar11 = FUN_001537a0(param_1,param_3 & 0xffffffff);
            if (param_3 == 0xffffffffffffffff) {
              return uVar11 & 0xffff;
            }
            piVar4 = (int *)FUN_00153684();
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            return (long)*piVar4;
          }
        }
        else {
          if (param_2 == 0x62) {
            uVar7 = 0;
            goto LAB_0012a100;
          }
          if (param_2 == 0x65) {
            uVar7 = 1;
            goto LAB_0012a0ec;
          }
        }
      }
      else {
        if (param_2 == 0x68) {
          if (*(int *)(param_1 + 0x38) == 0) {
            return 0;
          }
          iVar2 = FUN_00128464(*(undefined8 *)(param_1 + 0x490),param_4);
          goto LAB_00129c68;
        }
        if (param_2 < 0x68) {
          if (*(int *)(param_1 + 0x38) != 0) {
            return 0;
          }
          lVar8 = *(long *)(param_1 + 0xa8);
          if (*(int *)(lVar8 + 0x248) == 0) {
            return 0;
          }
          if (param_4 != (EC_KEY *)0x0) {
            *(undefined8 *)param_4 = *(undefined8 *)(lVar8 + 0x250);
          }
          return *(ulong *)(lVar8 + 600);
        }
        if (param_2 == 0x69) {
          iVar2 = FUN_0012c47c(param_1,0);
          goto LAB_00129c68;
        }
        if (param_2 == 0x6a) {
          uVar7 = 0;
          goto LAB_00129d14;
        }
      }
    }
    else {
      if (param_2 == 0x74) {
        iVar2 = FUN_0012baf0(*(undefined8 *)(param_1 + 0x490),param_4);
        goto LAB_00129c68;
      }
      if (param_2 < 0x75) {
        if (param_2 == 0x6d) {
          if (*(long *)(param_1 + 0x510) == 0) {
            return 0;
          }
          if (*(long *)(*(long *)(param_1 + 0xa8) + 0x408) == 0) {
            return 0;
          }
          EVP_PKEY_up_ref();
          uVar7 = *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x408);
LAB_0012a1b4:
          *(undefined8 *)param_4 = uVar7;
          return 1;
        }
        if (param_2 < 0x6d) {
          lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + 0x308);
LAB_0012a178:
          if (lVar8 == 0) {
            return 0;
          }
          *(undefined4 *)param_4 = *(undefined4 *)(lVar8 + 0xc);
          return 1;
        }
        if (param_2 == 0x6f) {
          lVar8 = *(long *)(param_1 + 0x510);
          if (lVar8 == 0) {
            return 0;
          }
          if (*(long *)(lVar8 + 0x238) == 0) {
            return 0;
          }
          iVar2 = *(int *)(lVar8 + 0x230);
          *(long *)param_4 = *(long *)(lVar8 + 0x238);
          return (long)iVar2;
        }
        if (param_2 == 0x73) {
          *(undefined8 *)param_4 = *(undefined8 *)(**(long **)(param_1 + 0x490) + 0x10);
        }
      }
      else {
        if (param_2 == 0x7f) {
          uVar11 = (ulong)*(uint *)(param_1 + 0x648);
          goto LAB_00129be0;
        }
        if (param_2 < 0x80) {
          if (param_2 == 0x75) {
            if (param_3 == 3) {
              if (*(int *)(param_1 + 0x38) == 0) {
                return 0;
              }
              lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
              if (lVar8 == 0) {
                return 0;
              }
              if ((*(uint *)(lVar8 + 0x20) & 0x44) != 0) {
                return 2;
              }
              lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + 0x2e0);
              if (lVar8 == 0) {
                return 0;
              }
              **(long **)(param_1 + 0x490) = lVar8;
              return 1;
            }
            iVar2 = FUN_0012bb94(*(undefined8 *)(param_1 + 0x490),param_3);
            goto LAB_00129c68;
          }
          if (param_2 == 0x76) {
            *(int *)(*(long *)(param_1 + 0x490) + 0x18) = (int)param_3;
            return 1;
          }
        }
        else {
          if (param_2 == 0x84) {
            lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + 0x2d8);
            goto LAB_0012a178;
          }
          if (param_2 == 0x85) {
            if (*(long *)(param_1 + 0x510) == 0) {
              return 0;
            }
            if (*(long *)(*(long *)(param_1 + 0xa8) + 0x240) == 0) {
              return 0;
            }
            EVP_PKEY_up_ref();
            uVar7 = *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x240);
            goto LAB_0012a1b4;
          }
        }
      }
    }
    goto LAB_00129bc0;
  }
  if (param_2 == 0x41) {
    *(int *)(param_1 + 0x648) = (int)param_3;
    goto LAB_00129ea4;
  }
  if (param_2 < 0x42) {
    if (param_2 == 0xb) {
      uVar11 = (ulong)*(uint *)(*(long *)(param_1 + 0xa8) + 0x10c);
      *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0x10c) = 0;
      goto LAB_00129be0;
    }
    if (0xb < param_2) {
      if (param_2 == 0xd) {
        uVar11 = (ulong)**(uint **)(param_1 + 0xa8);
        goto LAB_00129be0;
      }
      if (param_2 < 0xd) {
        uVar11 = (ulong)*(uint *)(*(long *)(param_1 + 0xa8) + 0x108);
        goto LAB_00129be0;
      }
      if (param_2 == 0x37) {
        if (param_3 != 0) {
          iVar10 = 0xda9;
          iVar2 = 0x140;
          goto LAB_00129ebc;
        }
        CRYPTO_free(*(void **)(param_1 + 0x640));
        *(undefined8 *)(param_1 + 0x640) = 0;
        if (param_4 != (EC_KEY *)0x0) {
          sVar5 = strlen((char *)param_4);
          if (0xfe < sVar5 - 1) {
            iVar10 = 0xda1;
            iVar2 = 0x13f;
LAB_00129e20:
            ERR_put_error(0x14,0xd5,iVar2,"ssl/s3_lib.c",iVar10);
            return 0;
          }
          pcVar6 = CRYPTO_strdup((char *)param_4,"ssl/s3_lib.c",0xda4);
          *(char **)(param_1 + 0x640) = pcVar6;
          if (pcVar6 == (char *)0x0) {
            iVar10 = 0xda5;
            iVar2 = 0x44;
            goto LAB_00129e20;
          }
        }
      }
      else {
        if (param_2 != 0x39) goto LAB_00129bc0;
        *(EC_KEY **)(param_1 + 0x638) = param_4;
      }
      goto LAB_00129ea4;
    }
    if (param_2 == 4) {
      if (param_4 != (EC_KEY *)0x0) {
        group = EC_KEY_get0_group(param_4);
        if (group == (EC_GROUP *)0x0) {
          iVar10 = 0xd80;
          iVar2 = 0x7c;
          goto LAB_00129ebc;
        }
        local_4 = EC_GROUP_get_curve_name(group);
        if (local_4 == 0) {
          return 0;
        }
        param_4 = (EC_KEY *)&local_4;
        param_3 = 1;
LAB_00129f0c:
        iVar2 = FUN_0015390c(param_1 + 0x6a0,param_1 + 0x698,param_4,param_3);
        goto LAB_00129c68;
      }
      iVar10 = 0xd7b;
LAB_00129df0:
      iVar2 = 0x43;
LAB_00129ebc:
      ERR_put_error(0x14,0xd5,iVar2,"ssl/s3_lib.c",iVar10);
      return 0;
    }
    if (param_2 < 5) {
      if (param_2 == 3) {
        if (param_4 != (EC_KEY *)0x0) {
          pkey = (EVP_PKEY *)FUN_00129b24(param_4);
          if (pkey == (EVP_PKEY *)0x0) {
            iVar10 = 0xd5d;
            iVar2 = 0x41;
            goto LAB_00129e20;
          }
          uVar1 = EVP_PKEY_security_bits();
          iVar2 = FUN_0012c7e8(param_1,0x40007,uVar1,0,pkey);
          if (iVar2 == 0) {
            ERR_put_error(0x14,0xd5,0x18a,"ssl/s3_lib.c",0xd62);
            EVP_PKEY_free(pkey);
            return 0;
          }
          EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0x490) + 8));
          *(EVP_PKEY **)(*(long *)(param_1 + 0x490) + 8) = pkey;
          goto LAB_00129ea4;
        }
        iVar10 = 0xd58;
        goto LAB_00129df0;
      }
    }
    else {
      if (param_2 == 6) {
        iVar10 = 0xd6d;
        iVar2 = 0x42;
        goto LAB_00129ebc;
      }
      if (param_2 == 10) {
        uVar11 = (ulong)*(uint *)(*(long *)(param_1 + 0xa8) + 0x10c);
        goto LAB_00129be0;
      }
    }
LAB_00129bc0:
    uVar11 = 0;
    goto LAB_00129be0;
  }
  if (param_2 == 0x46) {
    uVar11 = *(ulong *)(param_1 + 0x678);
    *(undefined8 *)param_4 = *(undefined8 *)(param_1 + 0x670);
    if ((long)uVar11 < 1) {
      uVar11 = 0xffffffffffffffff;
    }
    return uVar11;
  }
  if (0x46 < param_2) {
    if (param_2 == 0x59) {
      if (param_3 == 0) {
        iVar2 = FUN_0012ba28(param_1,0,param_4);
      }
      else {
        iVar2 = FUN_0012bac0();
      }
      goto LAB_00129c68;
    }
    if (param_2 < 0x5a) {
      if (param_2 == 0x47) {
        CRYPTO_free(*(void **)(param_1 + 0x670));
        *(EC_KEY **)(param_1 + 0x670) = param_4;
        *(ulong *)(param_1 + 0x678) = param_3;
        goto LAB_00129ea4;
      }
      if (param_2 == 0x58) {
        if (param_3 == 0) {
          iVar2 = FUN_0012b8dc(param_1,0,param_4);
        }
        else {
          iVar2 = FUN_0012b9ac();
        }
        goto LAB_00129c68;
      }
    }
    else {
      if (param_2 == 0x5a) {
        lVar8 = *(long *)(param_1 + 0x510);
        if (lVar8 == 0) {
          return 0;
        }
        uVar11 = *(ulong *)(lVar8 + 0x240);
        if (param_4 != (EC_KEY *)0x0) {
          lVar8 = *(long *)(lVar8 + 0x248);
          for (uVar12 = 0; uVar12 != uVar11; uVar12 = uVar12 + 1) {
            puVar9 = (uint *)FUN_00153684(*(undefined2 *)(lVar8 + uVar12 * 2));
            if (puVar9 == (uint *)0x0) {
              uVar3 = *(ushort *)(lVar8 + uVar12 * 2) | 0x1000000;
            }
            else {
              uVar3 = *puVar9;
            }
            *(uint *)(param_4 + uVar12 * 4) = uVar3;
          }
        }
        goto LAB_00129be0;
      }
      if (param_2 == 0x5b) goto LAB_00129f0c;
    }
    goto LAB_00129bc0;
  }
  if (param_2 == 0x43) {
    *(EC_KEY **)(param_1 + 0x668) = param_4;
  }
  else {
    if (param_2 < 0x43) {
      uVar7 = *(undefined8 *)(param_1 + 0x668);
    }
    else {
      if (param_2 != 0x44) {
        if (param_2 != 0x45) goto LAB_00129bc0;
        *(EC_KEY **)(param_1 + 0x660) = param_4;
        goto LAB_00129ea4;
      }
      uVar7 = *(undefined8 *)(param_1 + 0x660);
    }
    *(undefined8 *)param_4 = uVar7;
  }
LAB_00129ea4:
  uVar11 = 1;
LAB_00129be0:
  return (long)(int)uVar11;
}

