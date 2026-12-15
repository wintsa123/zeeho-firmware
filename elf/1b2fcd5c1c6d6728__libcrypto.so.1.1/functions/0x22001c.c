// 功能：功能未能确认；检查 uVar3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0022001c
// address: 0x22001c
// body: available
// range: 0x22001c-0x220193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022001c(long param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  ulong uVar10;
  
  if (param_1 == 0) {
    puVar5 = &DAT_002b8bec;
  }
  else {
    puVar5 = &DAT_002b8bec;
    if ((*(uint *)(param_1 + 0x5c) & 2) != 0) {
      puVar5 = &DAT_002b8c6c;
    }
  }
  for (; ((-1 < (char)*param_3 && (puVar5[*param_3] == -0x20)) && (0 < param_4));
      param_4 = param_4 + -1) {
    param_3 = param_3 + 1;
  }
  for (uVar3 = (long)param_4; 3 < (int)uVar3; uVar3 = uVar3 - 1) {
    if ((char)param_3[uVar3 - 1] < '\0') {
      bVar1 = 0xff;
    }
    else {
      bVar1 = puVar5[param_3[uVar3 - 1]];
    }
    if ((bVar1 | 0x13) != 0xf3) break;
  }
  if ((uVar3 & 3) == 0) {
    pbVar8 = param_2;
    for (pbVar6 = param_3; iVar2 = (int)pbVar8 - (int)param_2,
        (int)pbVar6 - (int)param_3 < (int)uVar3; pbVar6 = pbVar6 + 4) {
      if ((char)*pbVar6 < '\0') {
        uVar4 = 0xff;
      }
      else {
        uVar4 = (ulong)(byte)puVar5[*pbVar6];
      }
      if ((char)pbVar6[1] < '\0') {
        uVar10 = 0xff;
      }
      else {
        uVar10 = (ulong)(byte)puVar5[pbVar6[1]];
      }
      if ((char)pbVar6[2] < '\0') {
        uVar7 = 0xff;
      }
      else {
        uVar7 = (ulong)(byte)puVar5[pbVar6[2]];
      }
      if ((char)pbVar6[3] < '\0') {
        uVar9 = 0xff;
      }
      else {
        uVar9 = (uint)(byte)puVar5[pbVar6[3]];
      }
      if ((((uint)uVar4 >> 7 != 0) || ((uint)uVar10 >> 7 != 0)) ||
         (((uint)uVar7 >> 7 != 0 || (uVar9 >> 7 != 0)))) goto LAB_00220094;
      *pbVar8 = (byte)((uVar4 << 0x12) >> 0x10) | (byte)((uVar10 << 0xc) >> 0x10);
      pbVar8[1] = (byte)((uVar10 << 0xc) >> 8) | (byte)((uVar7 << 6) >> 8);
      pbVar8[2] = (byte)(uVar7 << 6) | (byte)uVar9;
      pbVar8 = pbVar8 + 3;
    }
  }
  else {
LAB_00220094:
    iVar2 = -1;
  }
  return iVar2;
}

