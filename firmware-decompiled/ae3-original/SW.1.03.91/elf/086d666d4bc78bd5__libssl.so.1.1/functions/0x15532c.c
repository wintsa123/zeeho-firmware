// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0015532c
// address: 0x15532c
// body: available
// range: 0x15532c-0x15546f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015532c(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long local_8;
  
  CRYPTO_free(*(void **)(*(long *)(param_1 + 0x490) + 0x1b8));
  lVar2 = *(long *)(param_1 + 0x490);
  lVar3 = *(long *)(param_1 + 0xa8);
  *(undefined8 *)(lVar2 + 0x1b8) = 0;
  *(undefined8 *)(lVar2 + 0x1c0) = 0;
  lVar2 = 0;
  do {
    lVar4 = lVar3 + lVar2;
    lVar2 = lVar2 + 4;
    *(undefined4 *)(lVar4 + 0x310) = 0;
  } while (lVar2 != 0x24);
  if ((*(long *)(lVar3 + 0x2f0) == 0) && (*(long *)(lVar3 + 0x2e8) == 0)) {
    lVar2 = FUN_00153f84(param_1,1,&local_8);
    uVar5 = 0;
    do {
      lVar3 = FUN_00153db4(param_1,uVar5 & 0xffffffff);
      if (lVar3 != 0) {
        for (lVar4 = 0; lVar4 != lVar2; lVar4 = lVar4 + 1) {
          if (*(short *)(lVar3 + 8) == *(short *)(local_8 + lVar4 * 2)) {
            *(undefined4 *)(*(long *)(param_1 + 0xa8) + uVar5 * 4 + 0x310) = 2;
            break;
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 9);
  }
  else {
    iVar1 = FUN_00155134(param_1);
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0x14f,0x44,"ssl/t1_lib.c",0x4e4);
      return 0;
    }
    if (*(long *)(*(long *)(param_1 + 0x490) + 0x1b8) == 0) {
      FUN_0014345c(param_1,0x28,0x14f,0x178,"ssl/t1_lib.c",0x4ec);
      return 0;
    }
  }
  return 1;
}

