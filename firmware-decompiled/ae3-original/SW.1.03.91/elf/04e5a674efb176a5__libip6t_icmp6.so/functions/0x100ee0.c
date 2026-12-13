// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100ee0
// address: 0x100ee0
// body: available
// range: 0x100ee0-0x100fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9dfce228ea899f16987491f5be729c61306ebe2a9c36142cf524ecebf4abf79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100ee0(undefined8 param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_2 + 8);
  pcVar1 = "";
  if ((*(byte *)(lVar6 + 0x23) & 1) != 0) {
    pcVar1 = " !=";
  }
  xt_xlate_add(param_1,"icmpv6 type%s ",pcVar1);
  if (*(byte *)(lVar6 + 0x21) != *(byte *)(lVar6 + 0x22)) {
    uVar2 = *(byte *)(lVar6 + 0x20) - 0x85;
    if ((uVar2 < 5) &&
       (puVar3 = (&PTR_s_nd_router_solicit_00111ba0)[uVar2], puVar3 != (undefined *)0x0)) {
LAB_00100f4c:
      xt_xlate_add(param_1,puVar3);
      return 1;
    }
    uVar5 = 0;
    pbVar4 = &DAT_00111bd0;
    do {
      if ((((uint)*(byte *)(lVar6 + 0x20) == (uint)*pbVar4) &&
          (*(byte *)(lVar6 + 0x21) == pbVar4[1])) && (*(byte *)(lVar6 + 0x22) == pbVar4[2])) {
        puVar3 = (&PTR_s_destination_unreachable_00111bc8)[uVar5 * 2];
        goto LAB_00100f4c;
      }
      uVar2 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar2;
      pbVar4 = pbVar4 + 0x10;
    } while (uVar2 != 0x1c);
  }
  return 0;
}

