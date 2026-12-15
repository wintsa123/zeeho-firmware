// 功能：功能未能确认；可见对 nla_get_u16、__errno_location 的调用。
// rea decompile_all
// name: FUN_0013d970
// address: 0x13d970
// body: available
// range: 0x13d970-0x13daf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0013d970(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint param5;
  int iVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar2 = nla_get_u16(param_2);
  param5 = (uint)uVar2;
  if (uVar2 == 0) {
    if (1 < _nl_debug) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: RTA_ENCAP_TYPE should not be LWTUNNEL_ENCAP_NONE\n",
              "lib/route/nexthop_encap.c",0x46,"nh_encap_parse_msg");
      *piVar3 = iVar1;
    }
  }
  else {
    if (param5 < 7) {
      if (*(long *)(&DAT_00167d00 + (ulong)param5 * 0x10) != 0) {
                    /* WARNING: Could not emulate address calculation at 0x0013dae0 */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*(long *)(&DAT_00167d00 + (ulong)param5 * 0x10) + 0x10))
                          (param_1,param_3);
        return uVar4;
      }
      if (1 < _nl_debug) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: RTA_ENCAP_TYPE %s is not implemented\n",
                "lib/route/nexthop_encap.c",0x50,"nh_encap_parse_msg",
                (&PTR_DAT_00167cf8)[(ulong)param5 * 2]);
        *piVar3 = iVar1;
      }
      return 0xffffffea;
    }
    if (1 < _nl_debug) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: Unknown RTA_ENCAP_TYPE: %d\n","lib/route/nexthop_encap.c"
              ,0x4a,"nh_encap_parse_msg",param5);
      *piVar3 = iVar1;
    }
  }
  return 0xfffffff9;
}

