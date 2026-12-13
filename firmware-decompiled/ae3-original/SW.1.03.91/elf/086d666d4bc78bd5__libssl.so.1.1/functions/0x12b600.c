// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0012b600
// address: 0x12b600
// body: available
// range: 0x12b600-0x12b8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0012b600(long *param_1)

{
  int iVar1;
  long *ptr;
  long lVar2;
  void *pvVar3;
  char *pcVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  ptr = (long *)CRYPTO_zalloc(0x228,"ssl/ssl_cert.c",0x4c);
  if (ptr == (long *)0x0) {
    ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x50);
    return (long *)0x0;
  }
  *(undefined4 *)(ptr + 0x43) = 1;
  plVar6 = param_1 + 4;
  *ptr = (long)ptr + (*param_1 - (long)param_1);
  lVar2 = CRYPTO_THREAD_lock_new();
  ptr[0x44] = lVar2;
  if (lVar2 == 0) {
    ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x58);
    CRYPTO_free(ptr);
    return (long *)0x0;
  }
  if (param_1[1] != 0) {
    ptr[1] = param_1[1];
    EVP_PKEY_up_ref();
  }
  plVar7 = param_1 + 7;
  ptr[2] = param_1[2];
  plVar5 = ptr + 4;
  *(int *)(ptr + 3) = (int)param_1[3];
  do {
    if (*plVar6 != 0) {
      *plVar5 = *plVar6;
      X509_up_ref();
    }
    if (plVar6[1] != 0) {
      plVar5[1] = plVar6[1];
      EVP_PKEY_up_ref(plVar6[1]);
    }
    if (plVar6[2] != 0) {
      lVar2 = X509_chain_up_ref();
      plVar5[2] = lVar2;
      if (lVar2 != 0) goto LAB_0012b758;
      iVar1 = 0x75;
LAB_0012b73c:
      ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",iVar1);
      goto LAB_0012b74c;
    }
LAB_0012b758:
    if (*plVar7 != 0) {
      pvVar3 = CRYPTO_malloc((int)plVar7[1],"ssl/ssl_cert.c",0x7c);
      plVar5[3] = (long)pvVar3;
      if (pvVar3 == (void *)0x0) {
        iVar1 = 0x7e;
        goto LAB_0012b73c;
      }
      plVar5[4] = plVar7[1];
      memcpy(pvVar3,(void *)*plVar7,plVar7[1]);
    }
    plVar5 = plVar5 + 5;
    plVar6 = plVar6 + 5;
    plVar7 = plVar7 + 5;
  } while (plVar5 != ptr + 0x31);
  if (param_1[0x33] == 0) {
    ptr[0x33] = 0;
  }
  else {
    pvVar3 = CRYPTO_malloc((int)(param_1[0x34] << 1),"ssl/ssl_cert.c",0x8a);
    ptr[0x33] = (long)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0012b74c;
    memcpy(pvVar3,(void *)param_1[0x33],param_1[0x34] << 1);
    ptr[0x34] = param_1[0x34];
  }
  if (param_1[0x35] == 0) {
    ptr[0x35] = 0;
  }
  else {
    pvVar3 = CRYPTO_malloc((int)(param_1[0x36] << 1),"ssl/ssl_cert.c",0x95);
    ptr[0x35] = (long)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0012b74c;
    memcpy(pvVar3,(void *)param_1[0x35],param_1[0x36] << 1);
    ptr[0x36] = param_1[0x36];
  }
  lVar2 = param_1[0x31];
  ptr[0x37] = 0;
  if (lVar2 != 0) {
    lVar2 = CRYPTO_memdup(lVar2,param_1[0x32],"ssl/ssl_cert.c",0xa1);
    ptr[0x31] = lVar2;
    if (lVar2 == 0) goto LAB_0012b74c;
    ptr[0x32] = param_1[0x32];
  }
  *(undefined4 *)((long)ptr + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
  ptr[0x39] = param_1[0x39];
  ptr[0x3a] = param_1[0x3a];
  if (param_1[0x3c] != 0) {
    X509_STORE_up_ref();
    ptr[0x3c] = param_1[0x3c];
  }
  if (param_1[0x3b] != 0) {
    X509_STORE_up_ref();
    ptr[0x3b] = param_1[0x3b];
  }
  ptr[0x3f] = param_1[0x3f];
  *(int *)(ptr + 0x40) = (int)param_1[0x40];
  ptr[0x41] = param_1[0x41];
  iVar1 = FUN_0013fd04(ptr + 0x3d,param_1 + 0x3d);
  if (iVar1 != 0) {
    if ((char *)param_1[0x42] == (char *)0x0) {
      return ptr;
    }
    pcVar4 = CRYPTO_strdup((char *)param_1[0x42],"ssl/ssl_cert.c",0xbe);
    ptr[0x42] = (long)pcVar4;
    if (pcVar4 != (char *)0x0) {
      return ptr;
    }
  }
LAB_0012b74c:
  FUN_0012b520(ptr);
  return (long *)0x0;
}

