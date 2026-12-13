// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0013eef8
// address: 0x13eef8
// body: available
// range: 0x13eef8-0x13f0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013eef8(long param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *puVar6;
  long lVar7;
  size_t __n;
  long lVar8;
  uint local_4;
  
  if (*(int *)(*(long *)(param_1 + 0xa8) + 0x400) == 0) {
    uVar4 = 0x6e;
    uVar3 = 0x6e;
    uVar5 = 0x653;
LAB_0013ef38:
    FUN_0014345c(param_1,uVar3,0x243,uVar4,"ssl/statem/extensions_clnt.c",uVar5);
  }
  else {
    puVar6 = &local_4;
    iVar1 = FUN_0013c9a8(param_2,puVar6);
    if ((((iVar1 == 0) || (*(ulong *)(param_2 + 8) != (ulong)local_4)) ||
        (iVar1 = FUN_0013ca60(param_2,puVar6), iVar1 == 0)) ||
       (__n = *(size_t *)(param_2 + 8), __n != local_4)) {
      uVar5 = 0x660;
      uVar4 = 0x6e;
      uVar3 = 0x32;
    }
    else {
      CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x3e0));
      lVar7 = *(long *)(param_1 + 0xa8);
      pvVar2 = CRYPTO_malloc((int)__n,"ssl/statem/extensions_clnt.c",0x664);
      *(void **)(lVar7 + 0x3e0) = pvVar2;
      lVar7 = *(long *)(*(long *)(param_1 + 0xa8) + 0x3e0);
      if (lVar7 != 0) {
        iVar1 = FUN_0013c890(param_2,lVar7,__n);
        if (iVar1 == 0) {
          uVar5 = 0x66c;
          uVar4 = 0x6e;
          uVar3 = 0x32;
        }
        else {
          lVar7 = *(long *)(param_1 + 0x510);
          lVar8 = *(long *)(param_1 + 0xa8);
          pvVar2 = *(void **)(lVar7 + 0x278);
          *(size_t *)(lVar8 + 1000) = __n;
          if (((pvVar2 == (void *)0x0) || (*(size_t *)(lVar7 + 0x280) != __n)) ||
             (iVar1 = memcmp(pvVar2,*(void **)(lVar8 + 0x3e0),__n), iVar1 != 0)) {
            *(undefined4 *)(param_1 + 0x6fc) = 0;
          }
          if (*(int *)(param_1 + 200) != 0) {
            return 1;
          }
          if (pvVar2 == (void *)0x0) {
            uVar3 = CRYPTO_memdup(*(undefined8 *)(lVar8 + 0x3e0),__n,"ssl/statem/extensions_clnt.c",
                                  0x683);
            *(undefined8 *)(lVar7 + 0x278) = uVar3;
            if (*(long *)(*(long *)(param_1 + 0x510) + 0x278) != 0) {
              *(undefined8 *)(*(long *)(param_1 + 0x510) + 0x280) =
                   *(undefined8 *)(*(long *)(param_1 + 0xa8) + 1000);
              return 1;
            }
            uVar5 = 0x686;
          }
          else {
            uVar5 = 0x67f;
          }
          uVar4 = 0x44;
          uVar3 = 0x50;
        }
        goto LAB_0013ef38;
      }
      uVar5 = 0x667;
      uVar4 = 0x44;
      uVar3 = 0x50;
    }
    FUN_0014345c(param_1,uVar3,0x243,uVar4,"ssl/statem/extensions_clnt.c",uVar5);
  }
  return 0;
}

