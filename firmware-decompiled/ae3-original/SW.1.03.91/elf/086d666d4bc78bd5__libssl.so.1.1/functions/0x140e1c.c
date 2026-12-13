// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00140e1c
// address: 0x140e1c
// body: available
// range: 0x140e1c-0x140f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140e1c(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *extraout_x8;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  ulong uStack_18;
  undefined1 auStack_10 [8];
  long local_8;
  
  if ((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) == 0) ||
     (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) == 0)) {
    iVar1 = FUN_001403ac(param_2,&local_30);
    if ((iVar1 == 0) || (local_28 < 2)) {
      uVar3 = 0x1d6;
LAB_00140e84:
      FUN_0014345c(param_1,0x32,0x237,0x6e,"ssl/statem/extensions_srvr.c",uVar3);
      return 0;
    }
    puVar4 = auStack_10;
    local_20 = local_30;
    uStack_18 = local_28;
    uVar3 = extraout_x9;
    do {
      iVar1 = FUN_001404ac(uVar3,puVar4);
      if ((iVar1 == 0) || (local_8 == 0)) {
        uVar3 = 0x1e0;
        goto LAB_00140e84;
      }
      puVar4 = extraout_x8;
      uVar3 = extraout_x9_00;
    } while (local_28 != 0);
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x3f0));
    lVar2 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(lVar2 + 0x3f0) = 0;
    *(undefined8 *)(lVar2 + 0x3f8) = 0;
    iVar1 = FUN_00140240(&local_20,(undefined8 *)(lVar2 + 0x3f0),lVar2 + 0x3f8);
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0x237,0x44,"ssl/statem/extensions_srvr.c",0x1eb);
      return 0;
    }
  }
  return 1;
}

