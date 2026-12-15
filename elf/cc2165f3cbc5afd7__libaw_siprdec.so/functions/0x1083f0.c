// 功能：功能未能确认；可见对 set_zero、shr 的调用。
// rea decompile_all
// name: DEC_ACELP_45_85
// address: 0x1083f0
// body: available
// range: 0x1083f0-0x1084eb inclusive
// range: 0x1084f0-0x108513 inclusive
// range: 0x108518-0x1085d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DEC_ACELP_45_85(long param_1,short param_2,long param_3)

{
  long lVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ushort *puVar10;
  long lVar11;
  undefined4 uVar12;
  
  set_zero(param_3,0x50);
  lVar7 = 0;
  do {
    uVar4 = shr(*(undefined2 *)(param_1 + lVar7 * 2),4);
    sVar2 = i_mult(uVar4 & 0xf,5);
    lVar5 = add((long)sVar2,lVar7);
    uVar6 = shr(*(undefined2 *)(param_1 + lVar7 * 2),8);
    uVar12 = 0xfffff000;
    if ((uVar6 & 1) == 0) {
      uVar12 = 0x1000;
    }
    *(short *)(param_3 + lVar5 * 2) = (short)uVar12;
    lVar11 = -0x1000;
    if ((uVar6 & 1) == 0) {
      lVar11 = 0x1000;
    }
    sVar2 = i_mult(*(ushort *)(param_1 + lVar7 * 2) & 0xf,5);
    lVar1 = lVar7 + 1;
    lVar7 = add((long)sVar2,lVar7);
    lVar5 = sub(lVar7,lVar5);
    if (lVar5 < 0) {
      sVar2 = negate(uVar12);
      lVar11 = (long)sVar2;
    }
    uVar3 = add((long)*(short *)(param_3 + lVar7 * 2),lVar11);
    *(undefined2 *)(param_3 + lVar7 * 2) = uVar3;
    lVar7 = lVar1;
  } while (lVar1 != 5);
  if (param_2 == 0x55) {
    lVar7 = 0;
    puVar10 = (ushort *)(param_1 + 10);
    do {
      uVar4 = shr(*puVar10,3);
      sVar2 = i_mult(uVar4 & 0xf,5);
      lVar5 = add((long)sVar2,lVar7);
      uVar8 = shr(*puVar10,7);
      uVar6 = 0xfffffffffffff000;
      if ((uVar8 & 1) == 0) {
        uVar6 = 0x1000;
      }
      uVar3 = add((long)*(short *)(param_3 + lVar5 * 2),uVar6);
      *(undefined2 *)(param_3 + lVar5 * 2) = uVar3;
      uVar8 = shr(*puVar10,3);
      uVar9 = add(uVar8 & 8,*puVar10 & 7);
      sVar2 = i_mult(uVar9,5);
      lVar11 = lVar7 + 1;
      lVar7 = add((long)sVar2,lVar7);
      lVar5 = sub(lVar7,lVar5);
      if (lVar5 < 0) {
        sVar2 = negate(uVar6 & 0xffffffff);
        uVar6 = (ulong)sVar2;
      }
      uVar3 = add((long)*(short *)(param_3 + lVar7 * 2),uVar6);
      *(undefined2 *)(param_3 + lVar7 * 2) = uVar3;
      lVar7 = lVar11;
      puVar10 = puVar10 + 1;
    } while (lVar11 != 5);
  }
  return;
}

