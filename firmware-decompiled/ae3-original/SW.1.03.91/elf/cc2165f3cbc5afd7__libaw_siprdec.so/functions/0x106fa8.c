// 功能：功能未能确认；可见对 add、shl 的调用。
// rea decompile_all
// name: dec_acb_3p10b
// address: 0x106fa8
// body: available
// range: 0x106fa8-0x10709b inclusive
// range: 0x1070a0-0x1070d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dec_acb_3p10b(short param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  short sVar4;
  undefined2 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  uVar12 = (uint)param_1;
  lVar6 = 0;
  do {
    *(undefined2 *)(param_3 + lVar6 * 2) = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x30);
  uVar1 = uVar12 >> 9;
  uVar11 = 2;
  do {
    while( true ) {
      uVar10 = uVar12 & 7;
      uVar7 = add(uVar10,uVar10);
      uVar7 = add(uVar7,uVar10);
      uVar7 = shl(uVar7,1);
      uVar8 = shl(uVar11 & 0xffffffff,1);
      lVar6 = add(uVar7,uVar8);
      sVar4 = shr(uVar12,3);
      uVar12 = (uint)sVar4;
      uVar9 = add(lVar6,((ulong)uVar1 & 1) << 1);
      if ((uVar9 & 3) != 0) break;
      lVar2 = lVar6 * -2;
      if (lVar6 < 0x30) {
        do {
          uVar5 = add((long)*(short *)(param_3 + lVar6 * 2),
                      (long)*(short *)(param_2 + lVar2 + lVar6 * 2));
          *(undefined2 *)(param_3 + lVar6 * 2) = uVar5;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 0x30);
      }
LAB_00107078:
      bVar3 = uVar11 == 0;
      uVar11 = uVar11 - 1;
      if (bVar3) {
        return;
      }
    }
    if (0x2f < lVar6) goto LAB_00107078;
    lVar2 = lVar6 * -2;
    do {
      uVar5 = sub((long)*(short *)(param_3 + lVar6 * 2),
                  (long)*(short *)(param_2 + lVar2 + lVar6 * 2));
      *(undefined2 *)(param_3 + lVar6 * 2) = uVar5;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x30);
    bVar3 = uVar11 == 0;
    uVar11 = uVar11 - 1;
    if (bVar3) {
      return;
    }
  } while( true );
}

