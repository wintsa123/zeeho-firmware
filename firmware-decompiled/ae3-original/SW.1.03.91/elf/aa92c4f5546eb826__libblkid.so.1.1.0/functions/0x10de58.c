// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0010de58
// address: 0x10de58
// body: available
// range: 0x10de58-0x10dfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010de58(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  uVar4 = (uint)*param_1;
  uVar3 = FUN_0010dde0((int)*param_1);
  uVar2 = (uint)uVar3;
  if (uVar2 != 0) {
    if (uVar2 == 1) {
      return uVar3;
    }
    if ((int)uVar2 < 1) {
      switch(uVar2) {
      case 2:
        uVar4 = uVar4 & 0x1f;
        break;
      case 3:
        uVar4 = uVar4 & 0xf;
        break;
      case 4:
        uVar4 = uVar4 & 7;
        break;
      case 5:
        uVar4 = uVar4 & 3;
        break;
      case 6:
        uVar4 = uVar4 & 1;
        break;
      default:
        goto LAB_0010df4c;
      }
      lVar6 = 1;
      while ((int)lVar6 < (int)uVar2) {
        pcVar1 = param_1 + lVar6;
        lVar6 = lVar6 + 1;
        if (((int)*pcVar1 & 0xc0U) != 0x80) {
          return 0xffffffff;
        }
        uVar4 = (int)*pcVar1 & 0x3fU | uVar4 << 6;
      }
      if (0x7f < (int)uVar4) {
        if ((int)uVar4 < 0x800) {
          uVar5 = 2;
        }
        else if ((int)uVar4 < 0x10000) {
          uVar5 = 3;
        }
        else if ((int)uVar4 < 0x200000) {
          uVar5 = 4;
        }
        else {
          if ((int)uVar4 < 0x4000000) {
            return 0xffffffff;
          }
          uVar5 = 6;
        }
        if ((((uVar2 == uVar5) && ((int)uVar4 < 0x110000)) && ((uVar4 & 0xfffff800) != 0xd800)) &&
           (0x1f < uVar4 - 0xfdd0)) {
          if ((uVar4 & 0xffff) == 0xffff) {
            uVar2 = 0xffffffff;
          }
          return (ulong)uVar2;
        }
      }
    }
  }
LAB_0010df4c:
  return 0xffffffff;
}

