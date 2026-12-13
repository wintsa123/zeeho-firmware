// 功能：功能未能确认；可见对 rtnl_route_get_nnexthops、rtnl_route_nexthop_n 的调用。
// rea decompile_all
// name: FUN_00145054
// address: 0x145054
// body: available
// range: 0x145054-0x1452bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00145054(void *param_1,void *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  void *param6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *param6_00;
  undefined1 auStack_38 [56];
  
  iVar3 = *(int *)((long)param_2 + 0x28);
  if ((((*(char *)((long)param_2 + 0x38) == '\n') && (*(int *)((long)param_2 + 0x58) != 0xff)) &&
      (iVar2 = rtnl_route_get_nnexthops(param_2), iVar2 == 1)) &&
     ((lVar4 = rtnl_route_nexthop_n(param_2,0), lVar4 != 0 &&
      (lVar5 = rtnl_route_nh_get_gateway(), lVar5 != 0)))) {
    if (iVar3 == 0x18) {
      param6 = (void *)rtnl_route_nh_clone(lVar4);
      if (param6 == (void *)0x0) {
        return 0xfffffffb;
      }
      rtnl_route_add_nexthop(param_1,param6);
      if (1 < _nl_debug) {
        piVar6 = __errno_location();
        pFVar1 = _stderr;
        iVar3 = *piVar6;
        pcVar7 = (char *)nl_addr2str(*(undefined8 *)((long)param6 + 8),auStack_38,0x33);
        fprintf(pFVar1,"DBG<2>%20s:%-4u %s: Route obj %p updated. Added nexthop %p via %s\n",
                "lib/route/route_obj.c",0x20e,"route_update",param_1,param6,pcVar7);
        *piVar6 = iVar3;
      }
      return 0;
    }
    if (iVar3 == 0x19) {
      iVar3 = rtnl_route_get_nnexthops(param_1);
      if (1 < iVar3) {
        puVar8 = *(undefined8 **)((long)param_1 + 0xb8);
        while( true ) {
          param6_00 = puVar8 + -3;
          if (puVar8 == (undefined8 *)((long)param_1 + 0xb8)) {
            return 0;
          }
          iVar3 = rtnl_route_nh_compare(param6_00,lVar4,0xffffffff,0);
          if (iVar3 == 0) break;
          puVar8 = (undefined8 *)*puVar8;
        }
        rtnl_route_remove_nexthop(param_1,param6_00);
        if (1 < _nl_debug) {
          piVar6 = __errno_location();
          pFVar1 = _stderr;
          iVar3 = *piVar6;
          pcVar7 = (char *)nl_addr2str(puVar8[-2],auStack_38,0x33);
          fprintf(pFVar1,"DBG<2>%20s:%-4u %s: Route obj %p updated. Removed nexthop %p via %s\n",
                  "lib/route/route_obj.c",0x22a,"route_update",param_1,param6_00,pcVar7);
          *piVar6 = iVar3;
        }
        rtnl_route_nh_free(param6_00);
        return 0;
      }
    }
    else if (1 < _nl_debug) {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      fprintf(_stderr,
              "DBG<2>%20s:%-4u %s: Unknown action associated to object %p during route update\n",
              "lib/route/route_obj.c",0x234,"route_update",param_2);
      *piVar6 = iVar3;
    }
  }
  return 0xfffffff6;
}

