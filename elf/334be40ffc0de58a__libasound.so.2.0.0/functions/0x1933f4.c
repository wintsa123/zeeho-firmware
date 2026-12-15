// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: snd1_ext_parm_mask_refine
// address: 0x1933f4
// body: available
// range: 0x1933f4-0x1934c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd1_ext_parm_mask_refine(uint *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint local_40 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_2 = param_2 + (-(param_3 >> 0x1f & 1) & 0xffffffe000000000 | (param_3 & 0xffffffff) << 5);
  if ((*(byte *)(param_2 + 0x18) & 1) == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_2 + 8);
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  for (lVar5 = 0; (uint)lVar5 < uVar2; lVar5 = lVar5 + 1) {
    uVar1 = *(uint *)(*(long *)(param_2 + 0x10) + lVar5 * 4);
    uVar3 = uVar1 >> 5;
    local_40[uVar3] = 1 << (ulong)(uVar1 & 0x1f) | local_40[uVar3];
  }
  if ((*param_1 != 0) || (uVar6 = 0xfffffffe, param_1[1] != 0)) {
    local_20 = *(undefined8 *)param_1;
    uStack_18 = *(undefined8 *)(param_1 + 2);
    uVar2 = *param_1 & local_40[0];
    local_10 = *(undefined8 *)(param_1 + 4);
    uStack_8 = *(undefined8 *)(param_1 + 6);
    uVar1 = param_1[1] & local_40[1];
    *param_1 = uVar2;
    param_1[1] = uVar1;
    if ((uVar2 != 0) || (uVar6 = 0xffffffea, uVar1 != 0)) {
      iVar4 = memcmp(param_1,&local_20,8);
      uVar6 = (ulong)(iVar4 != 0);
    }
  }
  return uVar6;
}

