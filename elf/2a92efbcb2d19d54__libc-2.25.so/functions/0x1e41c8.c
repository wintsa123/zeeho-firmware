// 功能：功能未能确认；可见对 __libc_alloca_cutoff、memcpy 的调用。
// rea decompile_all
// name: getsourcefilter
// address: 0x1e41c8
// body: available
// range: 0x1e41c8-0x1e4317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getsourcefilter(int __s,uint32_t __interface_addr,sockaddr *__group,socklen_t __grouplen,
                   uint32_t *__fmode,uint32_t *__numsrc,sockaddr_storage *__slist)

{
  uint uVar1;
  uint32_t uVar2;
  long lVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  uint32_t *__optval;
  ulong __size;
  uint32_t auStack_270 [128];
  uint local_4;
  
  uVar2 = *__numsrc;
  local_4 = uVar2 * 0x80 + 0x90;
  __size = (ulong)local_4;
  if ((local_4 < 0x8001) || (iVar7 = __libc_alloca_cutoff(__size), iVar7 != 0)) {
    bVar6 = true;
    __optval = (uint32_t *)((long)auStack_270 + (0x200 - (__size + 0x1e & 0x1fffffff0)));
  }
  else {
    __optval = malloc(__size);
    bVar6 = false;
    if (__optval == (uint32_t *)0x0) {
      return -1;
    }
  }
  *__optval = __interface_addr;
  memcpy(__optval + 2,__group,(ulong)__grouplen);
  __optval[0x23] = uVar2;
  iVar7 = FUN_001e4130(__group->sa_family,(ulong)__grouplen);
  if (iVar7 == -1) {
    puVar5 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar3) = 0x16;
    iVar7 = -1;
  }
  else {
    iVar7 = getsockopt(__s,iVar7,0x30,__optval,&local_4);
    if (iVar7 == 0) {
      uVar1 = __optval[0x23];
      *__fmode = __optval[0x22];
      uVar4 = uVar1;
      if (*__numsrc < uVar1) {
        uVar4 = *__numsrc;
      }
      memcpy(__slist,__optval + 0x24,(ulong)uVar4 << 7);
      *__numsrc = uVar1;
    }
  }
  if (!bVar6) {
    free(__optval);
  }
  return iVar7;
}

