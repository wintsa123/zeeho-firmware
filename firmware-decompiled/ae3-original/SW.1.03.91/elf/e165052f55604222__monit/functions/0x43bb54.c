// 功能：检查 memcache。
// rea decompile_all
// name: check_memcache
// address: 0x43bb54
// body: available
// range: 0x43bb54-0x43bd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43bb94 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_memcache(long param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  char local_30 [6];
  ushort local_2a;
  undefined2 local_18;
  undefined8 local_16;
  undefined8 uStack_e;
  undefined4 local_6;
  undefined2 local_2;
  
  local_16 = 0;
  uStack_e = 0;
  local_18 = 0xa80;
  local_6 = 0;
  local_2 = 0;
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/memcache.c",0x4d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = Socket_write(param_1,&local_18,0x18);
  if (iVar2 < 1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&IOException,"check_memcache","src/protocols/memcache.c",0x50,
                    "MEMCACHE: error sending data -- %s",pcVar4,0);
  }
  iVar2 = Socket_read(param_1,local_30,0x18);
  if (iVar2 != 0x18) {
    Exception_throw(&IOException,"check_memcache","src/protocols/memcache.c",0x55,
                    "MEMCACHE: Received %d bytes from server, expected %d bytes",iVar2,0x18,0);
  }
  if (local_30[0] != -0x7f) {
    Exception_throw(&ProtocolException,"check_memcache","src/protocols/memcache.c",0x58,
                    "MEMCACHELEN: Invalid response code -- error occurred",0);
  }
  uVar1 = local_2a >> 8 | local_2a << 8;
  if (uVar1 == 3) {
    pcVar4 = "MEMCACHELEN: Invalid response code -- Value too big";
    uVar5 = 0x68;
  }
  else if (uVar1 < 4) {
    if (uVar1 == 1) {
      pcVar4 = "MEMCACHELEN: Invalid response code -- Key not found";
      uVar5 = 0x6e;
    }
    else {
      if (uVar1 < 2) {
        return;
      }
      pcVar4 = "MEMCACHELEN: Invalid response code -- Key exists";
      uVar5 = 0x71;
    }
  }
  else if (uVar1 == 5) {
    pcVar4 = "MEMCACHELEN: Invalid response code -- Item not stored";
    uVar5 = 0x6b;
  }
  else if (uVar1 < 5) {
    pcVar4 = "MEMCACHELEN: Invalid response code -- Invalid arguments";
    uVar5 = 0x65;
  }
  else if (uVar1 == 0x81) {
    pcVar4 = "MEMCACHELEN: Invalid response code -- Unknown command";
    uVar5 = 0x62;
  }
  else {
    if (uVar1 != 0x82) {
      Exception_throw(&ProtocolException,"check_memcache","src/protocols/memcache.c",0x74,
                      "MEMCACHELEN: Unknown response code %u -- error occurred",uVar1,0);
      return;
    }
    pcVar4 = "MEMCACHELEN: Invalid response code -- Out of memory";
    uVar5 = 0x5f;
  }
  Exception_throw(&ProtocolException,"check_memcache","src/protocols/memcache.c",uVar5,pcVar4,0);
  return;
}

