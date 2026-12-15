// 功能：功能未能确认；可见对 CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_0013fd04
// address: 0x13fd04
// body: available
// range: 0x13fd04-0x13fe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013fd04(long *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (param_2[1] == 0) {
    return 1;
  }
  lVar3 = CRYPTO_memdup(*param_2,param_2[1] * 0x38,"ssl/statem/extensions_cust.c",0x116);
  *param_1 = lVar3;
  if (lVar3 != 0) {
    param_1[1] = param_2[1];
    bVar2 = false;
    for (uVar5 = 0; uVar5 < (ulong)param_2[1]; uVar5 = uVar5 + 1) {
      lVar3 = *param_2 + uVar5 * 0x38;
      if (*(undefined1 **)(lVar3 + 0x10) == &LAB_0013f7dc) {
        lVar1 = *param_1 + uVar5 * 0x38;
        if (bVar2) {
          *(undefined8 *)(lVar1 + 0x20) = 0;
          *(undefined8 *)(lVar1 + 0x30) = 0;
        }
        else {
          uVar4 = CRYPTO_memdup(*(undefined8 *)(lVar3 + 0x20),0x18,"ssl/statem/extensions_cust.c",
                                0x12e);
          *(undefined8 *)(lVar1 + 0x20) = uVar4;
          lVar3 = CRYPTO_memdup(*(undefined8 *)(lVar3 + 0x30),0x10,"ssl/statem/extensions_cust.c",
                                0x130);
          *(long *)(lVar1 + 0x30) = lVar3;
          if (*(long *)(lVar1 + 0x20) == 0) {
            bVar2 = true;
          }
          else {
            bVar2 = lVar3 == 0;
          }
        }
      }
    }
    if (!bVar2) {
      return 1;
    }
    FUN_0013fc6c(param_1);
  }
  return 0;
}

