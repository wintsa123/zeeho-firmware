// 功能：检查 dns。
// rea decompile_all
// name: check_dns
// address: 0x439ed8
// body: available
// range: 0x439ed8-0x43a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x439f1c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_dns(long param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  char local_118 [24];
  char local_100 [256];
  
  local_118[0] = '\0';
  local_118[1] = '\x11';
  local_118[2] = '\0';
  local_118[3] = '\x01';
  local_118[4] = '\x01';
  local_118[5] = '\0';
  local_118[6] = '\0';
  local_118[7] = '\x01';
  local_118[8] = '\0';
  local_118[9] = '\0';
  local_118[10] = '\0';
  local_118[0xb] = '\0';
  local_118[0xc] = '\0';
  local_118[0xd] = '\0';
  local_118[0xe] = '\0';
  local_118[0xf] = '\0';
  local_118[0x10] = '\x02';
  local_118[0x11] = '\0';
  local_118[0x12] = '\x01';
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/dns.c",0x5b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = Socket_getType();
  uVar4 = uVar4 & 0xff;
  if ((int)uVar4 == 1) {
    iVar8 = 2;
  }
  else {
    if ((int)uVar4 == 2) {
      iVar8 = 0;
      goto LAB_00439f74;
    }
    iVar8 = 0;
    Exception_throw(&IOException,"check_dns","src/protocols/dns.c",0x67,
                    "DNS: unsupported socket type -- protocol test skipped",0);
  }
  uVar4 = 0;
LAB_00439f74:
  iVar3 = Socket_write(param_1,local_100 + (uVar4 - 0x18),0x13 - uVar4);
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    Exception_throw(&IOException,"check_dns","src/protocols/dns.c",0x6c,
                    "DNS: error sending query -- %s",pcVar6,0);
  }
  iVar3 = Socket_read(param_1,local_100,0xf);
  if (iVar3 < 0xf) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    Exception_throw(&IOException,"check_dns","src/protocols/dns.c",0x70,
                    "DNS: error receiving response -- %s",pcVar6,0);
  }
  lVar7 = (long)iVar8;
  cVar2 = local_100[lVar7];
  if ((cVar2 != '\0') && (local_100[lVar7 + 1] != '\x01')) {
    Exception_throw(&ProtocolException,"check_dns","src/protocols/dns.c",0x76,
                    "DNS: response transaction ID mismatch -- received 0x%x%x, expected 0x1",cVar2,
                    local_100[lVar7 + 1],0);
  }
  if (-1 < local_100[lVar7 + 2]) {
    Exception_throw(&ProtocolException,"check_dns","src/protocols/dns.c",0x7c,
                    "DNS: invalid response type: 0x%x",0,0);
  }
  bVar1 = local_100[lVar7 + 3];
  if ((bVar1 & 0xf) != 0 && (bVar1 & 0xf) != 5) {
    Exception_throw(&ProtocolException,"check_dns","src/protocols/dns.c",0x81,
                    "DNS: invalid response code: 0x%x",bVar1 & 0xf,0);
  }
  if ((local_100[lVar7 + 4] != '\0') && (local_100[lVar7 + 5] != '\x01')) {
    Exception_throw(&ProtocolException,"check_dns","src/protocols/dns.c",0x85,
                    "DNS: invalid query count in response -- received 0x%x%x, expected 1",
                    local_100[lVar7 + 4],local_100[lVar7 + 5],0);
  }
  if (((((bVar1 & 0xf) == 0) && (local_100[lVar7 + 6] == '\0')) && (local_100[lVar7 + 7] == '\0'))
     && ((local_100[lVar7 + 8] == '\0' && (local_100[lVar7 + 9] == '\0')))) {
    Exception_throw(&ProtocolException,"check_dns","src/protocols/dns.c",0x89,
                    "DNS: no answer or authority records returned",0);
  }
  return;
}

