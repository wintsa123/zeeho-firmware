// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x130 处的操作。
// rea decompile_all
// name: FUN_00425b10
// address: 0x425b10
// body: available
// range: 0x425b10-0x425ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425b10(long param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  code **ppcVar7;
  code **ppcVar8;
  code **local_20;
  long lStack_18;
  code *local_10;
  undefined8 local_8;
  
  local_20 = &local_10;
  FUN_0040bb60(&local_20,"Content-Type","");
  ppcVar8 = local_20;
  if (lStack_18 != 0) {
    if (local_20 != (code **)((long)local_20 + lStack_18)) {
      ppcVar7 = local_20;
      do {
        bVar5 = *(byte *)ppcVar7;
        if ((((9 < (byte)(bVar5 - 0x30)) && (0x19 < (byte)(bVar5 + 0xbf))) &&
            (bVar5 != 0x21 && 4 < (byte)(bVar5 - 0x23))) &&
           (((1 < (byte)(bVar5 - 0x2a) && (1 < (byte)(bVar5 - 0x2d))) &&
            ((0x1c < (byte)(bVar5 + 0xa2) && ((bVar5 & 0xfd) != 0x7c)))))) goto LAB_00425c04;
        ppcVar7 = (code **)((long)ppcVar7 + 1);
      } while ((code **)((long)local_20 + lStack_18) != ppcVar7);
    }
    cVar6 = FUN_0040db78(param_3);
    if (cVar6 != '\0') {
                    /* try { // try from 00425cd8 to 00425cdb has its CatchHandler @ 00425ce4 */
      FUN_004206e0(param_1 + 0x48,0,&local_20,param_3);
      ppcVar8 = local_20;
    }
  }
LAB_00425c04:
  if (ppcVar8 != &local_10) {
    operator_delete(ppcVar8);
  }
  *(long *)(param_1 + 0x130) = param_2;
  if (param_2 != 0) {
    uVar1 = param_4[1];
    ppcVar8 = *(code ***)(param_1 + 0x138);
    lVar4 = *(long *)(param_1 + 0x140);
    *(undefined8 *)(param_1 + 0x138) = *param_4;
    *(undefined8 *)(param_1 + 0x140) = uVar1;
    *param_4 = local_20;
    param_4[1] = lStack_18;
    local_10 = *(code **)(param_1 + 0x148);
    uVar1 = *(undefined8 *)(param_1 + 0x150);
    uVar2 = param_4[3];
    *(undefined8 *)(param_1 + 0x148) = param_4[2];
    *(undefined8 *)(param_1 + 0x150) = uVar2;
    param_4[2] = 0;
    param_4[3] = local_8;
    local_20 = ppcVar8;
    lStack_18 = lVar4;
    local_8 = uVar1;
    if (local_10 != (code *)0x0) {
      (*local_10)(&local_20,&local_20,3);
    }
  }
  uVar1 = param_5[1];
  ppcVar8 = *(code ***)(param_1 + 0x158);
  uVar2 = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x158) = *param_5;
  *(undefined8 *)(param_1 + 0x160) = uVar1;
  *param_5 = local_20;
  param_5[1] = lStack_18;
  local_10 = *(code **)(param_1 + 0x168);
  uVar1 = *(undefined8 *)(param_1 + 0x170);
  uVar3 = param_5[3];
  *(undefined8 *)(param_1 + 0x168) = param_5[2];
  *(undefined8 *)(param_1 + 0x170) = uVar3;
  param_5[2] = 0;
  param_5[3] = local_8;
  if (local_10 != (code *)0x0) {
    local_20 = ppcVar8;
    lStack_18 = uVar2;
    local_8 = uVar1;
    (*local_10)(&local_20,&local_20,3);
  }
  *(undefined1 *)(param_1 + 0x178) = 0;
  return;
}

