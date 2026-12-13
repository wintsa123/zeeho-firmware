// 功能：功能未能确认。
// rea decompile_all
// name: DES_quad_cksum
// address: 0x1c4d6c
// body: available
// range: 0x1c4d6c-0x1c4e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint DES_quad_cksum(uchar *input,DES_cblock *output,long length,int out_count,DES_cblock *seed)

{
  int iVar1;
  uint uVar2;
  DES_cblock *pauVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  
  uVar2 = *(uint *)*seed;
  uVar4 = *(uint *)(*seed + 4);
  if (out_count < 1) {
    out_count = 1;
  }
  for (iVar9 = 0; iVar9 < 4 && iVar9 < out_count; iVar9 = iVar9 + 1) {
    puVar8 = (ushort *)input;
    for (lVar6 = length; 0 < lVar6; lVar6 = lVar6 + -1) {
      uVar5 = (uint)(byte)*puVar8;
      if (lVar6 == 1) {
        puVar7 = (ushort *)((long)puVar8 + 1);
        lVar6 = 1;
      }
      else {
        puVar7 = puVar8 + 1;
        uVar5 = (uint)*puVar8;
        lVar6 = lVar6 + -1;
      }
      iVar1 = uVar2 + uVar5;
      uVar2 = (uVar4 * uVar4 + iVar1 * iVar1) % 0x7fffffff;
      uVar4 = ((uVar4 + 0x4fc732d) * iVar1) % 0x7fffffff;
      puVar8 = puVar7;
    }
    pauVar3 = output;
    if (output != (DES_cblock *)0x0) {
      pauVar3 = output + 1;
      *(uint *)*output = uVar2;
      *(uint *)(*output + 4) = uVar4;
    }
    output = pauVar3;
  }
  return uVar2;
}

