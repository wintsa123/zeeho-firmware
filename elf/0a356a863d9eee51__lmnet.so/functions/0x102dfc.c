// 功能：功能未能确认；可见对 dbgprintf、pthread_setcancelstate 的调用。
// rea decompile_all
// name: FUN_00102dfc
// address: 0x102dfc
// body: available
// range: 0x102dfc-0x102f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102dfc(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  socklen_t __salen;
  sockaddr *__sa;
  int local_44;
  char acStack_40 [64];
  
  puVar1 = &DAT_00103c7d;
  if (param_1 == 1) {
    puVar1 = &DAT_00103c79;
  }
  dbgprintf("Allowed %s Senders:\n",puVar1);
  if (param_1 == 1) {
    puVar3 = &pAllowedSenders_UDP;
  }
  else {
    puVar3 = &pAllowedSenders_TCP;
  }
  pbVar4 = (byte *)*puVar3;
  if (pbVar4 == (byte *)0x0) {
    dbgprintf("\tNo restrictions set.\n");
  }
  else {
    do {
      __sa = *(sockaddr **)(pbVar4 + 8);
      if ((*pbVar4 & 1) == 0) {
        if (__sa->sa_family == 2) {
          __salen = 0x10;
        }
        else {
          __salen = 0x1c;
          if (__sa->sa_family != 10) {
            __salen = 0;
          }
        }
        pthread_setcancelstate(1,&local_44);
        iVar2 = getnameinfo(__sa,__salen,acStack_40,0x40,(char *)0x0,0,1);
        pthread_setcancelstate(local_44,(int *)0x0);
        if (iVar2 == 0) {
          dbgprintf("\t%s/%u\n",acStack_40,pbVar4[0x10]);
        }
        else {
          dbgprintf("\tERROR in getnameinfo() - something may be wrong - ignored for now\n");
        }
      }
      else {
        dbgprintf(&DAT_00103cad,__sa);
      }
      pbVar4 = *(byte **)(pbVar4 + 0x18);
    } while (pbVar4 != (byte *)0x0);
  }
  return;
}

