// 功能：功能未能确认；可见对 DomainNameHashValue、CacheGroupForName 的调用。
// rea decompile_all
// name: FUN_00298d40
// address: 0x298d40
// body: available
// range: 0x298d40-0x298e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00298d40(undefined8 param_1,ulong *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  uVar2 = DomainNameHashValue(param_2[4]);
  lVar4 = CacheGroupForName(param_1,uVar2 % 499,(int)param_2[2],param_2[4]);
  if (lVar4 != 0) {
    for (plVar5 = *(long **)(lVar4 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (param_2[3] == 0) {
        bVar1 = param_2[6] == plVar5[7];
      }
      else {
        bVar1 = plVar5[4] == param_2[3];
      }
      if ((((bVar1) && ((*param_2 & 0xffffffff0000) == (plVar5[1] & 0xffffffff0000U))) &&
          (*(short *)((long)param_2 + 0xc) == *(short *)((long)plVar5 + 0x14))) &&
         ((*(int *)((long)param_2 + 0x14) == *(int *)((long)plVar5 + 0x1c) &&
          (iVar3 = SameRDataBody(param_2,plVar5[6] + 4,SameDomainName), iVar3 != 0)))) {
        return (long)plVar5;
      }
    }
  }
  return 0;
}

