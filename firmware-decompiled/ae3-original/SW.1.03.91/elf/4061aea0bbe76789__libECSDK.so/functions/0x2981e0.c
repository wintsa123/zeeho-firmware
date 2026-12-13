// 功能：功能未能确认；可见对 SameRDataBody、SameDomainName 的调用。
// rea decompile_all
// name: FUN_002981e0
// address: 0x2981e0
// body: available
// range: 0x2981e0-0x29846f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_002981e0(long param_1,long param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  if (((*(byte *)(param_2 + 8) & 0x32) == 0) || (*(long *)(param_2 + 0x50) != 0)) {
    return false;
  }
  for (plVar6 = *(long **)(param_1 + 0x3020); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if ((((((plVar6[1] & 0xffffffff0000U) == (*(ulong *)(param_3 + 8) & 0xffffffff0000)) &&
          (*(int *)(plVar6 + 3) == *(int *)(param_3 + 0x18))) &&
         (*(short *)((long)plVar6 + 0x14) == *(short *)(param_3 + 0x14))) &&
        ((*(int *)((long)plVar6 + 0x1c) == *(int *)(param_3 + 0x1c) &&
         (iVar3 = SameRDataBody(plVar6 + 1,*(long *)(param_3 + 0x30) + 4,SameDomainName), iVar3 != 0
         )))) && (iVar3 = SameDomainName(plVar6[5],*(undefined8 *)(param_3 + 0x28)), plVar4 = plVar6
                 , iVar3 != 0)) {
      while (*(long *)((long)plVar4 + 0x50) != 0) {
        plVar4 = (long *)*(long *)((long)plVar4 + 0x50);
      }
      if ((long *)param_2 == plVar4) {
        return false;
      }
    }
  }
  for (plVar6 = *(long **)(param_1 + 0x3028); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if ((((plVar6[1] & 0xffffffff0000U) == (*(ulong *)(param_3 + 8) & 0xffffffff0000)) &&
        (*(int *)(plVar6 + 3) == *(int *)(param_3 + 0x18))) &&
       ((*(short *)((long)plVar6 + 0x14) == *(short *)(param_3 + 0x14) &&
        (((*(int *)((long)plVar6 + 0x1c) == *(int *)(param_3 + 0x1c) &&
          (iVar3 = SameRDataBody(plVar6 + 1,*(long *)(param_3 + 0x30) + 4,SameDomainName),
          iVar3 != 0)) &&
         (iVar3 = SameDomainName(plVar6[5],*(undefined8 *)(param_3 + 0x28)), plVar4 = plVar6,
         iVar3 != 0)))))) {
      while (*(long *)((long)plVar4 + 0x50) != 0) {
        plVar4 = (long *)*(long *)((long)plVar4 + 0x50);
      }
      if ((long *)param_2 == plVar4) {
        return false;
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x3020);
  lVar1 = *(long *)(param_2 + 0x58);
  if (*(long *)(param_2 + 0x58) == 0) {
    lVar1 = param_2;
  }
  for (; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if (((((plVar6[1] & 0xffffffff0000U) == (*(ulong *)(param_3 + 8) & 0xffffffff0000)) &&
         (*(int *)(plVar6 + 3) == *(int *)(param_3 + 0x18))) &&
        ((*(short *)((long)plVar6 + 0x14) == *(short *)(param_3 + 0x14) &&
         ((*(int *)((long)plVar6 + 0x1c) == *(int *)(param_3 + 0x1c) &&
          (iVar3 = SameRDataBody(plVar6 + 1,*(long *)(param_3 + 0x30) + 4,SameDomainName),
          iVar3 != 0)))))) &&
       (iVar3 = SameDomainName(plVar6[5],*(undefined8 *)(param_3 + 0x28)), iVar3 != 0))
    goto LAB_00298430;
  }
  bVar2 = false;
LAB_0029845c:
  return *(int *)(param_2 + 0x75) == 0 || !bVar2;
LAB_00298430:
  while (lVar5 = *(long *)((long)plVar6 + 0x58), plVar6 != (long *)lVar5 && lVar5 != 0) {
    plVar6 = (long *)lVar5;
  }
  if ((long *)lVar1 == plVar6) {
    return false;
  }
  bVar2 = true;
  goto LAB_0029845c;
}

