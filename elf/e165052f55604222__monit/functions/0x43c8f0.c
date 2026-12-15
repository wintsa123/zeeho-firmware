// 功能：检查 mysql。
// rea decompile_all
// name: check_mysql
// address: 0x43c8f0
// body: available
// range: 0x43c8f0-0x43ccb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c920 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_mysql(long param_1)

{
  pthread_key_t __key;
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  int local_6ac;
  byte local_6a8 [24];
  byte abStack_690 [24];
  undefined1 auStack_678 [24];
  byte abStack_660 [24];
  undefined1 auStack_648 [96];
  char local_5e8 [317];
  char acStack_4ab [27];
  undefined1 auStack_490 [3];
  char local_48d;
  undefined1 auStack_48c [257];
  undefined1 auStack_38b [3];
  undefined1 *local_388;
  undefined1 *local_380;
  long local_378;
  long local_370;
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  if (param_1 == 0) {
    pcVar3 = "AssertException: socket at %s:%d\naborting..\n";
    uVar6 = 0x1de;
  }
  else {
    memset(local_5e8,0,0x288);
    local_378 = param_1;
    local_370 = Socket_getPort(param_1);
    FUN_0043c434(local_5e8);
    if (local_5e8[0] != '\x01') {
      Exception_throw(&ProtocolException,"check_mysql","src/protocols/mysql.c",0x1e2,
                      "Invalid server greeting, the server didn\'t sent a handshake packet -- not MySQL protocol\n"
                      ,0);
    }
    cVar1 = local_5e8[0];
    if (local_5e8[0] == '\x01') {
      memset(auStack_490,0,0x118);
      local_48d = cVar1;
      local_388 = auStack_48c;
      local_380 = auStack_38b;
      FUN_0043c308(auStack_490,0x8201);
      FUN_0043c308(auStack_490,0x2000);
      FUN_0043c0a4(auStack_490,8);
      FUN_0043c038(auStack_490,0x17);
      pcVar3 = *(char **)(local_370 + 0x110);
      if (pcVar3 != (char *)0x0) {
        sVar4 = strlen(pcVar3);
        FUN_0043c3a8(auStack_490,pcVar3,sVar4);
      }
      FUN_0043c038(auStack_490,1);
      if (*(long *)(local_370 + 0x118) == 0) {
        FUN_0043c0a4(auStack_490,0);
      }
      else {
        FUN_0043c0a4(auStack_490,0x14);
        local_6a8[0] = 0;
        local_6a8[1] = 0;
        local_6a8[2] = 0;
        local_6a8[3] = 0;
        local_6a8[4] = 0;
        local_6a8[5] = 0;
        local_6a8[6] = 0;
        local_6a8[7] = 0;
        local_6a8[8] = 0;
        local_6a8[9] = 0;
        local_6a8[10] = 0;
        local_6a8[0xb] = 0;
        local_6a8[0xc] = 0;
        local_6a8[0xd] = 0;
        local_6a8[0xe] = 0;
        local_6a8[0xf] = 0;
        local_6a8[0x10] = 0;
        local_6a8[0x11] = 0;
        local_6a8[0x12] = 0;
        local_6a8[0x13] = 0;
        pcVar3 = *(char **)(local_370 + 0x118);
        sha1_init(auStack_648);
        sVar4 = strlen(pcVar3);
        sha1_append(auStack_648,pcVar3,sVar4);
        sha1_finish(auStack_648,abStack_690);
        sha1_init(auStack_648);
        sha1_append(auStack_648,abStack_690,0x14);
        sha1_finish(auStack_648,auStack_678);
        sha1_init(auStack_648);
        sVar4 = strlen(acStack_4ab);
        sha1_append(auStack_648,acStack_4ab,sVar4);
        sha1_append(auStack_648,auStack_678,0x14);
        sha1_finish(auStack_648,abStack_660);
        lVar7 = 0;
        do {
          local_6a8[lVar7] = abStack_690[lVar7] ^ abStack_660[lVar7];
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x14);
        FUN_0043c3a8(auStack_490);
      }
      FUN_0043c868(local_5e8);
      local_200[0] = 0;
      local_208 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(Exception_Stack,local_360);
      iVar2 = _setjmp(&_Stack_358);
      if (iVar2 == 0) {
        FUN_0043c434(local_5e8);
        local_6ac = 0;
      }
      else {
        local_6ac = 2;
        if (*(long *)(local_370 + 0x110) != 0) {
          Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
        }
      }
      __key = Exception_Stack;
      if (local_6ac == 0) {
        pvVar5 = pthread_getspecific(Exception_Stack);
        pthread_setspecific(__key,*(void **)((long)pvVar5 + 0x158));
      }
      if (local_6ac == 1) {
        Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
      }
      if (local_5e8[0] == '\x02') {
        memset(auStack_490,0,0x118);
        local_388 = auStack_48c;
        local_380 = auStack_38b;
        FUN_0043c0a4(auStack_490,0xe);
        FUN_0043c868(local_5e8);
        FUN_0043c434(local_5e8);
        if (local_5e8[0] != '\x02') {
          pcVar3 = "AssertException: mysql->state == MySQL_Ok at %s:%d\naborting..\n";
          uVar6 = 0x1b3;
          goto LAB_0043c91c;
        }
        memset(auStack_490,0,0x118);
        local_388 = auStack_48c;
        local_380 = auStack_38b;
        FUN_0043c0a4(auStack_490,1);
        FUN_0043c868(local_5e8);
      }
      return;
    }
    pcVar3 = "AssertException: mysql->state == MySQL_Handshake at %s:%d\naborting..\n";
    uVar6 = 0x19e;
  }
LAB_0043c91c:
  LogCritical(pcVar3,"src/protocols/mysql.c",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}

