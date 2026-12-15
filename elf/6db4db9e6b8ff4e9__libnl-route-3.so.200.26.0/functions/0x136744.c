// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: rtnl_link_vlan_set_egress_map
// address: 0x136744
// body: available
// range: 0x136744-0x1367fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_link_vlan_set_egress_map(long param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x440);
  if (*(undefined ***)(param_1 + 0x2e0) == &PTR_DAT_0016a9d0) {
    if (param_3 < 8) {
      if (*(uint *)(lVar7 + 0x34) <= *(uint *)(lVar7 + 0x30)) {
        iVar1 = *(uint *)(lVar7 + 0x34) + 0x20;
        pvVar4 = realloc(*(void **)(lVar7 + 0x38),(long)iVar1);
        if (pvVar4 == (void *)0x0) {
          return 0xfffffffb;
        }
        *(int *)(lVar7 + 0x34) = iVar1;
        *(void **)(lVar7 + 0x38) = pvVar4;
      }
      uVar2 = *(uint *)(lVar7 + 0x30);
      lVar6 = *(long *)(lVar7 + 0x38);
      lVar3 = (ulong)uVar2 * 8;
      *(undefined4 *)(lVar6 + lVar3) = param_2;
      *(uint *)(lVar6 + lVar3 + 4) = param_3;
      *(uint *)(lVar7 + 0x30) = uVar2 + 1;
      *(uint *)(lVar7 + 0x40) = *(uint *)(lVar7 + 0x40) | 8;
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffff9;
    }
  }
  else {
    uVar5 = 0xfffffff6;
  }
  return uVar5;
}

