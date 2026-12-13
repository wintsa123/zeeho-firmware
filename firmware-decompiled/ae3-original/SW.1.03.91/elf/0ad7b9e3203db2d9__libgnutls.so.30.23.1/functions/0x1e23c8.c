// 功能：功能未能确认；检查条件 param_2[3] < 0x7f。
// rea decompile_all
// name: FUN_001e23c8
// address: 0x1e23c8
// body: available
// range: 0x1e23c8-0x1e2527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e23c8(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[3] < 0x7f) {
    bVar4 = (&DAT_0021bbbb)[(int)(uint)param_2[3]];
  }
  else {
    bVar4 = 0xff;
  }
  if (param_2[2] < 0x7f) {
    bVar2 = (&DAT_0021bbbb)[(int)(uint)param_2[2]];
    uVar7 = (ulong)bVar2;
    if (bVar4 == 0xff) {
      return -0x22;
    }
    bVar1 = bVar4 | bVar2 << 6;
    if (bVar2 == 0xff) {
      bVar1 = bVar4;
    }
    param_1[2] = bVar1;
  }
  else {
    if (bVar4 == 0xff) {
      return -0x22;
    }
    param_1[2] = bVar4;
    uVar7 = 0xff;
  }
  if (param_2[1] < 0x7f) {
    bVar4 = (&DAT_0021bbbb)[(int)(uint)param_2[1]];
    if ((int)uVar7 == 0xff) {
      uVar7 = (ulong)bVar4;
      if (bVar4 == 0xff) goto LAB_001e24c8;
    }
    else {
      uVar7 = uVar7 >> 2 & 0xf;
      iVar6 = (int)uVar7;
      param_1[1] = (byte)uVar7;
      if (bVar4 == 0xff) goto LAB_001e24e4;
    }
    param_1[1] = param_1[1] | bVar4 << 4;
    iVar5 = 3;
    uVar7 = (ulong)bVar4;
  }
  else if ((int)uVar7 == 0xff) {
LAB_001e24c8:
    iVar5 = 2;
  }
  else {
    uVar7 = uVar7 >> 2 & 0xf;
    iVar6 = (int)uVar7;
    param_1[1] = (byte)uVar7;
LAB_001e24e4:
    uVar7 = 0xff;
    iVar5 = 3;
    if (iVar6 == 0) {
      iVar5 = 2;
    }
  }
  if (*param_2 < 0x7f) {
    cVar3 = (&DAT_0021bbbb)[(int)(uint)*param_2];
    if ((int)uVar7 == 0xff) {
      if (cVar3 == -1) goto LAB_001e2520;
    }
    else {
      uVar7 = uVar7 >> 4 & 3;
      iVar6 = (int)uVar7;
      *param_1 = (byte)uVar7;
      if (cVar3 == -1) goto LAB_001e251c;
    }
    *param_1 = *param_1 | cVar3 << 2;
  }
  else {
    if ((int)uVar7 != 0xff) {
      uVar7 = uVar7 >> 4 & 3;
      iVar6 = (int)uVar7;
      *param_1 = (byte)uVar7;
LAB_001e251c:
      if (iVar6 != 0) {
        return iVar5;
      }
    }
LAB_001e2520:
    iVar5 = iVar5 + -1;
  }
  return iVar5;
}

