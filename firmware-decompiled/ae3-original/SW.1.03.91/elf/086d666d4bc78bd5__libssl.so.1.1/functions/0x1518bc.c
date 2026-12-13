// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、CRYPTO_memcmp 的调用。
// rea decompile_all
// name: FUN_001518bc
// address: 0x1518bc
// body: available
// range: 0x1518bc-0x151deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001518bc(int *param_1,undefined8 *param_2)

{
  uchar *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  X509 *a;
  long local_48;
  uchar *local_40;
  void *local_38;
  void *local_30;
  uchar *local_28;
  void *local_20;
  size_t local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_1[0x20] = 0;
  lVar4 = OPENSSL_sk_new_null();
  if (lVar4 == 0) {
    uVar8 = 0xdf9;
LAB_001518f4:
    iVar2 = 0x41;
    uVar3 = 0x50;
    goto LAB_00151958;
  }
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) != 0) ||
      (iVar2 = **(int **)(param_1 + 2), iVar2 < 0x304)) || (iVar2 == 0x10000)) goto LAB_00151974;
  iVar2 = FUN_0014ebb4(param_2,&local_20);
  if (iVar2 == 0) {
LAB_00151940:
    uVar8 = 0xe02;
    iVar2 = 0x11a;
LAB_00151950:
    uVar3 = 0x32;
LAB_00151958:
    FUN_0014345c(param_1,uVar3,0x17c,iVar2,"ssl/statem/statem_srvr.c",uVar8);
  }
  else {
    if (*(void **)(param_1 + 0x1dc) != (void *)0x0) {
      if ((*(size_t *)(param_1 + 0x1de) == local_18) &&
         (iVar2 = CRYPTO_memcmp(local_20,*(void **)(param_1 + 0x1dc),*(size_t *)(param_1 + 0x1de)),
         iVar2 == 0)) goto LAB_00151974;
      goto LAB_00151940;
    }
    if (local_18 != 0) goto LAB_00151940;
LAB_00151974:
    local_10 = *param_2;
    uStack_8 = param_2[1];
    iVar2 = FUN_0014eb34(&local_10,&local_40);
    if (iVar2 == 0) {
LAB_00151a3c:
      uVar8 = 0xe09;
      iVar2 = 0x9f;
      goto LAB_00151950;
    }
    iVar2 = FUN_0014e8a0(&local_10,&local_38,local_40);
    if (iVar2 == 0) goto LAB_00151a3c;
    *param_2 = local_10;
    param_2[1] = uStack_8;
    local_30 = local_38;
    local_28 = local_40;
    if (param_2[1] != 0) goto LAB_00151a3c;
    lVar5 = 0;
    while (local_28 != (uchar *)0x0) {
      iVar2 = FUN_0014eb34(&local_30,&local_48);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_0014e8a0(&local_30,&local_40,local_48), puVar1 = local_40, iVar2 == 0)) {
        uVar8 = 0xe12;
        iVar2 = 0x87;
        goto LAB_00151950;
      }
      a = d2i_X509((X509 **)0x0,&local_40,local_48);
      if (a == (X509 *)0x0) {
        uVar7 = 0xe1a;
        uVar8 = 0xd;
LAB_00151ab8:
        uVar6 = 0x32;
LAB_00151ac0:
        FUN_0014345c(param_1,uVar6,0x17c,uVar8,"ssl/statem/statem_srvr.c",uVar7);
        goto LAB_00151b70;
      }
      if (local_40 != puVar1 + local_48) {
        uVar7 = 0xe20;
        uVar8 = 0x87;
        goto LAB_00151ab8;
      }
      if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
          (iVar2 = **(int **)(param_1 + 2), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
        local_38 = (void *)0x0;
        iVar2 = FUN_0014e918(&local_30,&local_10);
        if (iVar2 == 0) {
          uVar7 = 0xe2b;
          uVar8 = 0x10f;
          goto LAB_00151ab8;
        }
        iVar2 = FUN_0013bc80(param_1,&local_10,0x1000,&local_38,0,lVar5 == 0);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_0013c134(param_1,0x1000,local_38,a,lVar5,local_28 == (uchar *)0x0),
           iVar2 == 0)) {
          CRYPTO_free(local_38);
          goto LAB_00151b70;
        }
        CRYPTO_free(local_38);
      }
      iVar2 = OPENSSL_sk_push(lVar4,a);
      if (iVar2 == 0) {
        uVar7 = 0xe3d;
        uVar8 = 0x41;
        uVar6 = 0x50;
        goto LAB_00151ac0;
      }
      lVar5 = lVar5 + 1;
    }
    iVar2 = OPENSSL_sk_num(lVar4);
    if (0 < iVar2) {
      iVar2 = FUN_0012bc34(param_1,lVar4);
      if (0 < iVar2) {
        if (iVar2 == 1) {
          OPENSSL_sk_value(lVar4,0);
          lVar5 = X509_get0_pubkey();
          if (lVar5 != 0) goto LAB_00151cb0;
          uVar8 = 0xe6a;
          iVar2 = 0xf7;
        }
        else {
          uVar8 = 0xe63;
        }
        goto LAB_00151a14;
      }
      uVar3 = FUN_0014bbec(param_1[0x16c]);
      uVar8 = 0xe5e;
      iVar2 = 0x86;
      goto LAB_00151958;
    }
    if (*param_1 == 0x300) {
      uVar8 = 0xe48;
      iVar2 = 0xb0;
LAB_00151a14:
      uVar3 = 0x28;
      goto LAB_00151958;
    }
    if ((param_1[0x158] & 3U) == 3) {
      uVar8 = 0xe50;
      iVar2 = 199;
      uVar3 = 0x74;
      goto LAB_00151958;
    }
    if ((*(long *)(*(long *)(param_1 + 0x2a) + 0xe0) == 0) ||
       (iVar2 = FUN_00127f0c(param_1,0), iVar2 != 0)) {
LAB_00151cb0:
      if (param_1[0x1da] == 4) {
        lVar5 = FUN_00138b08(*(undefined8 *)(param_1 + 0x144),0);
        if (lVar5 == 0) {
          uVar8 = 0xe7b;
          goto LAB_001518f4;
        }
        SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x144));
        *(long *)(param_1 + 0x144) = lVar5;
      }
      X509_free(*(X509 **)(*(long *)(param_1 + 0x144) + 0x1b8));
      lVar5 = *(long *)(param_1 + 0x144);
      uVar8 = OPENSSL_sk_shift(lVar4);
      uVar7 = *(undefined8 *)(param_1 + 0x16c);
      *(undefined8 *)(lVar5 + 0x1b8) = uVar8;
      lVar5 = *(long *)(param_1 + 0x144);
      *(undefined8 *)(lVar5 + 0x1d0) = uVar7;
      OPENSSL_sk_pop_free(*(undefined8 *)(lVar5 + 0x1c8),X509_free);
      *(long *)(*(long *)(param_1 + 0x144) + 0x1c8) = lVar4;
      if (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) != 0) ||
           (iVar2 = **(int **)(param_1 + 2), iVar2 < 0x304)) || (iVar2 == 0x10000)) ||
         (iVar2 = FUN_00127f0c(param_1,1), iVar2 != 0)) {
        if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
            (iVar2 = **(int **)(param_1 + 2), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
          iVar2 = FUN_00134d64(param_1,param_1 + 0x126,0x40,param_1 + 0x136);
          if (iVar2 == 0) {
            lVar4 = 0;
            goto LAB_00151c2c;
          }
          param_1[0x60e] = 0;
          param_1[0x60f] = 0;
        }
        lVar4 = 0;
        a = (X509 *)0x0;
        uVar8 = 3;
        goto LAB_00151d50;
      }
    }
  }
LAB_00151c2c:
  a = (X509 *)0x0;
LAB_00151b70:
  uVar8 = 0;
LAB_00151d50:
  X509_free(a);
  OPENSSL_sk_pop_free(lVar4,X509_free);
  return uVar8;
}

