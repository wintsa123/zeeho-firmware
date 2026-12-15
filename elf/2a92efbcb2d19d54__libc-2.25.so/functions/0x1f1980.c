// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: authdes_pk_create
// address: 0x1f1980
// body: available
// range: 0x1f1980-0x1f1b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AUTH * authdes_pk_create(char *param_1,netobj *param_2,u_int param_3,sockaddr *param_4,
                        des_block *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  AUTH *__ptr;
  caddr_t __ptr_00;
  size_t sVar4;
  void *__dest;
  void *__dest_00;
  ulong __size;
  ulong __size_00;
  char acStack_100 [256];
  
  __ptr = malloc(0x48);
  __ptr_00 = calloc(0x488,1);
  if (__ptr == (AUTH *)0x0 || __ptr_00 == (caddr_t)0x0) {
    if (__ptr == (AUTH *)0x0) goto LAB_001f19d8;
  }
  else {
    memcpy(__ptr_00 + 0x84,param_2->n_bytes,(ulong)param_2->n_len);
    iVar3 = getnetname(acStack_100);
    if (iVar3 != 0) {
      sVar4 = strlen(acStack_100);
      uVar1 = (int)sVar4 + 3U & 0xfffffffc;
      *(uint *)(__ptr_00 + 8) = uVar1;
      __size = (ulong)(uVar1 + 1);
      __dest = malloc(__size);
      *(void **)__ptr_00 = __dest;
      sVar4 = strlen(param_1);
      __size_00 = (ulong)((int)sVar4 + 1);
      *(int *)(__ptr_00 + 0x18) = (int)sVar4;
      __dest_00 = malloc(__size_00);
      *(void **)(__ptr_00 + 0x10) = __dest_00;
      if (__dest_00 != (void *)0x0 && __dest != (void *)0x0) {
        memcpy(__dest,acStack_100,__size);
        memcpy(__dest_00,param_1,__size_00);
        __ptr_00[0x34] = '\0';
        __ptr_00[0x35] = '\0';
        __ptr_00[0x36] = '\0';
        __ptr_00[0x37] = '\0';
        __ptr_00[0x38] = '\0';
        __ptr_00[0x39] = '\0';
        __ptr_00[0x3a] = '\0';
        __ptr_00[0x3b] = '\0';
        if (param_4 == (sockaddr *)0x0) {
          __ptr_00[0x20] = '\0';
          __ptr_00[0x21] = '\0';
          __ptr_00[0x22] = '\0';
          __ptr_00[0x23] = '\0';
        }
        else {
          uVar2 = *(undefined8 *)(param_4->sa_data + 6);
          *(undefined8 *)(__ptr_00 + 0x24) = *(undefined8 *)param_4;
          *(undefined8 *)(__ptr_00 + 0x2c) = uVar2;
          __ptr_00[0x20] = '\x01';
          __ptr_00[0x21] = '\0';
          __ptr_00[0x22] = '\0';
          __ptr_00[0x23] = '\0';
        }
        *(u_int *)(__ptr_00 + 0x1c) = param_3;
        if (param_5 == (des_block *)0x0) {
          iVar3 = key_gendes(&__ptr->ah_key);
          if (iVar3 < 0) goto LAB_001f1ab0;
        }
        else {
          (__ptr->ah_key).key = param_5->key;
        }
        (__ptr->ah_cred).oa_flavor = 3;
        (__ptr->ah_verf).oa_flavor = 3;
        __ptr->ah_ops = (auth_ops *)&DAT_00246428;
        __ptr->ah_private = __ptr_00;
        iVar3 = FUN_001f1898(__ptr);
        if (iVar3 != 0) {
          return __ptr;
        }
      }
    }
  }
LAB_001f1ab0:
  free(__ptr);
LAB_001f19d8:
  if (__ptr_00 != (caddr_t)0x0) {
    if (*(void **)__ptr_00 != (void *)0x0) {
      free(*(void **)__ptr_00);
    }
    if (*(void **)(__ptr_00 + 0x10) != (void *)0x0) {
      free(*(void **)(__ptr_00 + 0x10));
    }
    free(__ptr_00);
  }
  return (AUTH *)0x0;
}

