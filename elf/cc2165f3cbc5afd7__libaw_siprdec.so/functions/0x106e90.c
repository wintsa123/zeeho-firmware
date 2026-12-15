// 功能：功能未能确认；可见对 shr、add 的调用。
// rea decompile_all
// name: dec_acb_2p10b
// address: 0x106e90
// body: available
// range: 0x106e90-0x106fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dec_acb_2p10b(ushort param_1,long param_2,long param_3)

{
  undefined2 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ushort uVar7;
  long lVar8;
  
  lVar2 = 0;
  do {
    *(undefined2 *)(param_3 + lVar2 * 2) = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x30);
  uVar7 = param_1 & 0xf;
  uVar3 = shr((int)(short)param_1,8);
  uVar4 = shr((int)(short)param_1,4);
  uVar4 = uVar4 & 0xf;
  uVar5 = add(uVar4,uVar4);
  uVar5 = add(uVar5,uVar4);
  lVar2 = add(uVar5,uVar3 & 1);
  uVar5 = add(uVar7,uVar7);
  uVar5 = add(uVar5,uVar7);
  uVar5 = add(uVar5,uVar3 & 1);
  lVar6 = add(uVar5,1);
  lVar8 = lVar6;
  if ((param_1 >> 9 & 1) != 0) {
    lVar8 = lVar2;
    lVar2 = lVar6;
  }
  lVar6 = lVar2 * -2;
  if (lVar2 < 0x30) {
    do {
      uVar1 = add((long)*(short *)(param_3 + lVar2 * 2),
                  (long)*(short *)(param_2 + lVar6 + lVar2 * 2));
      *(undefined2 *)(param_3 + lVar2 * 2) = uVar1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x30);
  }
  lVar2 = lVar8 * -2;
  if (lVar8 < 0x30) {
    do {
      uVar1 = sub((long)*(short *)(param_3 + lVar8 * 2),
                  (long)*(short *)(param_2 + lVar2 + lVar8 * 2));
      *(undefined2 *)(param_3 + lVar8 * 2) = uVar1;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x30);
  }
  return;
}

