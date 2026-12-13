// 功能：功能未能确认；可见将 0xffffffff 写入 plVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_004a7e30
// address: 0x4a7e30
// body: available
// range: 0x4a7e30-0x4a7efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004a7e30(byte *param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  byte *pbVar6;
  long *plVar7;
  
  uVar2 = (uint)*param_1 << 4;
  for (pbVar6 = param_1; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
    uVar2 = uVar2 + *pbVar6;
  }
  lVar4 = (ulong)((uVar2 & 0x7fff) % 0x1f) * 8;
  plVar1 = *(long **)(DAT_00526e78 + lVar4);
  plVar7 = (long *)(DAT_00526e78 + lVar4);
  while ((plVar5 = plVar1, plVar5 != (long *)0x0 &&
         (iVar3 = FUN_00400fc0((long)plVar5 + 0x15,param_1), iVar3 != 0))) {
    plVar1 = (long *)*plVar5;
    plVar7 = plVar5;
  }
  if (param_2 != 0 && plVar5 == (long *)0x0) {
    lVar4 = FUN_00401240(param_1);
    plVar5 = (long *)FUN_004a5984(lVar4 + 0x18);
    *plVar7 = (long)plVar5;
    *(undefined4 *)(plVar5 + 2) = 0xffffffff;
    FUN_00401080((long)plVar5 + 0x15,param_1);
  }
  DAT_00526e80 = plVar7;
  return plVar5;
}

