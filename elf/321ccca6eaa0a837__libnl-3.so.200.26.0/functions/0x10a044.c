// 功能：功能未能确认；可见对 nla_total_size、nlmsg_tail 的调用。
// rea decompile_all
// name: nla_reserve
// address: 0x10a044
// body: available
// range: 0x10a044-0x10a19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * nla_reserve(void *param_1,ushort param_2,int param_3)

{
  FILE *param0;
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *param6;
  int *piVar4;
  long lVar5;
  
  if (-1 < param_3) {
    iVar3 = **(int **)((long)param_1 + 0x30);
    iVar2 = nla_total_size(param_3);
    iVar2 = iVar2 + (iVar3 + 3U & 0xfffffffc);
    if ((ulong)(long)iVar2 <= *(ulong *)((long)param_1 + 0x38)) {
      param6 = (ushort *)nlmsg_tail(*(undefined8 *)((long)param_1 + 0x30));
      param6[1] = param_2;
      uVar1 = nla_attr_size(param_3);
      *param6 = uVar1;
      if (param_3 != 0) {
        iVar3 = nla_padlen(param_3);
        memset((void *)((long)param6 + (ulong)uVar1),0,(long)iVar3);
      }
      **(int **)((long)param_1 + 0x30) = iVar2;
      if (nl_debug < 2) {
        return param6;
      }
      piVar4 = __errno_location();
      param0 = _stderr;
      uVar1 = param6[1];
      iVar2 = *piVar4;
      iVar3 = nla_total_size(param_3);
      lVar5 = nlmsg_data(*(undefined8 *)((long)param_1 + 0x30));
      fprintf(param0,
              "DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: Reserved %d (%d) bytes at offset +%td nlmsg_len=%d\n"
              ,"lib/attr.c",0x1e1,"nla_reserve",param_1,param6,(uint)uVar1,iVar3,param_3,
              (long)param6 - lVar5,**(int **)((long)param_1 + 0x30));
      *piVar4 = iVar2;
      return param6;
    }
  }
  return (ushort *)0x0;
}

