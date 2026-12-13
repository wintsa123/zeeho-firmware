// 功能：功能未能确认；可见对 nla_ok、__errno_location 的调用。
// rea decompile_all
// name: nla_parse
// address: 0x109c2c
// body: available
// range: 0x109c2c-0x109dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nla_parse(void *param_1,int param_2,undefined8 param_3,int param_4,long param_5)

{
  int iVar1;
  uint param5;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  int local_4;
  
  memset(param_1,0,-(ulong)(param_2 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(param_2 + 1U) << 3)
  ;
  local_4 = param_4;
  do {
    iVar1 = nla_ok(param_3,local_4);
    iVar2 = local_4;
    if (iVar1 == 0) {
      if ((0 < local_4) && (0 < nl_debug)) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(_stderr,"DBG<1>%20s:%-4u %s: netlink: %d bytes leftover after parsing attributes.\n"
                ,"lib/attr.c",0x10f,"nla_parse",iVar2);
        *piVar3 = iVar1;
      }
      return 0;
    }
    param5 = nla_type(param_3);
    if ((int)param5 <= param_2) {
      if (param_5 != 0) {
        iVar2 = FUN_00109aa8(param_3,param_2,param_5);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      uVar4 = -(ulong)(param5 >> 0x1f) & 0xfffffff800000000 | (ulong)param5 << 3;
      if ((*(long *)((long)param_1 + uVar4) != 0) && (0 < nl_debug)) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        fprintf(_stderr,
                "DBG<1>%20s:%-4u %s: Attribute of type %#x found multiple times in message, previous attribute is being ignored.\n"
                ,"lib/attr.c",0x108,"nla_parse",param5);
        *piVar3 = iVar2;
      }
      *(undefined8 *)((long)param_1 + uVar4) = param_3;
    }
    param_3 = nla_next(param_3,&local_4);
  } while( true );
}

