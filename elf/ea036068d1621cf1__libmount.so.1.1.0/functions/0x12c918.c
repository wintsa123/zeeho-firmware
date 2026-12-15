// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012c918
// address: 0x12c918
// body: available
// range: 0x12c918-0x12ca2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12c9a0 to 0x10b540 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c918(long param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *__dest;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar7 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar7;
  if (uVar7 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar4 = (ulong)(uVar2 >> 3) & 0x3f;
  __dest = (undefined8 *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  iVar3 = (int)uVar4;
  puVar5 = param_2;
  if (iVar3 != 0) {
    uVar7 = 0x40 - iVar3;
    puVar6 = (undefined8 *)((long)__dest + uVar4);
    if (param_3 < uVar7) {
      __dest = puVar6;
      goto LAB_0012c990;
    }
    puVar5 = (undefined8 *)((long)param_2 + (ulong)uVar7);
    param_3 = param_3 - uVar7;
    memcpy(puVar6,param_2,(ulong)uVar7);
    FUN_0012bf1c(param_1,__dest);
  }
  puVar6 = puVar5;
  for (uVar7 = param_3; 0x3f < uVar7; uVar7 = uVar7 - 0x40) {
    uVar1 = puVar6[1];
    *__dest = *puVar6;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    uVar1 = puVar6[3];
    *(undefined8 *)(param_1 + 0x28) = puVar6[2];
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    uVar1 = puVar6[5];
    *(undefined8 *)(param_1 + 0x38) = puVar6[4];
    *(undefined8 *)(param_1 + 0x40) = uVar1;
    uVar1 = puVar6[7];
    *(undefined8 *)(param_1 + 0x48) = puVar6[6];
    *(undefined8 *)(param_1 + 0x50) = uVar1;
    FUN_0012bf1c(param_1,__dest);
    puVar6 = puVar6 + 8;
  }
  uVar7 = param_3 >> 6;
  param_3 = param_3 + uVar7 * -0x40;
  param_2 = (undefined8 *)((long)puVar5 + (ulong)(uVar7 << 6));
LAB_0012c990:
  memcpy(__dest,param_2,(ulong)param_3);
  return;
}

