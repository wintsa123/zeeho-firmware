// 功能：功能未能确认；检查 param_1 与掩码 0xff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010b3dc
// address: 0x10b3dc
// body: available
// range: 0x10b3dc-0x10b4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b3dc(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  short sVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar1 = param_1 & 0xffff;
  uVar2 = (ulong)uVar1;
  if (uVar1 == 1) {
    *param_2 = 1;
    param_2[0x80] = 1;
    param_2[0x40] = 0;
    param_2[0xc0] = 0xffffffe0;
    uVar3 = 0;
  }
  else {
    if (uVar1 == 0) {
      iVar6 = 0;
    }
    else {
      if ((param_1 & 0xff00) == 0) {
        iVar6 = 8;
        uVar7 = (param_1 & 0xff) << 8;
      }
      else {
        iVar6 = 0x10;
        uVar7 = uVar1;
      }
      if ((uVar7 & 0xf000) == 0) {
        iVar6 = iVar6 + -4;
        uVar7 = (uVar7 & 0xfff) << 4;
      }
      sVar4 = (short)uVar7;
      if ((uVar7 & 0xc000) == 0) {
        iVar6 = iVar6 + -2;
        sVar4 = (short)((uVar7 & 0x3fff) << 2);
      }
      iVar6 = iVar6 + (~(int)sVar4 >> 0x1f);
    }
    uVar7 = iVar6 + 0x1f;
    uVar8 = 1L << ((ulong)uVar7 & 0x3f);
    uVar1 = uVar1 >> 1;
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar8 / uVar2;
    }
    if (uVar8 == uVar5 * uVar2) {
      uVar5 = uVar5 >> 1;
      uVar7 = iVar6 + 0x1e;
    }
    else if ((ulong)(ushort)uVar1 < uVar8 - uVar5 * uVar2) {
      uVar5 = uVar5 + 1;
    }
    else {
      uVar1 = uVar1 + 1;
    }
    *param_2 = (int)uVar5;
    param_2[0x40] = uVar1;
    uVar3 = 1;
    param_2[0x80] = 1;
    param_2[0xc0] = uVar7 - 0x20;
  }
  return uVar3;
}

