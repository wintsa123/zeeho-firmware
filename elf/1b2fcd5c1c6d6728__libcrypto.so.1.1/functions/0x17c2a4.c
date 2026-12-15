// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0017c2a4
// address: 0x17c2a4
// body: available
// range: 0x17c2a4-0x17c3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017c2a4(byte *param_1,uint *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  long lVar7;
  long lVar6;
  uint uVar8;
  long lVar9;
  
  if (param_4 == 0) {
    ERR_put_error(0xd,0xe2,0xde,"crypto/asn1/a_int.c",0x9a);
    return 0;
  }
  bVar2 = *param_3;
  if (param_2 != (uint *)0x0) {
    *param_2 = bVar2 & 0x80;
  }
  if (param_4 == 1) {
    if (param_1 == (byte *)0x0) {
      return 1;
    }
    bVar3 = -*param_3;
    if ((bVar2 & 0x80) == 0) {
      bVar3 = *param_3;
    }
    *param_1 = bVar3;
    return 1;
  }
  if (*param_3 != 0) {
    if (*param_3 != 0xff) {
      iVar4 = 0;
      goto LAB_0017c380;
    }
    uVar5 = 1;
    bVar3 = 0;
    do {
      pbVar1 = param_3 + uVar5;
      uVar5 = uVar5 + 1;
      bVar3 = bVar3 | *pbVar1;
    } while (uVar5 < param_4);
    iVar4 = 0;
    if (bVar3 == 0) goto LAB_0017c380;
  }
  if ((bVar2 & 0x80) == (param_3[1] & 0x80)) {
    ERR_put_error(0xd,0xe2,0xdd,"crypto/asn1/a_int.c",0xbb);
    return 0;
  }
  iVar4 = 1;
LAB_0017c380:
  lVar9 = param_4 - (long)iVar4;
  if (param_1 != (byte *)0x0) {
    uVar8 = -(uint)(bVar2 >> 7) & 1;
    lVar7 = lVar9;
    while (lVar6 = lVar7 + -1, lVar7 != 0) {
      uVar8 = ((uint)param_3[lVar6 + iVar4] ^ -(uint)(bVar2 >> 7) & 0xff) + uVar8;
      param_1[lVar6] = (byte)uVar8;
      uVar8 = uVar8 >> 8;
      lVar7 = lVar6;
    }
  }
  return lVar9;
}

