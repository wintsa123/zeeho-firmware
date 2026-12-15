// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0029ecc4
// address: 0x29ecc4
// body: available
// range: 0x29ecc4-0x29edbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029ecc4(long *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  void *__dest;
  undefined1 *__dest_00;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_58 [88];
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar6 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_00229bf8();
  uVar1 = iVar2 + 1;
  uVar6 = uVar6 & 0x7fffffff;
  if ((cVar3 == '\0') && (uVar1 <= uVar6)) {
    lVar4 = *param_1;
    __dest = (void *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x58);
    if (__dest == (void *)0x0) goto LAB_0029ed20;
    __dest_00 = param_2;
  }
  else {
    __dest_00 = auStack_58;
    memcpy(__dest_00,param_2,0x58);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar6 > uVar1 || uVar1 == uVar6) {
      uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar5 = iVar2 + 1;
    }
    FUN_0029eaac(param_1,iVar2,uVar5,(ulong)(uVar6 <= uVar1 && uVar1 != uVar6) << 3);
    lVar4 = *param_1;
    __dest = (void *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x58);
    if (__dest == (void *)0x0) goto LAB_0029ed20;
  }
  memcpy(__dest,__dest_00,0x58);
LAB_0029ed20:
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

