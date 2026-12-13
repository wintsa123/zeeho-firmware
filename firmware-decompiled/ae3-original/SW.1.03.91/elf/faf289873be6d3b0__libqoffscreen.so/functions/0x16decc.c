// 功能：功能未能确认；可见对 pow 的调用。
// rea decompile_all
// name: FUN_0016decc
// address: 0x16decc
// body: available
// range: 0x16decc-0x16e043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016decc(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined2 uVar8;
  ulong uVar9;
  double dVar10;
  
  uVar2 = (1 << (ulong)(0x10U - param_3 & 0x1f)) - 1;
  uVar1 = 1 << (ulong)(8U - param_3 & 0x1f);
  uVar7 = 0;
  lVar3 = FUN_001733a0(param_1,(ulong)uVar1 << 3);
  *param_2 = lVar3;
  while( true ) {
    uVar9 = uVar7 & 0xffffffff;
    if (uVar1 <= (uint)uVar7) break;
    lVar4 = FUN_00173360(param_1,0x200);
    *(long *)(lVar3 + uVar7 * 8) = lVar4;
    if (param_4 - 95000U < 0x2711) {
      lVar6 = 0;
      uVar5 = (1 << (ulong)(0xfU - param_3 & 0x1f)) + (uint)uVar7 * 0xffff;
      do {
        uVar8 = (undefined2)uVar9;
        if ((param_3 != 0) && (uVar8 = 0, uVar2 != 0)) {
          uVar8 = (undefined2)(uVar5 / uVar2);
        }
        *(undefined2 *)(lVar4 + lVar6 * 2) = uVar8;
        lVar6 = lVar6 + 1;
        uVar9 = (ulong)((int)uVar9 + uVar1);
        uVar5 = uVar5 + (0xffff << (ulong)(8U - param_3 & 0x1f));
      } while (lVar6 != 0x100);
    }
    else {
      lVar6 = 0;
      do {
        dVar10 = (double)uVar9;
        uVar9 = (ulong)((int)uVar9 + uVar1);
        dVar10 = pow(dVar10 * (1.0 / (double)(int)uVar2),(double)param_4 * 1e-05);
        *(short *)(lVar4 + lVar6 * 2) = (short)(int)(dVar10 * 65535.0 + 0.5);
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x100);
    }
    uVar7 = uVar7 + 1;
  }
  return;
}

