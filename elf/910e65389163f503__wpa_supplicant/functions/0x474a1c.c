// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00474a1c
// address: 0x474a1c
// body: available
// range: 0x474a1c-0x474b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x474ad8 to 0x4162a8 FUN_004162a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00474a1c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  if (*(long *)(param_1 + 0x148) == 0) {
    return;
  }
  FUN_004161dc(1,"EAP: processing NAK (current EAP method index %d)",
               *(undefined4 *)(param_1 + 0x150));
  FUN_004162a8(1,"EAP: configured methods",*(undefined8 *)(param_1 + 0x148),0x40);
  FUN_004162a8(1,"EAP: list of methods supported by the peer",param_2,param_3);
  uVar6 = (ulong)*(uint *)(param_1 + 0x150);
LAB_00474a90:
  iVar5 = (int)uVar6;
  lVar4 = *(long *)(param_1 + 0x148);
  if (iVar5 < 8) {
    uVar3 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
    if (*(int *)(lVar4 + uVar3) != 0) goto LAB_00474af4;
    uVar1 = *(uint *)((long)(lVar4 + uVar3) + 4);
    if (uVar1 != 0) goto LAB_00474b1c;
  }
  FUN_004162a8(1,"EAP: new list of configured methods",lVar4,0x40);
  return;
LAB_00474b1c:
  for (lVar2 = 0; param_3 != lVar2; lVar2 = lVar2 + 1) {
    if (*(byte *)(param_2 + lVar2) == uVar1) {
      uVar6 = (ulong)(iVar5 + 1);
      goto LAB_00474a90;
    }
  }
LAB_00474af4:
  if (iVar5 != 7) {
    memmove((void *)(lVar4 + uVar3),(void *)(lVar4 + uVar3 + 8),
            -(ulong)(7U - iVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)(7U - iVar5) << 3);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x148) + 0x38) = 0;
  goto LAB_00474a90;
}

