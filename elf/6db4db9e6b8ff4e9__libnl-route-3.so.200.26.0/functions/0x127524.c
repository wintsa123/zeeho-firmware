// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nlmsg_append 的调用。
// rea decompile_all
// name: FUN_00127524
// address: 0x127524
// body: available
// range: 0x127524-0x1276af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00127524(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  code *pcVar5;
  char *__s;
  
  lVar2 = nlmsg_alloc_simple(param_1,param_4);
  if (lVar2 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nlmsg_append(lVar2,param_2,0x10,4);
  if (((iVar1 < 0) || (iVar1 = rtnl_link_fill_info(lVar2,param_3), iVar1 != 0)) ||
     ((((uint)*(undefined8 *)(param_3 + 0x30) >> 0x18 & 1) != 0 &&
      (iVar1 = nla_put(lVar2,0x1b,4), iVar1 < 0)))) goto LAB_00127684;
  if (((uint)*(undefined8 *)(param_3 + 0x30) >> 0x12 & 1) != 0) {
    lVar3 = nla_nest_start(lVar2,0x12);
    if (lVar3 == 0) goto LAB_00127684;
    __s = *(char **)(param_3 + 0x2d8);
    sVar4 = strlen(__s);
    iVar1 = nla_put(lVar2,1,(int)sVar4 + 1,__s);
    if ((iVar1 < 0) ||
       (((*(long *)(param_3 + 0x2e0) != 0 &&
         (pcVar5 = *(code **)(*(long *)(param_3 + 0x2e0) + 0x40), pcVar5 != (code *)0x0)) &&
        (iVar1 = (*pcVar5)(lVar2,param_3), iVar1 < 0)))) goto LAB_00127684;
    nla_nest_end(lVar2,lVar3);
  }
  if ((((*(ulong *)(param_3 + 0x30) >> 0x21 & 1) == 0) ||
      (iVar1 = FUN_00133fc8(lVar2,param_3), -1 < iVar1)) &&
     ((iVar1 = FUN_001266a8(param_3,&LAB_0012660c,lVar2), -1 < iVar1 &&
      ((lVar3 = nla_nest_start(lVar2,0x1a), lVar3 != 0 &&
       (iVar1 = FUN_001266a8(param_3,&DAT_0012656c,lVar2), -1 < iVar1)))))) {
    nla_nest_end(lVar2,lVar3);
    *param_5 = lVar2;
    return 0;
  }
LAB_00127684:
  nlmsg_free(lVar2);
  return 0xfffffff7;
}

