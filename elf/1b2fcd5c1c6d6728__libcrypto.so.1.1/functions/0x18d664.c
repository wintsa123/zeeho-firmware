// 功能：功能未能确认；可见对 OPENSSL_init_crypto、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ASYNC_start_job
// address: 0x18d664
// body: available
// range: 0x18d664-0x18d927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
ASYNC_start_job(long *param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
               void *param_5,size_t param_6)

{
  int iVar1;
  void *ptr;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  int line;
  
  iVar1 = OPENSSL_init_crypto(0x100,0);
  if (iVar1 == 0) {
    return 0;
  }
  ptr = (void *)FUN_0018d334();
  if (ptr == (void *)0x0) {
    iVar1 = FUN_0022ac84(1);
    if (iVar1 == 0) {
      return 0;
    }
    ptr = CRYPTO_malloc(0x1320,"crypto/async/async.c",0x28);
    if (ptr == (void *)0x0) {
      ERR_put_error(0x33,100,0x41,"crypto/async/async.c",0x2a);
    }
    else {
      *(undefined8 *)((long)ptr + 0x1310) = 0;
      *(undefined4 *)((long)ptr + 0x1318) = 0;
      iVar1 = CRYPTO_THREAD_set_local(&DAT_0030ed6c,ptr);
      if (iVar1 != 0) goto LAB_0018d734;
    }
    CRYPTO_free(ptr);
  }
  else {
LAB_0018d734:
    if (*param_1 != 0) {
      *(long *)((long)ptr + 0x1310) = *param_1;
    }
    do {
      while (lVar2 = *(long *)((long)ptr + 0x1310), lVar2 == 0) {
        puVar3 = (undefined8 *)CRYPTO_THREAD_get_local(&DAT_0030ed68);
        if (puVar3 == (undefined8 *)0x0) {
          iVar1 = ASYNC_init_thread(0,0);
          if (iVar1 == 0) goto LAB_0018d838;
          puVar3 = (undefined8 *)CRYPTO_THREAD_get_local(&DAT_0030ed68);
        }
        lVar2 = OPENSSL_sk_pop(*puVar3);
        if (lVar2 == 0) {
          if (((puVar3[2] != 0) && ((ulong)puVar3[2] <= (ulong)puVar3[1])) ||
             (lVar2 = FUN_0018d1ac(), lVar2 == 0)) {
LAB_0018d838:
            *(undefined8 *)((long)ptr + 0x1310) = 0;
            return 1;
          }
          iVar1 = FUN_0018d0f4();
          if (iVar1 == 0) {
            FUN_0018d208(lVar2);
            goto LAB_0018d838;
          }
          puVar3[1] = puVar3[1] + 1;
        }
        *(long *)((long)ptr + 0x1310) = lVar2;
        if (param_5 == (void *)0x0) {
          *(undefined8 *)(lVar2 + 0x1318) = 0;
        }
        else {
          pvVar4 = CRYPTO_malloc((int)param_6,"crypto/async/async.c",0xe3);
          *(void **)(lVar2 + 0x1318) = pvVar4;
          pvVar4 = *(void **)(*(long *)((long)ptr + 0x1310) + 0x1318);
          if (pvVar4 == (void *)0x0) {
            ERR_put_error(0x33,0x69,0x41,"crypto/async/async.c",0xe5);
            FUN_0018d2a8(*(undefined8 *)((long)ptr + 0x1310));
            *(undefined8 *)((long)ptr + 0x1310) = 0;
            return 0;
          }
          memcpy(pvVar4,param_5,param_6);
        }
        lVar2 = *(long *)((long)ptr + 0x1310);
        *(undefined8 *)(lVar2 + 0x1310) = param_4;
        *(undefined8 *)(lVar2 + 0x1328) = param_2;
        iVar1 = FUN_0018d250(ptr);
        if (iVar1 == 0) {
          line = 0xf3;
          goto LAB_0018d7dc;
        }
      }
      iVar1 = *(int *)(lVar2 + 0x1324);
      if (iVar1 == 3) {
        *param_3 = *(undefined4 *)(lVar2 + 0x1320);
        *(undefined8 *)(lVar2 + 0x1328) = 0;
        FUN_0018d2a8();
        *(undefined8 *)((long)ptr + 0x1310) = 0;
        *param_1 = 0;
        return 3;
      }
      if (iVar1 == 1) {
        *param_1 = lVar2;
        *(undefined4 *)(*(long *)((long)ptr + 0x1310) + 0x1324) = 2;
        *(undefined8 *)((long)ptr + 0x1310) = 0;
        return 2;
      }
      if (iVar1 != 2) {
        line = 0xd7;
        iVar1 = 0x44;
        goto LAB_0018d7fc;
      }
      *(long *)((long)ptr + 0x1310) = *param_1;
      iVar1 = FUN_0018d250(ptr);
    } while (iVar1 != 0);
    line = 0xd0;
LAB_0018d7dc:
    iVar1 = 0x66;
LAB_0018d7fc:
    ERR_put_error(0x33,0x69,iVar1,"crypto/async/async.c",line);
    FUN_0018d2a8(*(undefined8 *)((long)ptr + 0x1310));
    *(undefined8 *)((long)ptr + 0x1310) = 0;
    *param_1 = 0;
  }
  return 0;
}

