// 功能：功能未能确认；可见对 CallSupervisor、gethostname 的调用。
// rea decompile_all
// name: gethostid
// address: 0x1c2dc0
// body: available
// range: 0x1c2dc0-0x1c2fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c2e24) */
/* WARNING: Removing unreachable block (ram,0x001c2dfc) */
/* WARNING: Removing unreachable block (ram,0x001c2e00) */
/* WARNING: Removing unreachable block (ram,0x001c2f48) */
/* WARNING: Removing unreachable block (ram,0x001c2f10) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long gethostid(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  size_t sVar4;
  size_t __buflen;
  char *__buf;
  char acStack_4e0 [1040];
  uint local_80 [3];
  int local_74;
  hostent *local_70;
  hostent hStack_68;
  char local_48 [72];
  
  CallSupervisor(0);
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 100;
  iVar3 = gethostname(local_48,0x40);
  if ((-1 < iVar3) && (local_48[0] != '\0')) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    __buflen = 0x400;
    __buf = acStack_4e0;
    while( true ) {
      iVar3 = gethostbyname_r(local_48,&hStack_68,__buf,__buflen,&local_70,&local_74);
      sVar4 = __buflen * 2;
      if ((iVar3 == 0) && (local_70 != (hostent *)0x0)) {
        iVar3 = local_70->h_length;
        if (4 < iVar3) {
          iVar3 = 4;
        }
        local_80[0] = 0;
        memcpy(local_80,*local_70->h_addr_list,(long)iVar3);
        return (long)(int)(local_80[0] >> 0x10 | local_80[0] << 0x10);
      }
      if ((local_74 != -1) || (*(int *)(puVar2 + lVar1) != 0x22)) break;
      __buflen = __buflen * 3;
      if (__buf != __buf + sVar4 + -(sVar4 + 0x10)) {
        __buflen = sVar4;
      }
      __buf = __buf + -(sVar4 + 0x10);
    }
  }
  return 0;
}

