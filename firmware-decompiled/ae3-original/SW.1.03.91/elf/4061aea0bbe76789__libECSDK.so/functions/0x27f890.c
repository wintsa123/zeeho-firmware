// 功能：功能未能确认；可见对 DomainNameLengthLimit、mDNSPlatformMemCopy 的调用。
// rea decompile_all
// name: FUN_0027f890
// address: 0x27f890
// body: available
// range: 0x27f890-0x27fa83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27f938 to 0x1e8840 mDNS_StartQuery (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f890(undefined8 param_1,long param_2,short param_3)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  char *pcVar4;
  
  if (param_3 == 0x21) {
    iVar2 = *(int *)(param_2 + 0x100);
    if (iVar2 == 0) {
      pcVar4 = "\v_dns-update\x04_udp";
      if (*(int *)(param_2 + 0x328) != 0) {
        pcVar4 = "\x0f_dns-update-tls\x04_tcp";
      }
    }
    else if (iVar2 == 1) {
      pcVar4 = "";
      if (*(int *)(param_2 + 0x328) != 0) {
        pcVar4 = "\x0e_dns-query-tls\x04_tcp";
      }
    }
    else {
      pcVar4 = "";
      if ((iVar2 == 2) && (pcVar4 = "\b_dns-llq\x04_udp", *(int *)(param_2 + 0x328) != 0)) {
        pcVar4 = "\f_dns-llq-tls\x04_tcp";
      }
    }
    uVar3 = DomainNameLengthLimit(pcVar4,pcVar4 + 0x100);
    lVar1 = param_2 + 0x510;
    if (uVar3 < 0x101) {
      iVar2 = *(int *)(param_2 + 0x100);
      if (iVar2 == 0) {
        pcVar4 = "\v_dns-update\x04_udp";
        if (*(int *)(param_2 + 0x328) != 0) {
          pcVar4 = "\x0f_dns-update-tls\x04_tcp";
        }
      }
      else if (iVar2 == 1) {
        pcVar4 = "";
        if (*(int *)(param_2 + 0x328) != 0) {
          pcVar4 = "\x0e_dns-query-tls\x04_tcp";
        }
      }
      else {
        pcVar4 = "";
        if ((iVar2 == 2) && (pcVar4 = "\b_dns-llq\x04_udp", *(int *)(param_2 + 0x328) != 0)) {
          pcVar4 = "\f_dns-llq-tls\x04_tcp";
        }
      }
      mDNSPlatformMemCopy(lVar1,pcVar4);
    }
    else {
      *(undefined1 *)(param_2 + 0x510) = 0;
    }
    AppendDomainName(lVar1,param_2 + 0x110);
    debugf_("lookupDNSPort %##s",lVar1);
  }
  *(undefined4 *)(param_2 + 0x354) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x4f0) = 0;
  *(undefined8 *)(param_2 + 0x4f8) = 0;
  *(undefined8 *)(param_2 + 0x500) = 0;
  *(undefined4 *)(param_2 + 0x508) = 0;
  *(short *)(param_2 + 0x610) = param_3;
  *(undefined8 *)(param_2 + 0x612) = 0x1000000000001;
  *(undefined8 *)(param_2 + 0x61a) = 0x1000000000000;
  *(undefined8 *)(param_2 + 0x622) = 0;
  *(undefined4 *)(param_2 + 0x62a) = 0;
  *(undefined2 *)(param_2 + 0x62e) = 0;
  *(undefined8 *)(param_2 + 0x638) = 0;
  *(code **)(param_2 + 0x640) = FUN_002814b8;
  *(long *)(param_2 + 0x648) = param_2;
  mDNS_StartQuery(param_1,param_2 + 0x340);
  return;
}

