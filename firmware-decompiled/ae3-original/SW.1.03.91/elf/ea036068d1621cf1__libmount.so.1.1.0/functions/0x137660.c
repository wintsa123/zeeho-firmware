// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_00137660
// address: 0x137660
// body: available
// range: 0x137660-0x1377fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00137660(char *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  sVar4 = strlen(param_1);
  pcVar6 = param_1 + (long)(int)sVar4 + -1;
  if ((1 < (int)sVar4) && (iVar3 = memcmp(param_1,&DAT_0014211f,2), iVar3 == 0)) {
    param_1 = param_1 + 2;
  }
  uVar8 = 0;
  memset(param_2,0,param_3);
  while( true ) {
    if (pcVar6 < param_1) {
      return 0;
    }
    cVar2 = *pcVar6;
    iVar3 = (int)pcVar6[-(ulong)(cVar2 == ',')];
    uVar9 = iVar3 - 0x30;
    if (9 < uVar9) {
      iVar3 = tolower(iVar3);
      uVar9 = iVar3 - 0x57;
      if (5 < iVar3 - 0x61U) {
        uVar9 = 0xffffffff;
      }
    }
    if ((char)uVar9 == -1) break;
    uVar7 = (uint)uVar8;
    if (((uVar9 & 1) != 0) && (uVar8 >> 3 < param_3)) {
      lVar5 = (uVar8 >> 6) * 8;
      *(ulong *)((long)param_2 + lVar5) = *(ulong *)((long)param_2 + lVar5) | 1L << (uVar7 & 0x3f);
    }
    if (((uVar9 >> 1 & 1) != 0) && (uVar1 = uVar7 + 1, uVar1 >> 3 < param_3)) {
      lVar5 = (ulong)(uVar1 >> 6) * 8;
      *(ulong *)((long)param_2 + lVar5) = *(ulong *)((long)param_2 + lVar5) | 1L << (uVar1 & 0x3f);
    }
    if (((uVar9 >> 2 & 1) != 0) && (uVar1 = uVar7 + 2, uVar1 >> 3 < param_3)) {
      lVar5 = (ulong)(uVar1 >> 6) * 8;
      *(ulong *)((long)param_2 + lVar5) = *(ulong *)((long)param_2 + lVar5) | 1L << (uVar1 & 0x3f);
    }
    if (((uVar9 >> 3 & 1) != 0) && (uVar7 = uVar7 + 3, uVar7 >> 3 < param_3)) {
      lVar5 = (ulong)(uVar7 >> 6) * 8;
      *(ulong *)((long)param_2 + lVar5) = *(ulong *)((long)param_2 + lVar5) | 1L << (uVar7 & 0x3f);
    }
    pcVar6 = pcVar6 + -(ulong)(cVar2 == ',') + -1;
    uVar8 = uVar8 + 4;
  }
  return 0xffffffff;
}

