// 功能：功能未能确认；检查 param_3 与掩码 0xffff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002021d0
// address: 0x2021d0
// body: available
// range: 0x2021d0-0x20231f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002021d0(short *param_1,long param_2,uint param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_3 & 0xffff0000) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x10;
  }
  if ((param_3 >> uVar6 & 0xff00) != 0) {
    uVar6 = (uint)(short)((short)uVar6 + 8);
  }
  if ((param_3 >> uVar6 & 0xf0) != 0) {
    uVar6 = (uint)(short)((short)uVar6 + 4);
  }
  if ((param_3 >> uVar6 & 0xc) != 0) {
    uVar6 = (uint)(short)((short)uVar6 + 2);
  }
  if (((param_3 >> uVar6) >> 1 & 1) != 0) {
    uVar6 = (uint)(short)((short)uVar6 + 1);
  }
  if ((param_3 >> uVar6 & 1) != 0) {
    uVar6 = (uint)(short)((short)uVar6 + 1);
  }
  iVar5 = -1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    sVar2 = *param_1;
    if (sVar2 < 1) {
      sVar2 = -sVar2;
    }
    param_1 = param_1 + 1;
    iVar1 = (int)sVar2;
    if (sVar2 <= iVar5) {
      iVar1 = iVar5;
    }
    iVar5 = (int)(short)iVar1;
  }
  uVar4 = iVar5 * iVar5;
  if (uVar4 == 0) {
    uVar3 = 0;
  }
  else {
    if ((int)uVar4 < 0) {
      uVar4 = ~uVar4;
    }
    if ((uVar4 & 0xffff8000) == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0;
    }
    if ((uVar4 << uVar3 & 0xff800000) == 0) {
      uVar3 = (uint)(short)((short)uVar3 + 8);
    }
    if ((uVar4 << uVar3 & 0xf8000000) == 0) {
      uVar3 = (uint)(short)((short)uVar3 + 4);
    }
    if ((uVar4 << uVar3 & 0xe0000000) == 0) {
      uVar3 = (uint)(short)((short)uVar3 + 2);
    }
    if ((uVar4 << uVar3 & 0xc0000000) == 0) {
      uVar3 = (uint)(short)((short)uVar3 + 1);
    }
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else if (uVar6 < uVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)(short)((short)uVar6 - (short)uVar3);
  }
  return iVar5;
}

