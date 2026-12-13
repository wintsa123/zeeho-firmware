// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00435ee4
// address: 0x435ee4
// body: available
// range: 0x435ee4-0x435fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x435f8c to 0x432ef4 FUN_00432ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435ee4(void)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  void *__dest;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  size_t __n;
  undefined8 uVar6;
  
  plVar5 = DAT_004be058;
  puVar1 = &DAT_004be000;
  __n = DAT_004be058[3];
  uVar4 = __n * 2;
  if (uVar4 < __n) {
    puVar1 = (undefined4 *)FUN_00433874("out of memory");
  }
  if (uVar4 < 0x80) {
    uVar4 = uVar4 + 0x80;
  }
  pvVar3 = (void *)plVar5[1];
  if ((pvVar3 == (long *)*plVar5 + 1) && ((long *)*plVar5 != plVar5 + 4)) {
    *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
    plVar5 = *(long **)(puVar1 + 0x16);
    uVar6 = *(undefined8 *)*plVar5;
    puVar2 = (undefined8 *)FUN_00408b70((undefined8 *)*plVar5,uVar4 + 8);
    *puVar2 = uVar6;
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)(puVar2 + 1);
    plVar5[2] = (long)(puVar2 + 1) + uVar4;
    plVar5[3] = uVar4;
    FUN_00432ef4();
    return;
  }
  __dest = (void *)FUN_00433ef4(uVar4);
  pvVar3 = memcpy(__dest,pvVar3,__n);
  plVar5[1] = (long)pvVar3;
  plVar5[3] = plVar5[3] + uVar4;
  return;
}

