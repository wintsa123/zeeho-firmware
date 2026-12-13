// 功能：功能未能确认；可见将 param_3 写入 lVar7 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0014e198
// address: 0x14e198
// body: available
// range: 0x14e198-0x14e31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e198(uint *param_1,int param_2,int param_3,undefined8 param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  int local_8;
  undefined4 uStack_4;
  
  if (param_3 < 0) {
    if (param_3 == -0x15) {
      param_2 = param_2 + -0x15;
      uVar9 = 3;
    }
    else {
      uVar9 = 1;
    }
    param_3 = 0;
  }
  else {
    uVar9 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0xffffffff;
  }
  uVar2 = *param_1;
  uVar8 = 0;
  lVar7 = *(long *)(param_1 + 2);
  while( true ) {
    if (uVar2 <= (uint)uVar8) break;
    if ((*(int *)(lVar7 + uVar8 * 0xc) == param_2) && (*(int *)(lVar7 + uVar8 * 0xc + 4) == param_3)
       ) goto LAB_0014e27c;
    uVar8 = uVar8 + 1;
  }
  uVar3 = param_1[1];
  uVar1 = uVar2 + 1;
  if ((uVar3 <= uVar1) && (local_8 = 0, uVar3 < uVar1)) {
    uVar2 = uVar2 + 8 & 0xfffffff8;
    uVar5 = FUN_00113dec(param_4,0xc,uVar3,uVar2,lVar7,&local_8);
    *(undefined8 *)(param_1 + 2) = uVar5;
    if (local_8 != 0) {
      return;
    }
    param_1[1] = uVar2;
  }
  lVar6 = (ulong)uVar1 * 0xc + -0xc;
  *param_1 = uVar1;
  lVar7 = *(long *)(param_1 + 2) + lVar6;
  *(int *)(*(long *)(param_1 + 2) + lVar6) = param_2;
  *(int *)(lVar7 + 4) = param_3;
  *(undefined4 *)(lVar7 + 8) = uVar9;
LAB_0014e27c:
  if (param_1[4] == 0) {
    iVar4 = FUN_0014e00c(param_1 + 4,param_4,&local_8);
    lVar7 = CONCAT44(uStack_4,local_8);
    if (iVar4 != 0) {
      return;
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 6) + (ulong)param_1[4] * 0x18 + -0x18;
  }
  iVar4 = FUN_0014e12c(lVar7,uVar8 & 0xffffffff,param_4);
  if ((iVar4 == 0) && (param_5 != (uint *)0x0)) {
    *param_5 = (uint)uVar8;
  }
  return;
}

