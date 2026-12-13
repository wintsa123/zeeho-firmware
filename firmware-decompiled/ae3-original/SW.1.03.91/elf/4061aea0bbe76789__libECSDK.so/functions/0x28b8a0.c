// 功能：功能未能确认；可见对 DomainNameLengthLimit 的调用。
// rea decompile_all
// name: AppendDomainName
// address: 0x28b8a0
// body: available
// range: 0x28b8a0-0x28b95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * AppendDomainName(long param_1,byte *param_2)

{
  ulong uVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  ulong uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  uVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100);
  uVar4 = (ulong)*param_2;
  puVar6 = (undefined1 *)(param_1 + ((uVar1 & 0xffff) - 1));
  if (*param_2 == 0) {
    return puVar6;
  }
  if (puVar6 + uVar4 + 1 <= (undefined1 *)(param_1 + 0xff)) {
    while( true ) {
      puVar3 = puVar6;
      pbVar5 = param_2;
      while( true ) {
        pbVar5 = pbVar5 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = (char)uVar4;
        if ((int)(uint)*param_2 < (int)puVar2 - (int)puVar6) break;
        uVar4 = (ulong)*pbVar5;
        puVar3 = puVar2;
      }
      *puVar2 = 0;
      uVar4 = (ulong)*pbVar5;
      if (*pbVar5 == 0) {
        return puVar2;
      }
      if ((undefined1 *)(param_1 + 0xff) < puVar2 + uVar4 + 1) break;
      param_2 = pbVar5;
      puVar6 = puVar2;
    }
  }
  return (undefined1 *)0x0;
}

