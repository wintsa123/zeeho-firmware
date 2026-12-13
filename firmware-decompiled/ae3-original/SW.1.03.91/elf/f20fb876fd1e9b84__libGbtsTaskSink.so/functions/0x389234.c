// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00389234
// address: 0x389234
// body: available
// range: 0x389234-0x389337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3892bc to 0x385bb4 FUN_00385bb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00389234(long param_1,ushort param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  long lVar4;
  void *__dest;
  undefined2 *puVar5;
  
  uVar1 = *(undefined1 *)((long)param_3 + 1);
  uVar2 = *(undefined1 *)(param_3 + 1);
  *(ushort *)(param_1 + 0x50) = param_2;
  uVar3 = CONCAT11(uVar1,uVar2);
  *(ushort *)(param_1 + 0x4e) = uVar3;
  if (*(ushort *)(param_1 + 0x4c) < uVar3) {
    if (*(long *)(param_1 + 0x110) == 0) {
      puVar5 = (undefined2 *)CsrPmemAlloc(3);
      *(undefined2 **)(param_1 + 0x58) = puVar5;
      *puVar5 = *param_3;
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_3 + 1);
      if (*(ushort *)(param_1 + 0x4e) <= param_2) {
        FUN_0038894c(param_1);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x72) = 0xc;
      *(undefined2 *)(param_1 + 0x74) = 0x24;
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0x19;
      FUN_00384518();
    }
  }
  else {
    if (uVar3 <= param_2) {
      *(undefined2 **)(param_1 + 0x58) = param_3;
      FUN_003890e0();
      lVar4 = *(long *)(param_1 + 0x118);
      goto joined_r0x003892f0;
    }
    __dest = (void *)CsrPmemAlloc(uVar3);
    *(void **)(param_1 + 0x58) = __dest;
    memcpy(__dest,param_3,(ulong)param_2);
  }
  CsrPmemFree(param_3);
  lVar4 = *(long *)(param_1 + 0x118);
joined_r0x003892f0:
  if (lVar4 == 0) {
    return;
  }
  FUN_00385bb4(param_1);
  return;
}

