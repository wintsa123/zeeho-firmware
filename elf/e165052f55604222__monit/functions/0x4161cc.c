// 功能：功能未能确认；可见对 List_length、pthread_getspecific 的调用。
// rea decompile_all
// name: FUN_004161cc
// address: 0x4161cc
// body: available
// range: 0x4161cc-0x4166f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004161cc(undefined8 param_1)

{
  undefined4 uVar1;
  pthread_key_t pVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  void *pvVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 local_484;
  int local_47c;
  undefined8 *local_478;
  long local_470;
  undefined8 *local_468;
  undefined1 auStack_460 [256];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  local_484 = 0;
  uVar3 = local_484;
  local_484 = 0;
  iVar4 = List_length();
  if (iVar4 != 0) {
    local_478 = (undefined8 *)0x0;
    local_470 = 0;
    local_468 = (undefined8 *)0x0;
    local_200[0] = 0;
    local_208 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_360);
    iVar4 = _setjmp(&_Stack_358);
    if (iVar4 == 0) {
      if (DAT_004a5e50 == (undefined8 *)0x0) {
        Exception_throw(&IOException,"_connectMTA","src/alert.c",0xba,
                        "No mail servers are defined -- please see the \'set mailserver\' statement in the manual"
                        ,0);
      }
      for (puVar11 = DAT_004a5e50; puVar11 != (undefined8 *)0x0;
          puVar11 = (undefined8 *)puVar11[0xd]) {
        LogDebug("Trying to send mail via %s:%i\n",*puVar11,*(undefined4 *)(puVar11 + 1));
        if (*(char *)(puVar11 + 4) == '\x01') {
          uVar5 = Socket_create();
        }
        else {
          uVar5 = Socket_new(*puVar11,*(undefined4 *)(puVar11 + 1),1,1,0,DAT_004a5d80);
        }
        puVar11[0xc] = uVar5;
        if (puVar11[0xc] != 0) goto LAB_0041628c;
        piVar7 = __errno_location();
        uVar1 = *(undefined4 *)(puVar11 + 1);
        uVar5 = *puVar11;
        pcVar8 = strerror(*piVar7);
        LogError("Cannot open a connection to the mailserver %s:%i -- %s\n",uVar5,uVar1,pcVar8);
      }
      Exception_throw(&IOException,"_connectMTA","src/alert.c",200,
                      "Delivery failed -- no mail server is available",0);
LAB_0041628c:
      local_468 = puVar11;
      local_470 = SMTP_new(puVar11[0xc]);
      SMTP_greeting(local_470);
      lVar10 = DAT_004a5e40;
      if (DAT_004a5e40 == 0) {
        lVar10 = *DAT_004a5da0;
      }
      SMTP_helo(local_470,lVar10);
      if (*(char *)(local_468 + 4) == '\x02') {
        SMTP_starttls(local_470,local_468 + 4);
      }
      if ((local_468[2] != 0) && (local_468[3] != 0)) {
        SMTP_auth(local_470,local_468[2],local_468[3]);
      }
      uVar5 = Time_now();
      Time_gmtstring(uVar5,auStack_460);
      while (local_478 = (undefined8 *)List_pop(param_1), local_478 != (undefined8 *)0x0) {
        SMTP_from(local_470,*(undefined8 *)(local_478[1] + 8));
        SMTP_to(local_470,*local_478);
        SMTP_dataBegin(local_470);
        if (local_478[2] == 0) {
LAB_004164f8:
          if (*(long *)local_478[1] == 0) {
            iVar4 = Socket_print(local_468[0xc],"From: %s\r\n",*(undefined8 *)(local_478[1] + 8));
          }
          else {
            iVar4 = Socket_print(local_468[0xc],"From: \"%s\" <%s>\r\n",*(undefined8 *)local_478[1],
                                 *(undefined8 *)(local_478[1] + 8));
          }
          if (iVar4 < 1) goto LAB_00416570;
          uVar12 = local_468[0xc];
          uVar13 = *local_478;
          uVar14 = local_478[3];
          uVar5 = Time_now();
          uVar9 = System_randomNumber();
          lVar10 = DAT_004a5e40;
          if (DAT_004a5e40 == 0) {
            lVar10 = *DAT_004a5da0;
          }
          iVar4 = Socket_print(uVar12,
                               "To: %s\r\nSubject: %s\r\nDate: %s\r\nX-Mailer: Monit %s\r\nMIME-Version: 1.0\r\nContent-Type: text/plain; charset=utf-8\r\nContent-Transfer-Encoding: 8bit\r\nMessage-Id: <%lld.%lx@%s>\r\n\r\n%s"
                               ,uVar13,uVar14,auStack_460,"5.25.2",uVar5,uVar9,lVar10,local_478[4]);
          if (iVar4 < 1) goto LAB_00416570;
        }
        else {
          if (*(long *)local_478[2] == 0) {
            iVar4 = Socket_print(local_468[0xc],"Reply-To: %s\r\n",*(undefined8 *)(local_478[2] + 8)
                                );
          }
          else {
            iVar4 = Socket_print(local_468[0xc],"Reply-To: \"%s\" <%s>\r\n",
                                 *(undefined8 *)local_478[2],*(undefined8 *)(local_478[2] + 8));
          }
          if (0 < iVar4) goto LAB_004164f8;
LAB_00416570:
          uVar5 = *local_468;
          piVar7 = __errno_location();
          pcVar8 = strerror(*piVar7);
          Exception_throw(&IOException,"_send","src/alert.c",0xfb,
                          "Error sending data to mail server %s -- %s",uVar5,pcVar8,0);
        }
        SMTP_dataCommit(local_470);
        gc_mail_list(&local_478);
      }
      SMTP_quit(local_470);
      local_47c = 0;
      local_484 = uVar3;
    }
    else {
      local_47c = 2;
      local_484 = 1;
      LogError("Mail: %s\n",local_200);
    }
    pVar2 = Exception_Stack;
    if (local_47c == 0) {
      pvVar6 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar2,*(void **)((long)pvVar6 + 0x158));
      local_47c = 3;
    }
    if (local_478 != (undefined8 *)0x0) {
      gc_mail_list(&local_478);
    }
    if (local_470 != 0) {
      SMTP_free(&local_470);
    }
    if ((local_468 != (undefined8 *)0x0) && (local_468[0xc] != 0)) {
      Socket_free(local_468 + 0xc);
    }
    pVar2 = Exception_Stack;
    if (local_47c == 0) {
      pvVar6 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar2,*(void **)((long)pvVar6 + 0x158));
    }
    if (local_47c == 1) {
      Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
    }
  }
  return local_484;
}

