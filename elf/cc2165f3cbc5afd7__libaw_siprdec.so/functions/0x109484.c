// 功能：功能未能确认；可见对 L_sat32、L_Extract 的调用。
// rea decompile_all
// name: FUN_00109484
// address: 0x109484
// body: available
// range: 0x109484-0x109487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109484(short *param_1,long param_2,short *param_3,short *param_4,long param_5)

{
  short *psVar1;
  short sVar2;
  long lVar3;
  undefined8 uVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  short *psVar8;
  
  sVar2 = *param_1;
  if (0 < param_5) {
    lVar7 = (long)(short)((int)sVar2 >> 3);
    psVar8 = param_3;
    do {
      lVar3 = (long)((int)sVar2 >> 3) * (long)(int)*param_4;
      if (param_2 < 1) {
        lVar3 = (long)*psVar8 * 2 * lVar7 + (lVar3 >> 0xe);
      }
      else {
        lVar6 = 1;
        psVar5 = param_4;
        do {
          psVar1 = param_1 + lVar6;
          lVar6 = lVar6 + 1;
          psVar5 = psVar5 + -1;
          lVar3 = lVar3 - (long)(int)*psVar1 * (long)(int)*psVar5;
        } while (lVar6 != param_2 + 1);
        lVar6 = 1;
        lVar3 = (long)*psVar8 * 2 * lVar7 + (lVar3 >> 0xe);
        psVar5 = psVar8;
        do {
          psVar5 = psVar5 + -1;
          psVar1 = param_1 + lVar6;
          lVar6 = lVar6 + 1;
          lVar3 = lVar3 - (long)*psVar5 * 2 * (long)*psVar1;
        } while (lVar6 != param_2 + 1);
      }
      uVar4 = L_sat32(lVar3 << 3);
      psVar5 = psVar8 + 1;
      L_Extract(uVar4,psVar8,param_4);
      psVar8 = psVar5;
      param_4 = param_4 + 1;
    } while (psVar5 != param_3 + param_5);
  }
  return;
}

