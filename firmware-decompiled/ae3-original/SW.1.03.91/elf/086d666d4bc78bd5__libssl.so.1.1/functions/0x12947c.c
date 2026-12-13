// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0012947c
// address: 0x12947c
// body: available
// range: 0x12947c-0x129667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0012947c(long param_1,void *param_2,size_t param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  void *pvVar6;
  long lVar7;
  size_t __n;
  
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x1c);
  if ((uVar2 & 0x1c8) == 0) {
    iVar4 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x18))
                      (param_1,*(long *)(param_1 + 0x510) + 0x50,param_2,param_3,
                       *(long *)(param_1 + 0x510) + 8);
    bVar3 = iVar4 != 0;
  }
  else {
    __n = *(size_t *)(*(long *)(param_1 + 0xa8) + 0x2d0);
    uVar2 = uVar2 & 8;
    if (uVar2 != 0) {
      param_3 = __n;
    }
    lVar1 = __n + 4 + param_3;
    puVar5 = CRYPTO_malloc((int)lVar1,"ssl/s3_lib.c",0x1212);
    if (puVar5 == (undefined1 *)0x0) {
      bVar3 = false;
    }
    else {
      *puVar5 = (char)(param_3 >> 8);
      puVar5[1] = (char)param_3;
      if (uVar2 == 0) {
        pvVar6 = memcpy(puVar5 + 2,param_2,param_3);
      }
      else {
        pvVar6 = memset(puVar5 + 2,0,param_3);
      }
      *(char *)((long)pvVar6 + param_3) = (char)(__n >> 8);
      *(char *)((long)pvVar6 + param_3 + 1) = (char)__n;
      memcpy((void *)((long)pvVar6 + param_3 + 2),*(void **)(*(long *)(param_1 + 0xa8) + 0x2c8),__n)
      ;
      CRYPTO_clear_free(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2c8),__n,"ssl/s3_lib.c",0x121f
                       );
      lVar7 = *(long *)(param_1 + 0x510);
      *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2c8) = 0;
      iVar4 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x18))
                        (param_1,lVar7 + 0x50,puVar5,lVar1,lVar7 + 8);
      if (iVar4 == 0) {
        CRYPTO_clear_free(puVar5,lVar1,"ssl/s3_lib.c",0x1224);
        bVar3 = false;
      }
      else {
        bVar3 = true;
        CRYPTO_clear_free(puVar5,lVar1,"ssl/s3_lib.c",0x1228);
      }
    }
  }
  if (param_2 != (void *)0x0) {
    if (param_4 == 0) {
      OPENSSL_cleanse(param_2,param_3);
    }
    else {
      CRYPTO_clear_free(param_2,param_3,"ssl/s3_lib.c",0x123a);
    }
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2b8) = 0;
  }
  return bVar3;
}

