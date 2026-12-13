// 功能：功能未能确认；可见对 rtnl_link_has_vf_list、rtnl_link_vf_alloc 的调用。
// rea decompile_all
// name: FUN_00134998
// address: 0x134998
// body: available
// range: 0x134998-0x134ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134998(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *__dest;
  long lVar3;
  undefined8 uVar4;
  void *__dest_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *__src;
  undefined8 *local_8;
  
  local_8 = (undefined8 *)0x0;
  iVar1 = rtnl_link_has_vf_list(param_2);
  if (iVar1 != 0) {
    plVar2 = (long *)rtnl_link_vf_alloc();
    *(long **)(param_1 + 0x4a0) = plVar2;
    if (plVar2 == (long *)0x0) {
      return 0xfffffffb;
    }
    puVar7 = *(undefined8 **)(param_2 + 0x4a0);
    puVar5 = (undefined8 *)*puVar7;
    puVar6 = (undefined8 *)*puVar5;
    while (puVar5 != puVar7) {
      __dest = (long *)rtnl_link_vf_alloc();
      if (__dest == (long *)0x0) {
        return 0xfffffffb;
      }
      memcpy(__dest,puVar5,0x98);
      if ((*(uint *)((long)puVar5 + 0x14) >> 1 & 1) != 0) {
        lVar3 = nl_addr_clone(puVar5[7]);
        if (lVar3 == 0) {
          return 0xfffffffb;
        }
        __dest[7] = lVar3;
      }
      if ((*(uint *)((long)puVar5 + 0x14) >> 2 & 1) != 0) {
        puVar5 = (undefined8 *)puVar5[0x12];
        __src = (void *)puVar5[1];
        uVar4 = rtnl_link_vf_vlan_alloc(&local_8,*(undefined4 *)((long)puVar5 + 4));
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar4 = puVar5[1];
        __dest_00 = (void *)local_8[1];
        *local_8 = *puVar5;
        local_8[1] = uVar4;
        memcpy(__dest_00,__src,(long)*(int *)((long)local_8 + 4) << 3);
        __dest[0x12] = (long)local_8;
      }
      lVar3 = *plVar2;
      *plVar2 = (long)__dest;
      __dest[1] = (long)plVar2;
      *(long **)(lVar3 + 8) = __dest;
      *__dest = lVar3;
      puVar5 = puVar6;
      plVar2 = __dest;
      puVar6 = (undefined8 *)*puVar6;
    }
  }
  return 0;
}

