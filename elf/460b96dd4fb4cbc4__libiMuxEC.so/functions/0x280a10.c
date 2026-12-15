// 功能：功能未能确认；检查 uVar9 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00280a10
// address: 0x280a10
// body: available
// range: 0x280a10-0x280b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280a10(char *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  
  iVar6 = param_3 % 3;
  if (iVar6 == 1) {
    uVar9 = (uint)*param_2;
    uVar4 = 0;
  }
  else if (iVar6 == 2) {
    uVar4 = (uint)*param_2;
    uVar9 = (uint)param_2[1];
  }
  else {
    uVar9 = 0;
    uVar4 = 0;
  }
  bVar3 = false;
  uVar5 = 0;
  pbVar2 = param_2 + iVar6;
  do {
    uVar1 = ((uint)uVar5 & 3) << 4 | uVar4 >> 4;
    if (uVar5 >> 2 != 0) {
      bVar3 = true;
    }
    uVar4 = (uVar4 & 0xf) << 2 | uVar9 >> 6;
    if (bVar3) {
      pcVar8 = param_1 + 1;
      *param_1 = s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0035bfb0[(int)(uVar5 >> 2)];
LAB_00280a6c:
      pcVar7 = pcVar8 + 1;
      *pcVar8 = s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0035bfb0[(int)uVar1];
LAB_00280a7c:
      param_1 = pcVar7 + 1;
      *pcVar7 = s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0035bfb0[(int)uVar4];
LAB_00280a8c:
      pcVar8 = param_1 + 1;
      bVar3 = true;
      *param_1 = s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0035bfb0[(int)(uVar9 & 0x3f)];
    }
    else {
      if (uVar1 != 0) {
        pcVar8 = param_1;
        goto LAB_00280a6c;
      }
      pcVar7 = param_1;
      if (uVar4 != 0) goto LAB_00280a7c;
      bVar3 = false;
      pcVar8 = param_1;
      if ((uVar9 & 0x3f) != 0) goto LAB_00280a8c;
    }
    if (param_3 <= iVar6) {
      *pcVar8 = '\0';
      return;
    }
    uVar5 = (ulong)*pbVar2;
    iVar6 = iVar6 + 3;
    uVar4 = (uint)pbVar2[1];
    uVar9 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    param_1 = pcVar8;
  } while( true );
}

