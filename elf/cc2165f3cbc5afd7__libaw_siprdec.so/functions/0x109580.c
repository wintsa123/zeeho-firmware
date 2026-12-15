// 功能：功能未能确认；可见对 shr、add 的调用。
// rea decompile_all
// name: dec_ACB_27
// address: 0x109580
// body: available
// range: 0x109580-0x10969b inclusive
// range: 0x1096a0-0x10971f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dec_ACB_27(long param_1,long param_2,long param_3)

{
  undefined2 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ushort uVar8;
  long lVar9;
  
  lVar3 = 0;
  do {
    *(undefined2 *)(param_3 + lVar3 * 2) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x30);
  lVar3 = 0;
  do {
    while( true ) {
      uVar4 = shr(*(undefined2 *)(param_1 + lVar3 * 2),4);
      uVar4 = uVar4 & 0xf;
      uVar5 = add(uVar4,uVar4);
      uVar5 = add(uVar5,uVar4);
      lVar6 = add(uVar5,lVar3);
      uVar8 = *(ushort *)(param_1 + lVar3 * 2) & 0xf;
      uVar5 = add(uVar8,uVar8);
      uVar5 = add(uVar5,uVar8);
      lVar7 = add(uVar5,lVar3);
      if ((*(ushort *)(param_1 + lVar3 * 2) >> 8 & 1) != 0) break;
      lVar9 = lVar6;
      if (lVar6 < 0x30) {
        do {
          uVar1 = add((long)*(short *)(param_3 + lVar9 * 2),
                      (long)*(short *)(param_2 + lVar6 * -2 + lVar9 * 2));
          *(undefined2 *)(param_3 + lVar9 * 2) = uVar1;
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x30);
      }
      if (lVar7 < lVar6) {
        uVar5 = 1;
LAB_001096d8:
        uVar2 = negate(uVar5);
        if ((uVar2 >> 0xf & 1) != 0) goto LAB_001096e0;
      }
      lVar6 = lVar7 * -2;
      if (lVar7 < 0x30) {
        do {
          uVar1 = add((long)*(short *)(param_3 + lVar7 * 2),
                      (long)*(short *)(param_2 + lVar6 + lVar7 * 2));
          *(undefined2 *)(param_3 + lVar7 * 2) = uVar1;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x30);
      }
LAB_00109678:
      lVar3 = lVar3 + 1;
      if (lVar3 == 3) {
        return;
      }
    }
    if (lVar6 < 0x30) {
      lVar9 = lVar6;
      do {
        uVar1 = sub((long)*(short *)(param_3 + lVar9 * 2),
                    (long)*(short *)(param_2 + lVar6 * -2 + lVar9 * 2));
        *(undefined2 *)(param_3 + lVar9 * 2) = uVar1;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x30);
    }
    uVar5 = 0xffffffff;
    if (lVar7 < lVar6) goto LAB_001096d8;
LAB_001096e0:
    if (0x2f < lVar7) goto LAB_00109678;
    lVar6 = lVar7 * -2;
    do {
      uVar1 = sub((long)*(short *)(param_3 + lVar7 * 2),
                  (long)*(short *)(param_2 + lVar6 + lVar7 * 2));
      *(undefined2 *)(param_3 + lVar7 * 2) = uVar1;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x30);
    lVar3 = lVar3 + 1;
    if (lVar3 == 3) {
      return;
    }
  } while( true );
}

