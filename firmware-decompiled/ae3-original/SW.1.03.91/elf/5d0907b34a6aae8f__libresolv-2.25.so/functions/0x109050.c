// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: inet_neta
// address: 0x109050
// body: available
// range: 0x109050-0x109177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * inet_neta(in_addr_t __net,char *__buf,size_t __len)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  char *__s;
  
  if (__net == 0) {
    pcVar5 = __buf;
  }
  else {
    __s = __buf;
    do {
      uVar1 = __net >> 0x18;
      __net = __net << 8;
      pcVar5 = __s;
      if (uVar1 != 0) {
        if (__len < 5) goto LAB_0010910c;
        iVar4 = sprintf(__s,"%u",(ulong)uVar1);
        pcVar5 = __s + iVar4;
        if (__net != 0) {
          pcVar5 = pcVar5 + 1;
          (__s + iVar4)[0] = '.';
          (__s + iVar4)[1] = '\0';
        }
        __len = __len - ((long)pcVar5 - (long)__s);
      }
      __s = pcVar5;
    } while (__net != 0);
    if (__buf != pcVar5) {
      return __buf;
    }
  }
  if (7 < __len) {
    *(char (*) [8])pcVar5 = (char  [8])0x302e302e302e30;
    return pcVar5;
  }
LAB_0010910c:
  puVar3 = PTR_00120fa8;
  lVar2 = tpidr_el0;
  *(undefined4 *)(puVar3 + lVar2) = 0x5a;
  return (char *)0x0;
}

