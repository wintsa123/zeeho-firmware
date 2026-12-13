// 功能：功能未能确认；可见对 xt_xlate_add、xtables_ipaddr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00101018
// address: 0x101018
// body: available
// range: 0x101018-0x101173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5216c62ce9ea192412996d3f847e40ff1e9f576759abe20cac58b33b6bfc513a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101018(undefined8 param_1,long param_2)

{
  bool bVar1;
  char *pcVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,"dnat to ");
  if ((*(uint *)(lVar6 + 0x20) & 1) != 0) {
    uVar5 = xtables_ipaddr_to_numeric((void *)(lVar6 + 0x24));
    xt_xlate_add(param_1,&DAT_00101c70,uVar5);
    iVar4 = memcmp((void *)(lVar6 + 0x24),(void *)(lVar6 + 0x34),0x10);
    if (iVar4 != 0) {
      uVar5 = xtables_ipaddr_to_numeric((void *)(lVar6 + 0x34));
      xt_xlate_add(param_1,&DAT_00101c6f,uVar5);
    }
  }
  if ((*(uint *)(lVar6 + 0x20) >> 1 & 1) != 0) {
    xt_xlate_add(param_1,&DAT_00101c73,
                 *(ushort *)(lVar6 + 0x44) >> 8 | *(ushort *)(lVar6 + 0x44) << 8);
    uVar3 = *(ushort *)(lVar6 + 0x46);
    if (*(ushort *)(lVar6 + 0x44) != uVar3) {
      xt_xlate_add(param_1,&DAT_00101c78,uVar3 >> 8 | uVar3 << 8);
    }
    if ((*(uint *)(lVar6 + 0x20) >> 5 & 1) != 0) {
      xt_xlate_add(param_1,&DAT_00101c92,
                   *(ushort *)(lVar6 + 0x48) >> 8 | *(ushort *)(lVar6 + 0x48) << 8);
    }
  }
  bVar1 = (*(uint *)(lVar6 + 0x20) >> 2 & 1) != 0;
  if (bVar1) {
    xt_xlate_add(param_1," random");
  }
  if ((*(uint *)(lVar6 + 0x20) >> 3 & 1) != 0) {
    pcVar2 = " ";
    if (bVar1) {
      pcVar2 = ",";
    }
    xt_xlate_add(param_1,"%spersistent",pcVar2);
  }
  return 1;
}

