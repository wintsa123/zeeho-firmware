// 功能：功能未能确认；可见对 strlen、SSL_CIPHER_find 的调用。
// rea decompile_all
// name: FUN_0013dd1c
// address: 0x13dd1c
// body: available
// range: 0x13dd1c-0x13e08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013dd1c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  uchar *__s2;
  undefined8 uVar6;
  code *pcVar7;
  SSL_SESSION *pSVar8;
  char *local_1b0;
  size_t local_1a8;
  SSL_SESSION *local_1a0;
  long local_198;
  long lStack_190;
  char acStack_188 [136];
  void *local_100;
  size_t local_f8;
  
  local_1b0 = (char *)0x0;
  local_1a8 = 0;
  local_1a0 = (SSL_SESSION *)0x0;
  if (*(int *)(param_1 + 0x4e0) == 1) {
    uVar2 = FUN_0012d974();
  }
  else {
    uVar2 = 0;
  }
  if ((*(code **)(param_1 + 0x598) == (code *)0x0) ||
     ((iVar1 = (**(code **)(param_1 + 0x598))(param_1,uVar2,&local_1b0,&local_1a8,&local_1a0),
      iVar1 != 0 && ((local_1a0 == (SSL_SESSION *)0x0 || (local_1a0->ssl_version == 0x304)))))) {
    if ((local_1a0 == (SSL_SESSION *)0x0) &&
       (pcVar7 = *(code **)(param_1 + 0x580), pcVar7 != (code *)0x0)) {
      memset(acStack_188,0,0x81);
      uVar3 = (*pcVar7)(param_1,0,acStack_188,0x80,&local_100,0x100);
      uVar3 = uVar3 & 0xffffffff;
      if (0x100 < uVar3) {
        uVar2 = 0x302;
        uVar6 = 0x44;
        uVar5 = 0x28;
        goto LAB_0013de1c;
      }
      if (uVar3 == 0) goto LAB_0013def4;
      local_198 = CONCAT62(local_198._2_6_,0x113);
      local_1a8 = strlen(acStack_188);
      if (local_1a8 < 0x81) {
        local_1b0 = acStack_188;
        lVar4 = SSL_CIPHER_find(param_1,&local_198);
        if (lVar4 != 0) {
          local_1a0 = SSL_SESSION_new();
          if ((((local_1a0 == (SSL_SESSION *)0x0) ||
               (iVar1 = SSL_SESSION_set1_master_key(local_1a0,&local_100,uVar3), iVar1 == 0)) ||
              (iVar1 = SSL_SESSION_set_cipher(local_1a0,lVar4), iVar1 == 0)) ||
             (iVar1 = SSL_SESSION_set_protocol_version(local_1a0,0x304), iVar1 == 0)) {
            FUN_0014345c(param_1,0x50,0x212,0x44,"ssl/statem/extensions_clnt.c",0x324);
            OPENSSL_cleanse(&local_100,uVar3);
            return 0;
          }
          OPENSSL_cleanse(&local_100,uVar3);
          goto LAB_0013def4;
        }
        uVar2 = 0x319;
      }
      else {
        uVar2 = 0x30c;
      }
    }
    else {
LAB_0013def4:
      SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x518));
      *(SSL_SESSION **)(param_1 + 0x518) = local_1a0;
      if (local_1a0 != (SSL_SESSION *)0x0) {
        CRYPTO_free(*(void **)(param_1 + 0x520));
        lVar4 = CRYPTO_memdup(local_1b0,local_1a8,"ssl/statem/extensions_clnt.c",0x331);
        *(long *)(param_1 + 0x520) = lVar4;
        if (lVar4 == 0) {
          uVar2 = 0x334;
          goto LAB_0013df40;
        }
        *(size_t *)(param_1 + 0x528) = local_1a8;
      }
      if ((*(int *)(param_1 + 0x84) != 2) ||
         ((pSVar8 = *(SSL_SESSION **)(param_1 + 0x510),
          *(int *)((*(SSL_SESSION **)(param_1 + 0x510))[1].master_key + 4) == 0 &&
          ((local_1a0 == (SSL_SESSION *)0x0 ||
           (pSVar8 = local_1a0, *(int *)(local_1a0[1].master_key + 4) == 0)))))) {
        *(undefined4 *)(param_1 + 0x17f8) = 0;
        return 2;
      }
      __s2 = pSVar8->tlsext_ecpointformatlist;
      *(undefined4 *)(param_1 + 0x17f8) = *(undefined4 *)(pSVar8[1].master_key + 4);
      if ((__s2 != (uchar *)0x0) &&
         ((*(char **)(param_1 + 0x640) == (char *)0x0 ||
          (iVar1 = strcmp(*(char **)(param_1 + 0x640),(char *)__s2), iVar1 != 0)))) {
        uVar2 = 0x349;
        uVar6 = 0xe7;
        goto LAB_0013dda0;
      }
      if (*(long *)(param_1 + 0x6d0) == 0) {
        if (*(long *)(pSVar8[1].master_key + 0xc) != 0) {
          uVar2 = 0x350;
LAB_0013dfdc:
          uVar6 = 0xde;
          goto LAB_0013dda0;
        }
      }
      else if (*(long *)(pSVar8[1].master_key + 0xc) != 0) {
        if (*(long *)(param_1 + 0x6d8) < 0) {
          uVar2 = 0x35e;
          goto LAB_0013df40;
        }
        local_198 = *(long *)(param_1 + 0x6d0);
        lStack_190 = *(long *)(param_1 + 0x6d8);
        do {
          iVar1 = FUN_0013ca8c(&local_198,&local_100);
          if (iVar1 == 0) {
            uVar2 = 0x36b;
            goto LAB_0013dfdc;
          }
        } while ((*(size_t *)(pSVar8[1].master_key + 0x14) != local_f8) ||
                (iVar1 = CRYPTO_memcmp(local_100,*(void **)(pSVar8[1].master_key + 0xc),
                                       *(size_t *)(pSVar8[1].master_key + 0x14)), iVar1 != 0));
      }
      iVar1 = FUN_00120b44(param_2,0x2a,2);
      if (((iVar1 != 0) && (iVar1 = FUN_00120a08(param_2,2), iVar1 != 0)) &&
         (iVar1 = FUN_00120668(param_2), iVar1 != 0)) {
        *(undefined8 *)(param_1 + 0x6f8) = 0x100000001;
        return 1;
      }
      uVar2 = 0x374;
    }
LAB_0013df40:
    uVar6 = 0x44;
  }
  else {
    SSL_SESSION_free(local_1a0);
    uVar2 = 0x2f3;
    uVar6 = 0xdb;
  }
LAB_0013dda0:
  uVar5 = 0x50;
LAB_0013de1c:
  FUN_0014345c(param_1,uVar5,0x212,uVar6,"ssl/statem/extensions_clnt.c",uVar2);
  return 0;
}

