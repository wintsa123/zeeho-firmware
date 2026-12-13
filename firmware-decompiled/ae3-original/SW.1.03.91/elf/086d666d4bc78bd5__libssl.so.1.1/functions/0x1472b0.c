// 功能：功能未能确认；可见对 time、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001472b0
// address: 0x1472b0
// body: available
// range: 0x1472b0-0x1476a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001472b0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  time_t tVar4;
  void *pvVar5;
  EVP_MD *pEVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_10 [4];
  
  local_30 = 0;
  local_28 = (void *)0x0;
  local_20 = 0;
  uStack_18 = 0;
  iVar1 = FUN_00145804(param_2,&local_38);
  if ((iVar1 == 0) ||
     ((((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0 &&
         (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) &&
       ((iVar1 = FUN_00145804(param_2,&local_30), iVar1 == 0 ||
        (iVar1 = FUN_00145890(param_2,&local_20), iVar1 == 0)))) ||
      (iVar1 = FUN_0014568c(param_2,&local_3c), iVar1 == 0)))) {
LAB_001472e8:
    uVar10 = 0xa27;
LAB_001472f4:
    uVar9 = 0x9f;
    uVar7 = 0x32;
  }
  else {
    piVar8 = *(int **)(param_1 + 8);
    if ((((*(uint *)(*(long *)(piVar8 + 0x30) + 0x60) >> 3 & 1) != 0) || (*piVar8 < 0x304)) ||
       (*piVar8 == 0x10000)) {
      if (*(ulong *)(param_2 + 8) != (ulong)local_3c) goto LAB_001472e8;
      if (local_3c == 0) {
        return 3;
      }
      if ((*(uint *)(*(long *)(piVar8 + 0x30) + 0x60) & 8) == 0) goto LAB_00147360;
LAB_0014742c:
      if (*(long *)(*(long *)(param_1 + 0x510) + 0x150) != 0) goto LAB_00147374;
LAB_00147438:
      lVar3 = *(long *)(param_1 + 0x510);
      tVar4 = time((time_t *)0x0);
      *(time_t *)(lVar3 + 0x1e8) = tVar4;
      CRYPTO_free(*(void **)(*(long *)(param_1 + 0x510) + 0x250));
      lVar3 = *(long *)(param_1 + 0x510);
      *(undefined8 *)(lVar3 + 0x250) = 0;
      *(undefined8 *)(lVar3 + 600) = 0;
      pvVar5 = CRYPTO_malloc(local_3c,"ssl/statem/statem_clnt.c",0xa61);
      *(void **)(lVar3 + 0x250) = pvVar5;
      lVar3 = *(long *)(*(long *)(param_1 + 0x510) + 0x250);
      if (lVar3 == 0) {
        uVar10 = 0xa64;
        goto LAB_00147394;
      }
      iVar1 = FUN_001458fc(param_2,lVar3,local_3c);
      if (iVar1 != 0) {
        lVar3 = *(long *)(param_1 + 0x510);
        *(undefined8 *)(lVar3 + 0x260) = local_38;
        *(int *)(lVar3 + 0x268) = (int)local_30;
        *(ulong *)(lVar3 + 600) = (ulong)local_3c;
        if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
            (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
          iVar1 = FUN_0014573c(param_2,local_10);
          if ((iVar1 == 0) || (*(long *)(param_2 + 8) != 0)) {
            uVar10 = 0xa78;
            goto LAB_001472f4;
          }
          iVar1 = FUN_0013bc80(param_1,local_10,0x2000,&local_28,0,1);
          if ((iVar1 == 0) || (iVar1 = FUN_0013c134(param_1,0x2000,local_28,0,0,1), iVar1 == 0))
          goto LAB_001473a8;
        }
        lVar3 = *(long *)(param_1 + 0x510);
        pvVar5 = *(void **)(lVar3 + 0x250);
        pEVar6 = EVP_sha256();
        iVar1 = EVP_Digest(pvVar5,(ulong)local_3c,(uchar *)(lVar3 + 0x158),local_10,pEVar6,
                           (ENGINE *)0x0);
        if (iVar1 == 0) {
          uVar10 = 0xa9a;
          uVar9 = 6;
        }
        else {
          lVar3 = *(long *)(param_1 + 0x510);
          *(ulong *)(lVar3 + 0x150) = (ulong)local_10[0];
          *(undefined4 *)(lVar3 + 0x1b0) = 0;
          if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
              (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)) {
            return 3;
          }
          pEVar6 = (EVP_MD *)FUN_0012d974(param_1);
          iVar1 = EVP_MD_size(pEVar6);
          if (-1 < iVar1) {
            iVar2 = FUN_001565dc(param_1,pEVar6,param_1 + 500,"resumption",10,local_20,uStack_18,
                                 *(long *)(param_1 + 0x510) + 0x50,(long)iVar1,1);
            if (iVar2 != 0) {
              *(long *)(*(long *)(param_1 + 0x510) + 8) = (long)iVar1;
              CRYPTO_free(local_28);
              FUN_00133594(param_1,1);
              return 1;
            }
            goto LAB_001473a8;
          }
          uVar10 = 0xaab;
          uVar9 = 0x44;
        }
        goto LAB_00147398;
      }
      uVar10 = 0xa69;
      goto LAB_001472f4;
    }
    if ((local_3c == 0) || (*(ulong *)(param_2 + 8) < (ulong)local_3c)) goto LAB_001472e8;
LAB_00147360:
    if ((*piVar8 < 0x304) || (*piVar8 == 0x10000)) goto LAB_0014742c;
LAB_00147374:
    lVar3 = FUN_00138b08(*(undefined8 *)(param_1 + 0x510),0);
    if (lVar3 != 0) {
      if ((((*(SSL_CTX **)(param_1 + 0x748))->session_timeout & 1) != 0) &&
         ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0 ||
           (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)))) {
        SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x748),*(SSL_SESSION **)(param_1 + 0x510));
      }
      SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x510));
      *(long *)(param_1 + 0x510) = lVar3;
      goto LAB_00147438;
    }
    uVar10 = 0xa45;
LAB_00147394:
    uVar9 = 0x41;
LAB_00147398:
    uVar7 = 0x50;
  }
  FUN_0014345c(param_1,uVar7,0x16e,uVar9,"ssl/statem/statem_clnt.c",uVar10);
LAB_001473a8:
  CRYPTO_free(local_28);
  return 0;
}

