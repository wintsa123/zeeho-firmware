// 功能：功能未能确认；可见对 xt_xlate_add、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00100cf4
// address: 0x100cf4
// body: available
// range: 0x100cf4-0x100eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e89783092a520daa67e4e43094d5b1c5dfb4f4c28baa14bdef871a063b3f3c8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100cf4(undefined8 param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,"snat to ");
  uVar1 = *(uint *)(lVar8 + 0x20) & 2;
  if ((*(uint *)(lVar8 + 0x20) & 1) != 0) {
    pcVar7 = "[";
    if (uVar1 == 0) {
      pcVar7 = "";
    }
    uVar6 = xtables_ip6addr_to_numeric((void *)(lVar8 + 0x24));
    pcVar3 = "]";
    if (uVar1 == 0) {
      pcVar3 = "";
    }
    xt_xlate_add(param_1,"%s%s%s",pcVar7,uVar6,pcVar3);
    iVar5 = memcmp((void *)(lVar8 + 0x24),(void *)(lVar8 + 0x34),0x10);
    if (iVar5 != 0) {
      uVar6 = xtables_ip6addr_to_numeric((void *)(lVar8 + 0x34));
      xt_xlate_add(param_1,&DAT_00101439,pcVar7,uVar6,pcVar3);
    }
  }
  if (uVar1 != 0) {
    xt_xlate_add(param_1,&DAT_00101441,
                 *(ushort *)(lVar8 + 0x44) >> 8 | *(ushort *)(lVar8 + 0x44) << 8);
    uVar4 = *(ushort *)(lVar8 + 0x46);
    if (*(ushort *)(lVar8 + 0x44) != uVar4) {
      xt_xlate_add(param_1,&DAT_00101446,uVar4 >> 8 | uVar4 << 8);
    }
  }
  bVar2 = (*(uint *)(lVar8 + 0x20) >> 2 & 1) != 0;
  if (bVar2) {
    xt_xlate_add(param_1," random");
  }
  if ((*(uint *)(lVar8 + 0x20) >> 4 & 1) == 0) {
    pcVar7 = " ";
  }
  else {
    pcVar7 = " ";
    if (bVar2) {
      pcVar7 = ",";
    }
    xt_xlate_add(param_1,"%sfully-random",pcVar7);
    bVar2 = true;
  }
  if ((*(uint *)(lVar8 + 0x20) >> 3 & 1) != 0) {
    if (bVar2) {
      pcVar7 = ",";
    }
    xt_xlate_add(param_1,"%spersistent",pcVar7);
  }
  return 1;
}

