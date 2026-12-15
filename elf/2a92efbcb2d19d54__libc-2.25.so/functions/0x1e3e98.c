// 功能：功能未能确认；可见对 __libc_alloca_cutoff、getsockopt 的调用。
// rea decompile_all
// name: getipv4sourcefilter
// address: 0x1e3e98
// body: available
// range: 0x1e3e98-0x1e4007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getipv4sourcefilter(int __s,in_addr __interface_addr,in_addr __group,uint32_t *__fmode,
                       uint32_t *__numsrc,in_addr *__slist)

{
  uint uVar1;
  in_addr_t iVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  in_addr_t *__optval;
  ulong __size;
  in_addr_t aiStack_260 [128];
  uint local_4;
  
  iVar2 = *__numsrc;
  local_4 = (iVar2 + 4) * 4;
  __size = (ulong)local_4;
  if ((local_4 < 0x8001) || (iVar6 = __libc_alloca_cutoff(__size), iVar6 != 0)) {
    lVar3 = -(__size + 0x1e & 0x1fffffff0);
    __optval = (in_addr_t *)((long)aiStack_260 + lVar3 + 0x200);
    *(in_addr_t *)((long)aiStack_260 + lVar3 + 0x200) = __group.s_addr;
    *(in_addr_t *)((long)aiStack_260 + lVar3 + 0x204) = __interface_addr.s_addr;
    *(in_addr_t *)((long)aiStack_260 + lVar3 + 0x20c) = iVar2;
    iVar6 = getsockopt(__s,0,0x29,(void *)((long)aiStack_260 + lVar3 + 0x200),&local_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    bVar5 = true;
  }
  else {
    __optval = malloc(__size);
    if (__optval == (in_addr_t *)0x0) {
      return -1;
    }
    *__optval = __group.s_addr;
    __optval[1] = __interface_addr.s_addr;
    __optval[3] = iVar2;
    iVar6 = getsockopt(__s,0,0x29,__optval,&local_4);
    bVar5 = false;
    if (iVar6 != 0) goto LAB_001e3f6c;
  }
  uVar1 = __optval[3];
  *__fmode = __optval[2];
  uVar4 = uVar1;
  if (*__numsrc < uVar1) {
    uVar4 = *__numsrc;
  }
  memcpy(__slist,__optval + 4,(ulong)uVar4 << 2);
  *__numsrc = uVar1;
  iVar6 = 0;
  if (bVar5) {
    return 0;
  }
LAB_001e3f6c:
  free(__optval);
  return iVar6;
}

