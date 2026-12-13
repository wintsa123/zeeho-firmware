// 功能：功能未能确认；可见对 mDNSPlatformMemZero、getDomainName 的调用。
// rea decompile_all
// name: FUN_0028e9d4
// address: 0x28e9d4
// body: available
// range: 0x28e9d4-0x28e9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_0028e9d4(undefined8 param_1,undefined8 param_2,undefined1 *param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  mDNSPlatformMemZero(param_5,0x310);
  *(long *)(param_5 + 0x1b0) = param_4;
  if (param_4 == 0) {
    *(undefined2 *)(param_5 + 0x1ce) = 0xffff;
  }
  puVar2 = (undefined1 *)getDomainName(param_1,param_2,param_3,param_5 + 0x1d0);
  if (puVar2 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
    debugf_("Malformed domain name in DNS question section");
  }
  else {
    puVar3 = puVar2 + 4;
    if (param_3 < puVar3) {
      puVar3 = (undefined1 *)0x0;
      debugf_("Malformed DNS question section -- no query type and class!");
    }
    else {
      uVar1 = DomainNameHashValue(param_5 + 0x1d0);
      *(undefined4 *)(param_5 + 8) = uVar1;
      *(ushort *)(param_5 + 0x2d0) = CONCAT11(*puVar2,puVar2[1]);
      *(ushort *)(param_5 + 0x2d2) = CONCAT11(puVar2[2],puVar2[3]);
    }
  }
  return puVar3;
}

