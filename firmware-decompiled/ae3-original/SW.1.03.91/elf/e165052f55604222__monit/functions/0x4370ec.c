// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: SMTP_auth
// address: 0x4370ec
// body: available
// range: 0x4370ec-0x43754f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43711c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SMTP_auth(byte *param_1,char *param_2,char *param_3)

{
  pthread_key_t pVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  int local_b2c;
  int local_b28;
  int local_b24;
  char acStack_b20 [256];
  undefined4 local_a20 [2];
  __jmp_buf_tag _Stack_a18;
  undefined8 local_8e0;
  undefined8 local_8d8;
  undefined8 local_8d0;
  void *local_8c8;
  undefined1 local_8c0 [512];
  undefined4 local_6c0 [2];
  __jmp_buf_tag _Stack_6b8;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 local_570;
  void *local_568;
  undefined1 local_560 [512];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  if (param_1 == (byte *)0x0) {
    pcVar3 = "AssertException: S at %s:%d\naborting..\n";
    uVar6 = 0xef;
LAB_00437118:
    LogCritical(pcVar3,"src/notification/SMTP.c",uVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (char *)0x0) {
    pcVar3 = "AssertException: username at %s:%d\naborting..\n";
    uVar6 = 0xf0;
    goto LAB_00437118;
  }
  if (param_3 == (char *)0x0) {
    pcVar3 = "AssertException: password at %s:%d\naborting..\n";
    uVar6 = 0xf1;
    goto LAB_00437118;
  }
  memset(acStack_b20,0,0x100);
  if ((*param_1 >> 1 & 1) == 0) {
    if ((*param_1 >> 2 & 1) == 0) {
      Exception_throw(&ProtocolException,"SMTP_auth","src/notification/SMTP.c",0x11d,
                      "Authentication failed -- no supported authentication methods found",0);
      goto LAB_004372a8;
    }
    FUN_00436d50(param_1,"AUTH LOGIN\r\n");
    FUN_00436ba0(param_1,0x14e,0);
    strncpy(acStack_b20,param_2,0xff);
    sVar5 = strlen(acStack_b20);
    uVar6 = encode_base64(sVar5,acStack_b20);
    local_560[0] = 0;
    local_568 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_6c0);
    local_b28 = _setjmp(&_Stack_6b8);
    if (local_b28 == 0) {
      FUN_00436d50(param_1,"%s\r\n",uVar6);
      FUN_00436ba0(param_1,0x14e,0);
      pVar1 = Exception_Stack;
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
      local_b28 = 3;
    }
    Mem_free(uVar6,"SMTP_auth","src/notification/SMTP.c",0x10d);
    pVar1 = Exception_Stack;
    if (local_b28 == 0) {
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
    }
    if (local_b28 == 1) {
      Exception_throw(local_570,local_580,local_578,local_6c0[0],local_560);
    }
    strncpy(acStack_b20,param_3,0xff);
    sVar5 = strlen(acStack_b20);
    uVar6 = encode_base64(sVar5,acStack_b20);
    local_200[0] = 0;
    local_208 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_360);
    local_b24 = _setjmp(&_Stack_358);
    if (local_b24 == 0) {
      FUN_00436d50(param_1,"%s\r\n",uVar6);
      FUN_00436ba0(param_1,0xeb,0);
      pVar1 = Exception_Stack;
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
      local_b24 = 3;
    }
    Mem_free(uVar6,"SMTP_auth","src/notification/SMTP.c",0x119);
    pVar1 = Exception_Stack;
    if (local_b24 == 0) {
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
    }
    if (local_b24 != 1) goto LAB_004372a8;
    puVar7 = local_200;
    local_8d0 = local_210;
    local_8e0 = local_220;
    local_8d8 = local_218;
    local_a20[0] = local_360[0];
  }
  else {
    iVar2 = snprintf(acStack_b20,0x100,"%c%s%c%s",'\0',param_2,'\0',param_3);
    uVar6 = encode_base64((long)iVar2,acStack_b20);
    local_8c0[0] = 0;
    local_8c8 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_a20);
    local_b2c = _setjmp(&_Stack_a18);
    if (local_b2c == 0) {
      FUN_00436d50(param_1,"AUTH PLAIN %s\r\n",uVar6);
      FUN_00436ba0(param_1,0xeb,0);
      pVar1 = Exception_Stack;
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
      local_b2c = 3;
    }
    Mem_free(uVar6,"SMTP_auth","src/notification/SMTP.c",0xfe);
    pVar1 = Exception_Stack;
    if (local_b2c == 0) {
      pvVar4 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar4 + 0x158));
    }
    if (local_b2c != 1) goto LAB_004372a8;
    puVar7 = local_8c0;
  }
  Exception_throw(local_8d0,local_8e0,local_8d8,local_a20[0],puVar7);
LAB_004372a8:
  param_1[1] = 4;
  return;
}

