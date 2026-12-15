// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: obexUtilReturnAuthenticatePointer
// address: 0x385f58
// body: available
// range: 0x385f58-0x3860df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
obexUtilReturnAuthenticatePointer
          (undefined1 param_1,undefined1 param_2,byte param_3,void *param_4,undefined1 param_5,
          byte param_6,void *param_7,undefined1 param_8,byte param_9,void *param_10,short *param_11)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  void *pvVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  
  uVar4 = (ushort)param_3;
  sVar7 = 3;
  if (param_4 != (void *)0x0 && uVar4 != 0) {
    sVar7 = uVar4 + 5;
  }
  uVar6 = (ushort)param_6;
  if (param_7 != (void *)0x0 && uVar6 != 0) {
    sVar7 = sVar7 + uVar6 + 2;
  }
  uVar5 = (ushort)param_9;
  if (param_10 != (void *)0x0 && uVar5 != 0) {
    sVar7 = sVar7 + uVar5 + 2;
  }
  puVar1 = (undefined1 *)CsrPmemAlloc(sVar7);
  *puVar1 = param_1;
  puVar1[2] = (char)sVar7;
  puVar1[1] = (char)((ushort)sVar7 >> 8);
  if (param_4 != (void *)0x0 && uVar4 != 0) {
    puVar1[4] = param_3;
    puVar1[3] = param_2;
    pvVar3 = memcpy(puVar1 + 5,param_4,(ulong)param_3);
    puVar2 = (undefined1 *)((long)pvVar3 + (ulong)param_3);
  }
  else {
    puVar2 = puVar1 + 3;
  }
  if (param_7 != (void *)0x0 && uVar6 != 0) {
    *puVar2 = param_5;
    puVar2[1] = param_6;
    pvVar3 = memcpy(puVar2 + 2,param_7,(ulong)param_6);
    puVar2 = (undefined1 *)((long)pvVar3 + (ulong)param_6);
  }
  if (param_10 != (void *)0x0 && uVar5 != 0) {
    *puVar2 = param_8;
    puVar2[1] = param_9;
    memcpy(puVar2 + 2,param_10,(ulong)param_9);
  }
  *param_11 = sVar7;
  return puVar1;
}

