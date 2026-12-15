// 功能：功能未能确认；根据 param_1 >> 0xc & 0xfffff 分派处理分支。
// rea decompile_all
// name: FUN_00418430
// address: 0x418430
// body: available
// range: 0x418430-0x41870b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00418430(ulong param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  ulong uVar5;
  
  iVar4 = (int)param_1;
  switch(param_1 >> 0xc & 0xfffff) {
  case 0:
    if (iVar4 - 0x28U < 0x18) {
      return (&DAT_0046f008)[iVar4 - 0x28U];
    }
    if (iVar4 - 0xa0U < 0x38) {
      uVar5 = (ulong)(iVar4 - 0x88);
    }
    else {
      if (0x4f7 < iVar4 - 0x900U) {
        bVar2 = iVar4 == 0x34f;
        uVar3 = 6;
LAB_004184ac:
        uVar1 = 0;
        if (bVar2) {
          uVar1 = uVar3;
        }
        return uVar1;
      }
      uVar5 = (ulong)(iVar4 - 0x8b0);
    }
    break;
  case 1:
    if (iVar4 - 0x1000U < 0xa0) {
      uVar5 = (ulong)(iVar4 - 0xab8);
    }
    else if (iVar4 - 0x1700U < 0xf0) {
      uVar5 = (ulong)(iVar4 - 0x1118);
    }
    else if (iVar4 - 0x1900U < 0x1a0) {
      uVar5 = (ulong)(iVar4 - 0x1228);
    }
    else if (iVar4 - 0x1b00U < 0x150) {
      uVar5 = (ulong)(iVar4 - 0x1288);
    }
    else if (iVar4 - 0x1cd0U < 0x30) {
      uVar5 = (ulong)(iVar4 - 0x1308);
    }
    else {
      if (7 < iVar4 - 0x1df8U) {
        return 0;
      }
      uVar5 = (ulong)(iVar4 - 0x1400);
    }
    break;
  case 2:
    if (iVar4 - 0x2008U < 0x10) {
      uVar5 = (ulong)(iVar4 - 0x1608);
    }
    else if (iVar4 - 0x2060U < 0x28) {
      uVar5 = (ulong)(iVar4 - 0x1650);
    }
    else {
      if (7 < iVar4 - 0x20f0U) {
        bVar2 = iVar4 == 0x25cc;
        uVar3 = 5;
        goto LAB_004184ac;
      }
      uVar5 = (ulong)(iVar4 - 0x16b8);
    }
    break;
  default:
    return 0;
  case 10:
    if (iVar4 - 0xa800U < 0x2f8) {
      uVar5 = (ulong)(iVar4 - 0x9dc0);
    }
    else {
      if (0x3f < iVar4 - 0xabc0U) {
        return 0;
      }
      uVar5 = (ulong)(iVar4 - 0x9e88);
    }
    break;
  case 0xf:
    if (0xf < iVar4 - 0xfe00U) {
      return 0;
    }
    uVar5 = (ulong)(iVar4 - 0xf088);
    break;
  case 0x10:
    if (0x47 < iVar4 - 0x10a00U) {
      return 0;
    }
    uVar5 = (ulong)(iVar4 - 0xfc78);
    break;
  case 0x11:
    if (iVar4 - 0x11000U < 0xc0) {
      uVar5 = (ulong)(iVar4 - 0x10230);
    }
    else if (iVar4 - 0x11100U < 0x140) {
      uVar5 = (ulong)(iVar4 - 0x10270);
    }
    else if (iVar4 - 0x11280U < 0xf8) {
      uVar5 = (ulong)(iVar4 - 0x102b0);
    }
    else if (iVar4 - 0x11400U < 0xe0) {
      uVar5 = (ulong)(iVar4 - 0x10338);
    }
    else if (iVar4 - 0x11580U < 0x1c0) {
      uVar5 = (ulong)(iVar4 - 0x103d8);
    }
    else if (iVar4 - 0x11a00U < 0xa0) {
      uVar5 = (ulong)(iVar4 - 0x10698);
    }
    else if (iVar4 - 0x11c00U < 0xb8) {
      uVar5 = (ulong)(iVar4 - 0x107f8);
    }
    else {
      if (0x5f < iVar4 - 0x11d00U) {
        return 0;
      }
      uVar5 = (ulong)(iVar4 - 0x10840);
    }
  }
  return (&DAT_0046f008)[uVar5];
}

