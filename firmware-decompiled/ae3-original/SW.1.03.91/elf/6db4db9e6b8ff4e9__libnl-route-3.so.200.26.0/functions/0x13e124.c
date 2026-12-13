// 功能：功能未能确认；可见对 rtnl_pktloc_put、__errno_location 的调用。
// rea decompile_all
// name: rtnl_pktloc_add
// address: 0x13e124
// body: available
// range: 0x13e124-0x13e23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_pktloc_add(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  ulong uVar4;
  long *plVar5;
  byte *pbVar6;
  undefined8 local_8;
  
  iVar1 = FUN_0013ddf4(*param_1,&local_8);
  if (iVar1 == 0) {
    rtnl_pktloc_put(local_8);
    uVar2 = 0xfffffffa;
  }
  else {
    if (1 < _nl_debug) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(_stderr,
              "DBG<2>%20s:%-4u %s: New packet location entry \"%s\" align=%u layer=%u offset=%u mask=%#x shift=%u refnt=%u\n"
              ,"lib/route/pktloc.c",0xe7,"rtnl_pktloc_add",(char *)*param_1,
              (uint)*(ushort *)((long)param_1 + 0xc),(uint)*(byte *)(param_1 + 1),
              (uint)*(ushort *)((long)param_1 + 10),*(uint *)(param_1 + 2),
              (uint)*(byte *)((long)param_1 + 9),*(uint *)((long)param_1 + 0x14));
      *piVar3 = iVar1;
    }
    uVar4 = 0x1505;
    pbVar6 = (byte *)*param_1;
    while( true ) {
      if (*pbVar6 == 0) break;
      uVar4 = (ulong)*pbVar6 + uVar4 * 0x21;
      pbVar6 = pbVar6 + 1;
    }
    uVar4 = uVar4 & 0xff;
    plVar5 = (long *)(&DAT_0016d280)[uVar4 * 2];
    *plVar5 = (long)(param_1 + 3);
    param_1[4] = plVar5;
    (&DAT_0016d280)[uVar4 * 2] = param_1 + 3;
    param_1[3] = &DAT_0016d278 + uVar4 * 2;
    uVar2 = 0;
  }
  return uVar2;
}

