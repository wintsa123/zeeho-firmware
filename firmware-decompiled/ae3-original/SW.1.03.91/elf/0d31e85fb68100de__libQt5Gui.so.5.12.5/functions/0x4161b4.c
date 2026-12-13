// 功能：功能未能确认；根据 param_1 >> 0xc & 0xfffff 分派处理分支。
// rea decompile_all
// name: FUN_004161b4
// address: 0x4161b4
// body: available
// range: 0x4161b4-0x416327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_004161b4(ulong param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined2 uVar4;
  
  iVar2 = (int)param_1;
  switch(param_1 >> 0xc & 0xfffff) {
  case 0:
    if (iVar2 - 0x28U < 0x18) {
      return *(undefined2 *)(&DAT_0046d0e4 + (ulong)(iVar2 - 0x28U) * 2);
    }
    if (iVar2 - 0xb0U < 0x28) {
      uVar3 = (ulong)(iVar2 - 0x98);
    }
    else {
      if (0x4f7 < iVar2 - 0x900U) {
        bVar1 = iVar2 == 0xa0;
LAB_0041622c:
        uVar4 = 0xf00;
        if (bVar1) {
          uVar4 = 0xf0b;
        }
        return uVar4;
      }
      uVar3 = (ulong)(iVar2 - 0x8c0);
    }
    break;
  case 1:
    if (iVar2 - 0x1000U < 0xa0) {
      uVar3 = (ulong)(iVar2 - 0xac8);
    }
    else if (iVar2 - 0x1780U < 0x70) {
      uVar3 = (ulong)(iVar2 - 0x11a8);
    }
    else {
      if (0x2f < iVar2 - 0x1cd0U) {
        return 0xf00;
      }
      uVar3 = (ulong)(iVar2 - 0x1688);
    }
    break;
  case 2:
    if (iVar2 - 0x2008U < 0x10) {
      uVar3 = (ulong)(iVar2 - 0x1990);
    }
    else {
      if (0x17 < iVar2 - 0x2070U) {
        bVar1 = iVar2 == 0x25cc;
        goto LAB_0041622c;
      }
      uVar3 = (ulong)(iVar2 - 0x19e8);
    }
    break;
  default:
    return 0xf00;
  case 10:
    if (iVar2 - 0xa8e0U < 0x18) {
      uVar3 = (ulong)(iVar2 - 0xa240);
    }
    else if (iVar2 - 0xa9e0U < 0x20) {
      uVar3 = (ulong)(iVar2 - 0xa328);
    }
    else {
      if (0x1f < iVar2 - 0xaa60U) {
        return 0xf00;
      }
      uVar3 = (ulong)(iVar2 - 0xa388);
    }
  }
  return *(undefined2 *)(&DAT_0046d0e4 + uVar3 * 2);
}

