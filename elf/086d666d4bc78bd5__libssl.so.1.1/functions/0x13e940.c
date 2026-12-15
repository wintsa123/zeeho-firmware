// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0013e940
// address: 0x13e940
// body: available
// range: 0x13e940-0x13ea93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e940(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint local_2c;
  undefined8 local_28;
  undefined8 local_20;
  ulong uStack_18;
  undefined8 local_10;
  long local_8;
  
  puVar7 = &local_10;
  local_10 = *param_2;
  local_8 = param_2[1];
  iVar1 = FUN_0013ca60(puVar7,&local_2c);
  if (((iVar1 == 0) || (iVar1 = FUN_0013c974(puVar7,&local_28,local_2c), iVar1 == 0)) ||
     (local_8 != 0)) {
    FUN_0014345c(param_1,0x32,0x244,0x6e,"ssl/statem/extensions_clnt.c",0x556);
    return 0;
  }
  *param_2 = local_10;
  param_2[1] = 0;
  uVar9 = (ulong)local_2c;
  local_20 = local_28;
  if (*(int *)(param_1 + 200) == 0) {
    uStack_18 = uVar9;
    if (uVar9 == 0) {
      uVar6 = 0x55d;
      uVar5 = 0x10f;
      uVar4 = 0x32;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x510);
      *(undefined8 *)(lVar2 + 0x230) = 0;
      CRYPTO_free(*(void **)(lVar2 + 0x238));
      lVar2 = *(long *)(param_1 + 0x510);
      pvVar3 = CRYPTO_malloc(local_2c,"ssl/statem/extensions_clnt.c",0x563);
      *(void **)(lVar2 + 0x238) = pvVar3;
      lVar2 = *(long *)(*(long *)(param_1 + 0x510) + 0x238);
      if (lVar2 == 0) {
        uVar6 = 0x566;
      }
      else {
        *(ulong *)(*(long *)(param_1 + 0x510) + 0x230) = uVar9;
        iVar1 = FUN_0013c890(&local_20,lVar2,uVar9);
        if (iVar1 != 0) goto LAB_0013e9ec;
        uVar6 = 0x570;
      }
      uVar5 = 0x44;
      uVar4 = 0x50;
    }
    uVar8 = 0;
    FUN_0014345c(param_1,uVar4,0x244,uVar5,"ssl/statem/extensions_clnt.c",uVar6);
  }
  else {
LAB_0013e9ec:
    uVar8 = 1;
  }
  return uVar8;
}

