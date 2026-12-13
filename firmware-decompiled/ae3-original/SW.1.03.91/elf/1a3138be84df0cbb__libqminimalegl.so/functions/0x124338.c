// 功能：功能未能确认；可见对 FT_Outline_Get_CBox 的调用。
// rea decompile_all
// name: FUN_00124338
// address: 0x124338
// body: available
// range: 0x124338-0x124523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124338(long param_1,int param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if ((*(long *)(param_1 + 0x128) != 0) && ((*(uint *)(*(long *)(param_1 + 0x128) + 8) & 1) != 0)) {
    return;
  }
  if (param_3 == (long *)0x0) {
    lVar8 = 0;
    lVar9 = 0;
  }
  else {
    lVar9 = *param_3;
    lVar8 = param_3[1];
  }
  FT_Outline_Get_CBox(param_1 + 200,&local_20);
  local_20 = lVar9 + local_20;
  local_18 = lVar8 + local_18;
  local_10 = lVar9 + local_10;
  local_8 = lVar8 + local_8;
  if (param_2 == 3) {
    local_10 = local_10 + 0x15;
    local_20 = local_20 - 0x15;
    cVar7 = '\x05';
  }
  else if (param_2 == 4) {
    local_18 = local_18 - 0x15;
    local_8 = local_8 + 0x15;
    cVar7 = '\x06';
  }
  else {
    if (param_2 == 2) {
      if ((long)(local_10 - local_20) < 0x40) {
        local_10 = local_10 + 0x3f;
      }
      else {
        local_20 = local_20 + 0x20;
        local_10 = local_10 + 0x20;
      }
      if ((long)(local_8 - local_18) < 0x40) {
        uVar6 = local_8 + 0x3f;
      }
      else {
        local_18 = local_18 + 0x20;
        uVar6 = local_8 + 0x20;
      }
      cVar7 = '\x01';
      uVar2 = local_20;
      goto LAB_001243f0;
    }
    cVar7 = '\x02';
  }
  local_10 = local_10 + 0x3f;
  uVar6 = local_8 + 0x3f;
  uVar2 = local_20;
LAB_001243f0:
  local_8 = uVar6 & 0xffffffffffffffc0;
  local_10 = local_10 & 0xffffffffffffffc0;
  local_18 = local_18 & 0xffffffffffffffc0;
  local_20 = uVar2 & 0xffffffffffffffc0;
  uVar3 = local_10 - local_20 >> 6;
  iVar5 = (int)(local_8 - local_18 >> 6);
  if (cVar7 == '\x05') {
    uVar3 = uVar3 * 3;
    uVar4 = (int)uVar3 + 3U & 0xfffffffc;
  }
  else if (cVar7 == '\x06') {
    iVar5 = iVar5 * 3;
    uVar4 = (uint)uVar3;
  }
  else {
    uVar1 = ((long)(uVar3 + 0xf) >> 4) << 1;
    if (cVar7 != '\x01') {
      uVar1 = uVar3;
    }
    uVar4 = (uint)uVar1;
  }
  *(char *)(param_1 + 0xb2) = cVar7;
  *(undefined2 *)(param_1 + 0xb0) = 0x100;
  *(int *)(param_1 + 0x98) = iVar5;
  *(int *)(param_1 + 0x9c) = (int)uVar3;
  *(uint *)(param_1 + 0xa0) = uVar4;
  *(int *)(param_1 + 0xc0) = (int)((long)uVar2 >> 6);
  *(int *)(param_1 + 0xc4) = (int)((long)uVar6 >> 6);
  return;
}

