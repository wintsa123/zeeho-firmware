// 功能：功能未能确认；可见对 _resolve、pthread_getspecific 的调用。
// rea decompile_all
// name: Socket_create
// address: 0x420244
// body: available
// range: 0x420244-0x42040f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42027c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long Socket_create(long param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
                  undefined8 param_5,int param_6)

{
  pthread_key_t __key;
  int iVar1;
  char *pcVar2;
  addrinfo *__ai;
  void *pvVar3;
  undefined8 uVar4;
  addrinfo *local_578;
  int local_56c;
  long local_568;
  char acStack_560 [512];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  char local_200 [512];
  
  if (param_1 == 0) {
    pcVar2 = "AssertException: host at %s:%d\naborting..\n";
    uVar4 = 0x147;
  }
  else {
    if (0 < param_6) {
      local_568 = 0;
      __ai = (addrinfo *)_resolve(param_1,param_2,param_3,param_4);
      if (__ai != (addrinfo *)0x0) {
        local_578 = __ai;
        do {
          if (local_568 != 0) break;
          local_200[0] = '\0';
          local_208 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(Exception_Stack,local_360);
          iVar1 = _setjmp(&_Stack_358);
          if (iVar1 == 0) {
            local_568 = _createIpSocket(param_1,local_578->ai_addr,local_578->ai_addrlen,0,0,
                                        local_578->ai_family,local_578->ai_socktype,
                                        local_578->ai_protocol,param_5,param_6);
            local_56c = 0;
          }
          else {
            local_56c = 2;
            snprintf(acStack_560,0x200,"%s",local_200);
          }
          __key = Exception_Stack;
          if (local_56c == 0) {
            pvVar3 = pthread_getspecific(Exception_Stack);
            pthread_setspecific(__key,*(void **)((long)pvVar3 + 0x158));
          }
          if (local_56c == 1) {
            Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
          }
          local_578 = local_578->ai_next;
        } while (local_578 != (addrinfo *)0x0);
        freeaddrinfo(__ai);
        if (local_568 == 0) {
          LogError("Cannot create socket to [%s]:%d -- %s\n",param_1,(int)param_2,acStack_560);
        }
      }
      return local_568;
    }
    pcVar2 = "AssertException: timeout > 0 at %s:%d\naborting..\n";
    uVar4 = 0x148;
  }
  LogCritical(pcVar2,"src/socket.c",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}

