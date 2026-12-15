// 功能：检查 websocket。
// rea decompile_all
// name: check_websocket
// address: 0x43e954
// body: available
// range: 0x43e954-0x43ec07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43e980 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_websocket(long param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  char *pcVar7;
  int local_114;
  undefined2 local_110;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  undefined2 local_108;
  undefined2 uStack_106;
  undefined2 uStack_104;
  char acStack_100 [256];
  
  if (param_1 == 0) {
    pcVar2 = "AssertException: socket at %s:%d\naborting..\n";
    uVar6 = 0x58;
  }
  else {
    lVar3 = Socket_getPort();
    if (lVar3 != 0) {
      pcVar2 = *(char **)(lVar3 + 0x128);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "/";
      }
      lVar4 = *(long *)(lVar3 + 0x118);
      if (lVar4 == 0) {
        lVar4 = Util_getHTTPHostHeader(param_1,acStack_100,0x100);
      }
      pcVar7 = *(char **)(lVar3 + 0x120);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = "http://www.mmonit.com";
      }
      iVar1 = Socket_print(param_1,
                           "GET %s HTTP/1.1\r\nHost: %s\r\nUpgrade: websocket\r\nConnection: Upgrade\r\nSec-WebSocket-Key: x3JJHMbDL1EzLkh9GBhXDw==\r\nSec-WebSocket-Version: %d\r\nOrigin: %s\r\nPragma: no-cache\r\nCache-Control: no-cache\r\n\r\n"
                           ,pcVar2,lVar4,*(undefined4 *)(lVar3 + 0x110),pcVar7);
      if (iVar1 < 0) {
        piVar5 = __errno_location();
        pcVar2 = strerror(*piVar5);
        Exception_throw(&IOException,"check_websocket","src/protocols/websocket.c",0x6f,
                        "WEBSOCKET: error sending data -- %s",pcVar2,0);
      }
      lVar3 = Socket_readLine(param_1,acStack_100,0x100);
      if (lVar3 == 0) {
        piVar5 = __errno_location();
        pcVar2 = strerror(*piVar5);
        Exception_throw(&IOException,"check_websocket","src/protocols/websocket.c",0x72,
                        "WEBSOCKET: error receiving data -- %s",pcVar2,0);
      }
      iVar1 = sscanf(acStack_100,"%*s %d",&local_114);
      if ((iVar1 == 0) || (local_114 != 0x65)) {
        Exception_throw(&ProtocolException,"check_websocket","src/protocols/websocket.c",0x75,
                        "WEBSOCKET: error -- %s",acStack_100,0);
      }
      do {
        lVar3 = Socket_readLine(param_1,acStack_100,0x100);
        if (lVar3 == 0) break;
        iVar1 = Str_isEqual(acStack_100,"\r\n");
      } while (iVar1 == 0);
      local_110 = 0x8089;
      uStack_10e = 0x635b;
      uStack_10c = 0x8468;
      iVar1 = Socket_write(param_1,&local_110,6);
      if (iVar1 < 0) {
        piVar5 = __errno_location();
        pcVar2 = strerror(*piVar5);
        Exception_throw(&IOException,"check_websocket","src/protocols/websocket.c",0x80,
                        "WEBSOCKET: error sending ping -- %s",pcVar2,0);
      }
      FUN_0043e85c(param_1,10);
      local_108 = 0x8088;
      uStack_106 = 0x635b;
      uStack_104 = 0x8468;
      iVar1 = Socket_write(param_1,&local_108,6);
      if (iVar1 < 0) {
        piVar5 = __errno_location();
        pcVar2 = strerror(*piVar5);
        Exception_throw(&IOException,"check_websocket","src/protocols/websocket.c",0x8c,
                        "WEBSOCKET: error sending close -- %s",pcVar2,0);
      }
      FUN_0043e85c(param_1,8);
      return;
    }
    pcVar2 = "AssertException: P at %s:%d\naborting..\n";
    uVar6 = 0x5b;
  }
  LogCritical(pcVar2,"src/protocols/websocket.c",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}

