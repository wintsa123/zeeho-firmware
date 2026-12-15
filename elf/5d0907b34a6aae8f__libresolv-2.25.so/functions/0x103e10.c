// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00103e10
// address: 0x103e10
// body: available
// range: 0x103e10-0x103f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00103e10(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort **ppuVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ushort *puVar12;
  
  ppuVar6 = __ctype_b_loc();
  puVar12 = *ppuVar6;
  iVar7 = 0;
  pbVar8 = (byte *)*param_1;
  while( true ) {
    bVar2 = *pbVar8;
    if ((puVar12[bVar2] >> 0xb & 1) == 0) break;
    pbVar8 = pbVar8 + 1;
    iVar7 = (uint)bVar2 + iVar7 * 10 + -0x30;
  }
  iVar4 = 0;
  if (bVar2 == 0x2e) {
    if ((puVar12[pbVar8[1]] >> 0xb & 1) == 0) {
      pbVar8 = pbVar8 + 1;
    }
    else {
      pbVar1 = pbVar8 + 2;
      iVar4 = (pbVar8[1] - 0x30) * 10;
      if ((puVar12[*pbVar1] >> 0xb & 1) == 0) {
        pbVar8 = pbVar8 + 2;
      }
      else {
        pbVar8 = pbVar8 + 3;
        iVar4 = iVar4 + (*pbVar1 - 0x30);
      }
    }
  }
  uVar11 = 10;
  uVar3 = iVar4 + iVar7 * 100;
  puVar10 = &DAT_0010e128;
  iVar7 = 0;
  do {
    if (uVar3 < uVar11) {
      uVar5 = (uint)(char)iVar7;
      uVar11 = *(uint *)(&DAT_0010e120 + (long)iVar7 * 4);
LAB_00103ea4:
      uVar9 = 0;
      if (uVar11 != 0) {
        uVar9 = uVar3 / uVar11;
      }
      *param_1 = (long)pbVar8;
      if (9 < (int)uVar9) {
        uVar9 = 9;
      }
      return uVar5 | uVar9 << 4;
    }
    if (iVar7 + 1 == 9) {
      uVar11 = 1000000000;
      uVar5 = 9;
      goto LAB_00103ea4;
    }
    uVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    iVar7 = iVar7 + 1;
  } while( true );
}

