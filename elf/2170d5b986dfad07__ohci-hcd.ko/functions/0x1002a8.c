// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001002a8
// address: 0x1002a8
// body: available
// range: 0x1002a8-0x1003db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001002a8(long param_1,uint param_2,long param_3,int param_4,long param_5,int param_6)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  
  _mcount();
  plVar2 = *(long **)(param_5 + 8);
  uVar1 = param_2 & 0x10000;
  if ((*(ushort *)(plVar2 + 1) - 1 != param_6) || ((*(uint *)(param_5 + 100) >> 7 & 1) != 0)) {
    param_2 = param_2 | 0xc00000;
  }
  lVar4 = *plVar2;
  uVar6 = (uint)param_3;
  if (param_4 == 0) {
    uVar6 = 0;
  }
  lVar3 = plVar2[(long)param_6 + 4];
  puVar5 = *(uint **)(lVar4 + 0x18);
  plVar2[(long)param_6 + 4] = (long)puVar5;
  *(long *)(lVar4 + 0x18) = lVar3;
  lVar4 = *plVar2;
  *(long *)(puVar5 + 0x10) = param_3;
  if (param_4 == 0) {
    param_3 = 0;
  }
  *(char *)(puVar5 + 5) = (char)param_6;
  *puVar5 = param_2;
  *(long *)(puVar5 + 6) = lVar4;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  *(long *)(puVar5 + 0xc) = param_5;
  if (uVar1 == 0) {
    puVar5[1] = uVar6;
  }
  else {
    puVar5[1] = uVar6 & 0xfffff000;
    *(ushort *)(puVar5 + 4) = (ushort)param_3 & 0xfff | 0xe000;
  }
  if (param_3 == 0) {
    puVar5[3] = 0;
  }
  else {
    puVar5[3] = param_4 + -1 + uVar6;
  }
  puVar5[2] = (uint)*(undefined8 *)(lVar3 + 0x38);
  plVar2 = *(long **)(lVar4 + 0x38);
  *(uint **)(lVar4 + 0x38) = puVar5 + 0x12;
  *(long *)(puVar5 + 0x12) = lVar4 + 0x30;
  *(long **)(puVar5 + 0x14) = plVar2;
  *plVar2 = (long)(puVar5 + 0x12);
  param_1 = param_1 + ((ulong)((uint)(*(ulong *)(puVar5 + 0xe) >> 6) ^
                              (uint)*(ulong *)(puVar5 + 0xe)) & 0x3f) * 8;
  *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(param_1 + 0x150);
  *(uint **)(param_1 + 0x150) = puVar5;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(puVar5 + 6) + 4) = puVar5[2];
  return;
}

