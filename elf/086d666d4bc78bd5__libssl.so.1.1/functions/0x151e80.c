// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_00151e80
// address: 0x151e80
// body: available
// range: 0x151e80-0x151f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00151e80(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x8;
  long extraout_x8_00;
  undefined8 local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  iVar1 = FUN_0014ebb4(param_2,&local_20);
  if (((iVar1 == 0) || (iVar1 = FUN_0014ebb4(extraout_x8,auStack_10), iVar1 == 0)) ||
     (*(long *)(extraout_x8_00 + 8) != 0)) {
    uVar5 = 0x1079;
    uVar4 = 0x9f;
    uVar3 = 0x32;
LAB_00151ec0:
    FUN_0014345c(param_1,uVar3,0x17f,uVar4,"ssl/statem/statem_srvr.c",uVar5);
    uVar3 = 0;
  }
  else {
    CRYPTO_free(*(void **)(param_1 + 0x6e0));
    *(undefined8 *)(param_1 + 0x6e0) = 0;
    if (local_18 != 0) {
      lVar2 = CRYPTO_memdup(local_20,local_18,"ssl/statem/../packet_locl.h",0x1ad);
      *(long *)(param_1 + 0x6e0) = lVar2;
      if (lVar2 == 0) {
        uVar5 = 0x1080;
        uVar4 = 0x44;
        uVar3 = 0x50;
        *(undefined8 *)(param_1 + 0x6e8) = 0;
        goto LAB_00151ec0;
      }
    }
    uVar3 = 3;
    *(ulong *)(param_1 + 0x6e8) = local_18 & 0xff;
  }
  return uVar3;
}

