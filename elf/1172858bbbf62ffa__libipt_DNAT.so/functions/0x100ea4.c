// 功能：功能未能确认；可见对 xt_xlate_add、xtables_ipaddr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00100ea4
// address: 0x100ea4
// body: available
// range: 0x100ea4-0x101017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5216c62ce9ea192412996d3f847e40ff1e9f576759abe20cac58b33b6bfc513a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100ea4(undefined8 param_1,long param_2)

{
  long lVar1;
  ushort uVar2;
  bool bVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  int local_8 [2];
  
  pcVar5 = " ";
  lVar7 = *(long *)(param_2 + 8);
  bVar3 = false;
  for (uVar6 = 0; (uint)uVar6 < *(uint *)(lVar7 + 0x20); uVar6 = (ulong)((uint)uVar6 + 1)) {
    lVar1 = lVar7 + uVar6 * 0x10;
    xt_xlate_add(param_1,"dnat to ");
    if ((*(uint *)(lVar1 + 0x24) & 1) != 0) {
      local_8[0] = *(int *)(lVar1 + 0x28);
      uVar4 = xtables_ipaddr_to_numeric(local_8);
      xt_xlate_add(param_1,&DAT_00101c70,uVar4);
      if (*(int *)(lVar1 + 0x2c) != *(int *)(lVar1 + 0x28)) {
        local_8[0] = *(int *)(lVar1 + 0x2c);
        uVar4 = xtables_ipaddr_to_numeric(local_8);
        xt_xlate_add(param_1,&DAT_00101c6f,uVar4);
      }
    }
    if ((*(uint *)(lVar1 + 0x24) >> 1 & 1) != 0) {
      xt_xlate_add(param_1,&DAT_00101c73,
                   *(ushort *)(lVar1 + 0x30) >> 8 | *(ushort *)(lVar1 + 0x30) << 8);
      uVar2 = *(ushort *)(lVar1 + 0x32);
      if (*(ushort *)(lVar1 + 0x30) != uVar2) {
        xt_xlate_add(param_1,&DAT_00101c78,uVar2 >> 8 | uVar2 << 8);
      }
    }
    if ((*(uint *)(lVar1 + 0x24) >> 2 & 1) != 0) {
      bVar3 = true;
      xt_xlate_add(param_1," random");
    }
    if ((*(uint *)(lVar1 + 0x24) >> 3 & 1) != 0) {
      if (bVar3) {
        pcVar5 = ",";
      }
      xt_xlate_add(param_1,"%spersistent",pcVar5);
    }
  }
  return 1;
}

