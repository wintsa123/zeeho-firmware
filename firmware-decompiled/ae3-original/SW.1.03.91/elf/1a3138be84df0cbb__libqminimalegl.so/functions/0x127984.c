// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00127984
// address: 0x127984
// body: available
// range: 0x127984-0x127b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00127984(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  int local_4;
  
  uVar6 = *param_1;
  local_4 = 0;
  uVar2 = *(uint *)(param_1 + 1);
  uVar1 = (int)*(short *)((long)param_1 + 0x1a) + (int)*(short *)((long)param_1 + 0x62) + param_2;
  if (uVar2 < uVar1) {
    uVar1 = uVar1 + 7 & 0xfffffff8;
    if (0x7fff < uVar1) {
      return 10;
    }
    uVar8 = (ulong)uVar2;
    uVar7 = (ulong)uVar1;
    uVar4 = FUN_001278a4(uVar6,0x10,uVar8,uVar7,param_1[4],&local_4);
    param_1[4] = uVar4;
    if (local_4 != 0) goto LAB_00127b34;
    uVar4 = FUN_001278a4(uVar6,1,uVar8,uVar7,param_1[5],&local_4);
    param_1[5] = uVar4;
    if (local_4 != 0) goto LAB_00127b34;
    if (*(char *)((long)param_1 + 0x14) != '\0') {
      lVar5 = FUN_001278a4(uVar6,0x10,uVar2 << 1,uVar1 << 1,param_1[8],&local_4);
      param_1[8] = lVar5;
      if (local_4 != 0) goto LAB_00127b34;
      memmove((void *)(lVar5 + uVar7 * 0x10),(void *)(lVar5 + uVar8 * 0x10),uVar8 * 0x10);
      param_1[9] = param_1[8] + uVar7 * 0x10;
    }
    bVar3 = true;
    *(uint *)(param_1 + 1) = uVar1;
  }
  else {
    bVar3 = false;
  }
  uVar1 = (int)*(short *)(param_1 + 3) + (int)*(short *)(param_1 + 0xc) + param_3;
  if (*(uint *)((long)param_1 + 0xc) < uVar1) {
    uVar1 = uVar1 + 3 & 0xfffffffc;
    if (0x7fff < uVar1) {
      return 10;
    }
    uVar6 = FUN_001278a4(uVar6,2,*(uint *)((long)param_1 + 0xc),uVar1,param_1[6],&local_4);
    param_1[6] = uVar6;
    if (local_4 != 0) goto LAB_00127b34;
    *(uint *)((long)param_1 + 0xc) = uVar1;
LAB_00127b14:
    FUN_001217f4(param_1);
  }
  else if (bVar3) goto LAB_00127b14;
  if (local_4 == 0) {
    return 0;
  }
LAB_00127b34:
  FUN_00126134(param_1);
  return local_4;
}

