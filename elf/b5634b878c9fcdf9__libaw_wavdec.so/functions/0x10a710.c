// 功能：功能未能确认；检查 uVar5 与掩码 0xf0f0f0f0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010a710
// address: 0x10a710
// body: available
// range: 0x10a710-0x10a7ab inclusive
// range: 0x10a7b0-0x10a803 inclusive
// range: 0x10a808-0x10a84f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a710(int param_1,int param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  
  iVar2 = -param_1;
  if (-1 < param_1) {
    iVar2 = param_1;
  }
  uVar6 = (int)(short)iVar2 >> 1;
  if (uVar6 == 0) {
    sVar7 = 0;
    uVar6 = 0;
  }
  else {
    uVar5 = uVar6 & 0xffff0000;
    iVar4 = 0x10;
    if (uVar5 == 0) {
      iVar4 = 0;
      uVar1 = uVar6 & 0xff00ff00;
      uVar5 = uVar6;
    }
    else {
      uVar1 = uVar6 & 0xff000000;
    }
    if (uVar1 != 0) {
      iVar4 = iVar4 + 8;
      uVar5 = uVar1;
    }
    if ((uVar5 & 0xf0f0f0f0) != 0) {
      iVar4 = iVar4 + 4;
      uVar5 = uVar5 & 0xf0f0f0f0;
    }
    if ((uVar5 & 0xcccccccc) == 0) {
      uVar5 = uVar5 & 0xaaaaaaaa;
    }
    else {
      iVar4 = iVar4 + 2;
      uVar5 = uVar5 & 0x88888888;
    }
    if (uVar5 == 0) {
      uVar6 = iVar4 + 1;
      sVar7 = (short)uVar6 * 0x80;
    }
    else {
      uVar6 = iVar4 + 2;
      sVar7 = (short)uVar6 * 0x80;
    }
  }
  iVar4 = (int)(param_4 - 1) >> 1;
  iVar2 = (int)(short)(((ushort)(((int)(short)iVar2 << 7) >> (uVar6 & 0x1f)) & 0x7f) +
                      (sVar7 - (short)(param_2 >> 2)));
  if ((iVar4 < 1) || (iVar2 < *param_3)) {
    if (-1 < param_1) {
      sVar7 = 0;
      if ((param_4 & 1) != 0) {
        return (int)(short)param_4;
      }
      goto LAB_0010a7e8;
    }
    sVar7 = 0;
  }
  else {
    iVar3 = 0;
    do {
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 1;
      if (iVar4 == iVar3) {
        iVar3 = iVar4;
        break;
      }
    } while (*param_3 <= iVar2);
    sVar7 = (short)iVar3;
    if (-1 < param_1) {
LAB_0010a7e8:
      return (int)sVar7;
    }
  }
  return (int)(short)(((short)iVar4 * 2 + 1) - sVar7);
}

