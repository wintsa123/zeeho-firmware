// 功能：功能未能确认；检查 uVar4 与掩码 0x7e0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0040d360
// address: 0x40d360
// body: available
// range: 0x40d360-0x40d40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040d360(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 < 1) {
    return 0;
  }
  bVar2 = *param_1;
  uVar5 = bVar2 - 0x30 & 0xff;
  if (uVar5 < 0x37) {
    uVar6 = 0;
    pbVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      param_1 = param_1 + 1;
      uVar4 = 1L << ((ulong)uVar5 & 0x3f);
      uVar3 = (uint)bVar2;
      uVar5 = uVar3 - 0x37;
      if ((uVar4 & 0x7e0000) == 0) {
        if ((uVar4 & 0x7e000000000000) == 0) {
          if ((uVar4 & 0x3ff) == 0) {
            return 0xffffffff;
          }
          uVar5 = uVar3 - 0x30;
          goto LAB_0040d3a8;
        }
        uVar6 = uVar3 - 0x57 | uVar6 << 4;
      }
      else {
LAB_0040d3a8:
        uVar6 = uVar5 | uVar6 << 4;
      }
      if (pbVar1 == param_1) {
        return uVar6;
      }
      bVar2 = *param_1;
      uVar5 = bVar2 - 0x30 & 0xff;
    } while (uVar5 < 0x37);
  }
  return 0xffffffff;
}

