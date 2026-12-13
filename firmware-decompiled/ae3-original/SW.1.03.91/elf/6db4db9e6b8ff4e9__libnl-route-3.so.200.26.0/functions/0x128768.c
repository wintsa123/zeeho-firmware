// 功能：功能未能确认；可见对 nl_cache_mngt_require_safe、nl_llproto2str 的调用。
// rea decompile_all
// name: FUN_00128768
// address: 0x128768
// body: available
// range: 0x128768-0x128997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128768(long param_1,undefined8 param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  char local_80 [128];
  
  lVar7 = *(long *)(param_1 + 0x10);
  bVar1 = lVar7 == 0;
  if (bVar1) {
    lVar7 = nl_cache_mngt_require_safe("route/link");
  }
  uVar4 = nl_llproto2str(*(undefined4 *)(param_1 + 0x4c),local_80,0x80);
  nl_dump_line(param_2,"%s %s ",param_1 + 0x38,uVar4);
  if ((*(long *)(param_1 + 0x78) != 0) && (iVar3 = nl_addr_iszero(), iVar3 == 0)) {
    uVar4 = nl_addr2str(*(undefined8 *)(param_1 + 0x78),local_80,0x80);
    nl_dump(param_2,"%s ",uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) {
    if (lVar7 == 0) {
      nl_dump(param_2,"master %d ",*(undefined4 *)(param_1 + 0x70));
    }
    else {
      lVar5 = rtnl_link_get(lVar7);
      puVar2 = &DAT_0014d839;
      if (lVar5 != 0) {
        puVar2 = (undefined *)(lVar5 + 0x38);
      }
      nl_dump(param_2,"master %s ",puVar2);
      if (lVar5 != 0) {
        rtnl_link_put(lVar5);
      }
    }
  }
  rtnl_link_flags2str(*(undefined4 *)(param_1 + 0x54),local_80,0x80);
  if (local_80[0] != '\0') {
    nl_dump(param_2,"<%s> ",local_80);
  }
  if (((uint)*(ulong *)(param_1 + 0x30) >> 1 & 1) != 0) {
    if ((lVar7 == 0) || ((*(ulong *)(param_1 + 0x30) >> 0x20 & 1) != 0)) {
      nl_dump(param_2,"slave-of %d ",*(undefined4 *)(param_1 + 0x60));
    }
    else {
      lVar5 = rtnl_link_get(lVar7);
      puVar2 = &DAT_0014d83d;
      if (lVar5 != 0) {
        puVar2 = (undefined *)(lVar5 + 0x38);
      }
      nl_dump(param_2,"slave-of %s ",puVar2);
      if (lVar5 != 0) {
        rtnl_link_put(lVar5);
      }
    }
  }
  if ((*(ulong *)(param_1 + 0x30) >> 0x20 & 1) != 0) {
    nl_dump(param_2,"link-netnsid %d ",*(undefined4 *)(param_1 + 100));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x18 & 1) != 0) {
    nl_dump(param_2,"group %u ",*(undefined4 *)(param_1 + 0x464));
  }
  if ((*(long *)(param_1 + 0x2e0) != 0) &&
     (pcVar6 = *(code **)(*(long *)(param_1 + 0x2e0) + 0x20), pcVar6 != (code *)0x0)) {
    (*pcVar6)(param_1,param_2);
  }
  FUN_001266a8(param_1,&LAB_00125c1c,param_2);
  nl_dump(param_2,"\n");
  if (bVar1) {
    nl_cache_put(lVar7);
  }
  return;
}

