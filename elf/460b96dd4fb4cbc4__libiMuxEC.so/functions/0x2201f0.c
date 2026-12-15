// 功能：功能未能确认；可见对 CRYPTO_lock、sk_num 的调用。
// rea decompile_all
// name: FUN_002201f0
// address: 0x2201f0
// body: available
// range: 0x2201f0-0x2203df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002201f0(undefined8 param_1,undefined8 param_2,CRYPTO_EX_DATA *param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *ptr;
  int idx;
  
  if ((DAT_0035e968 != 0) && (lVar2 = FUN_0021f7f0(), lVar2 != 0)) {
    CRYPTO_lock(5,2,"ex_data.c",0x209);
    iVar1 = sk_num(*(_STACK **)(lVar2 + 8));
    if (iVar1 < 1) {
      ptr = (void *)0x0;
      CRYPTO_lock(6,2,"ex_data.c",0x213);
    }
    else {
      ptr = CRYPTO_malloc(iVar1 << 3,"ex_data.c",0x20c);
      if (ptr == (void *)0x0) {
        idx = 0;
        CRYPTO_lock(6,2,"ex_data.c",0x213);
        do {
          CRYPTO_lock(5,2,"ex_data.c",0x218);
          puVar6 = sk_value(*(_STACK **)(lVar2 + 8),idx);
          CRYPTO_lock(6,2,"ex_data.c",0x21a);
          if ((puVar6 != (undefined8 *)0x0) && (puVar6[3] != 0)) {
            pvVar3 = CRYPTO_get_ex_data(param_3,idx);
            (*(code *)puVar6[3])(param_2,pvVar3,param_3,idx,*puVar6,puVar6[1]);
          }
          idx = idx + 1;
        } while (iVar1 != idx);
      }
      else {
        lVar4 = 0;
        do {
          pvVar3 = sk_value(*(_STACK **)(lVar2 + 8),(int)lVar4);
          *(void **)((long)ptr + lVar4 * 8) = pvVar3;
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar1);
        uVar5 = 0;
        CRYPTO_lock(6,2,"ex_data.c",0x213);
        do {
          puVar6 = *(undefined8 **)((long)ptr + uVar5 * 8);
          if ((puVar6 != (undefined8 *)0x0) && (puVar6[3] != 0)) {
            pvVar3 = CRYPTO_get_ex_data(param_3,(int)uVar5);
            (*(code *)puVar6[3])(param_2,pvVar3,param_3,uVar5 & 0xffffffff,*puVar6,puVar6[1]);
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      }
    }
    CRYPTO_free(ptr);
  }
  sk_free(&param_3->sk->stack);
  param_3->sk = (stack_st_void *)0x0;
  return;
}

