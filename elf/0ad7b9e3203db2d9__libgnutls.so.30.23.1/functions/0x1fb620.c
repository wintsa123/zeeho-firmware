// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001fb620
// address: 0x1fb620
// body: available
// range: 0x1fb620-0x1fbec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fb620(int *param_1,long param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar6 = *param_1;
  uVar1 = iVar6 + *param_3;
  iVar7 = param_1[1];
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^ param_3[1] ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar7 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *param_3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  iVar8 = param_1[2];
  uVar1 = iVar8 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  iVar9 = param_1[3];
  uVar1 = iVar9 + uVar2;
  iVar10 = param_1[4];
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar10 + uVar3;
  iVar11 = param_1[5];
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar11 + uVar2;
  iVar4 = param_1[6];
  iVar5 = param_1[7];
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar4 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar5 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar5 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar4 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar11 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar10 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar9 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar8 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar7 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar6 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar5 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar4 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar11 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar10 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar9 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar8 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar7 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar6 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar5 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar4 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar11 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar10 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar9 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar8 + uVar2;
  uVar3 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar3 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar7 + uVar3;
  uVar2 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          uVar2 ^ *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  uVar1 = iVar6 + uVar2;
  uVar12 = *(uint *)(param_2 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4);
  uVar13 = *(uint *)(param_2 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar14 = *(uint *)(param_2 + ((ulong)uVar1 & 0xff) * 4);
  uVar1 = *(uint *)(param_2 + (ulong)((uVar1 >> 0x18) + 0x300) * 4);
  *param_4 = uVar2;
  param_4[1] = uVar12 ^ uVar13 ^ uVar3 ^ uVar14 ^ uVar1;
  return;
}

