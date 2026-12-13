// 功能：功能未能确认；可见对 CRYPTO_lock、sk_num 的调用。
// rea decompile_all
// name: FUN_002203e0
// address: 0x2203e0
// body: available
// range: 0x2203e0-0x2205db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002203e0(undefined8 param_1,CRYPTO_EX_DATA *param_2,CRYPTO_EX_DATA *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  void *local_8;
  
  if (param_3->sk == (stack_st_void *)0x0) {
    return 1;
  }
  lVar3 = FUN_0021f7f0();
  uVar4 = 0;
  if (lVar3 != 0) {
    CRYPTO_lock(5,2,"ex_data.c",0x1d6);
    iVar1 = sk_num(*(_STACK **)(lVar3 + 8));
    iVar2 = sk_num(&param_3->sk->stack);
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
    if (0 < iVar1) {
      pvVar5 = CRYPTO_get_ex_data(param_2,iVar1 + -1);
      iVar2 = CRYPTO_set_ex_data(param_2,iVar1 + -1,pvVar5);
      if ((iVar2 == 0) ||
         (pvVar5 = CRYPTO_malloc(iVar1 << 3,"ex_data.c",0x1e5), pvVar5 == (void *)0x0)) {
        CRYPTO_lock(6,2,"ex_data.c",0x1ec);
        ERR_put_error(0xf,0x6a,0x41,"ex_data.c",0x1ee);
        return 0;
      }
      lVar10 = 0;
      do {
        pvVar6 = sk_value(*(_STACK **)(lVar3 + 8),(int)lVar10);
        *(void **)((long)pvVar5 + lVar10 * 8) = pvVar6;
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar1);
      uVar9 = 0;
      CRYPTO_lock(6,2,"ex_data.c",0x1ec);
      do {
        iVar2 = (int)uVar9;
        local_8 = CRYPTO_get_ex_data(param_3,iVar2);
        uVar7 = uVar9 & 0xffffffff;
        puVar8 = *(undefined8 **)((long)pvVar5 + uVar9 * 8);
        uVar9 = uVar9 + 1;
        if ((puVar8 != (undefined8 *)0x0) && ((code *)puVar8[4] != (code *)0x0)) {
          (*(code *)puVar8[4])(param_2,param_3,&local_8,uVar7,*puVar8,puVar8[1]);
        }
        CRYPTO_set_ex_data(param_2,iVar2,local_8);
      } while ((int)uVar9 < iVar1);
      CRYPTO_free(pvVar5);
      return 1;
    }
    CRYPTO_lock(6,2,"ex_data.c",0x1ec);
    uVar4 = 1;
  }
  return uVar4;
}

