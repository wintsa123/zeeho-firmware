// 功能：功能未能确认；可见对 Mem_calloc、Str_dup 的调用。
// rea decompile_all
// name: FUN_004166f4
// address: 0x4166f4
// body: available
// range: 0x4166f4-0x416b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416850 to 0x40ae30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004166f4(undefined8 param_1,undefined8 *param_2,ulong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  addrinfo *paVar12;
  addrinfo *local_38;
  addrinfo local_30;
  
  if (((ulong)*(uint *)(param_2 + 6) & *param_3) != 0) {
    if (*(char *)((long)param_3 + 0x23) != '\0') {
LAB_0041672c:
      puVar6 = (undefined8 *)Mem_calloc(1,0x40,"_appendMail","src/alert.c",0xad);
      uVar7 = *param_2;
      puVar6[5] = param_4;
      uVar7 = Str_dup(uVar7);
      *puVar6 = uVar7;
      if ((param_2[1] == 0) && (DAT_004a5e68 == 0)) {
        lVar8 = Address_new();
        puVar6[1] = lVar8;
        uVar7 = Str_dup("monit@$HOST");
        *(undefined8 *)(lVar8 + 8) = uVar7;
      }
      else {
        uVar7 = Address_copy();
        puVar6[1] = uVar7;
      }
      if ((param_2[2] != 0) || (uVar7 = 0, DAT_004a5e70 != 0)) {
        uVar7 = Address_copy();
      }
      puVar6[2] = uVar7;
      pcVar11 = (char *)param_2[3];
      if (((char *)param_2[3] == (char *)0x0) &&
         (pcVar11 = DAT_004a5e78, DAT_004a5e78 == (char *)0x0)) {
        pcVar11 = "monit alert --  $EVENT $SERVICE";
      }
      uVar7 = Str_dup(pcVar11);
      puVar6[3] = uVar7;
      pcVar11 = (char *)param_2[4];
      if (((char *)param_2[4] == (char *)0x0) &&
         (pcVar11 = DAT_004a5e80, DAT_004a5e80 == (char *)0x0)) {
        pcVar11 = 
        "$EVENT Service $SERVICE \r\n\r\n\tDate:        $DATE\r\n\tAction:      $ACTION\r\n\tHost:        $HOST\r\n\tDescription: $DESCRIPTION\r\n\r\nYour faithful employee,\r\nMonit\r\n"
        ;
      }
      uVar7 = Str_dup(pcVar11);
      puVar6[4] = uVar7;
      lVar8 = Str_sub(*(undefined8 *)(puVar6[1] + 8),"$HOST");
      if (lVar8 != 0) {
        pcVar11 = (char *)puVar6[5];
        lVar8 = puVar6[1];
        if (pcVar11 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("host","src/alert.c",0x4b,"_getFQDNhostname");
        }
        if (*pcVar11 == '\0') {
          local_38 = (addrinfo *)0x0;
          local_30.ai_protocol = 0;
          local_30.ai_addrlen = 0;
          local_30._20_8_ = 0;
          local_30._28_8_ = 0;
          local_30.ai_flags = 2;
          local_30.ai_family = 0;
          local_30.ai_socktype = 1;
          local_30._36_8_ = 0;
          local_30.ai_next._4_4_ = 0;
          iVar5 = getaddrinfo((char *)*DAT_004a5da0,(char *)0x0,&local_30,&local_38);
          if (iVar5 == 0) {
            for (paVar12 = local_38; paVar12 != (addrinfo *)0x0; paVar12 = paVar12->ai_next) {
              iVar5 = Str_startsWith(paVar12->ai_canonname,*DAT_004a5da0);
              if (iVar5 != 0) {
                strncpy(pcVar11,paVar12->ai_canonname,0xff);
                break;
              }
            }
            freeaddrinfo(local_38);
          }
          else {
            uVar7 = *DAT_004a5da0;
            if (iVar5 == -0xb) {
              piVar9 = __errno_location();
              pcVar10 = strerror(*piVar9);
            }
            else {
              pcVar10 = gai_strerror(iVar5);
            }
            LogWarning("Cannot translate \'%s\' to FQDN name, please set a sender address using \'set mail-format\' -- %s\n"
                       ,uVar7,pcVar10);
          }
          if (*pcVar11 == '\0') {
            strncpy(pcVar11,(char *)*DAT_004a5da0,0xff);
          }
        }
        Util_replaceString(lVar8 + 8,"$HOST",pcVar11);
      }
      puVar1 = puVar6 + 3;
      puVar2 = puVar6 + 4;
      Util_replaceString(puVar1,"$HOST",*DAT_004a5da0);
      Util_replaceString(puVar2,"$HOST",*DAT_004a5da0);
      Time_string(param_3[1],&local_30);
      Util_replaceString(puVar1,"$DATE",&local_30);
      Util_replaceString(puVar2,"$DATE",&local_30);
      Util_replaceString(puVar1,"$SERVICE",*(undefined8 *)param_3[3]);
      Util_replaceString(puVar2,"$SERVICE",*(undefined8 *)param_3[3]);
      uVar7 = Event_get_description(param_3);
      Util_replaceString(puVar1,"$EVENT",uVar7);
      Util_replaceString(puVar2,"$EVENT",uVar7);
      pcVar11 = (char *)param_3[7];
      if (pcVar11 == (char *)0x0) {
        pcVar11 = "";
      }
      Util_replaceString(puVar1,"$DESCRIPTION",pcVar11);
      Util_replaceString(puVar2,"$DESCRIPTION",pcVar11);
      uVar7 = Event_get_action_description(param_3);
      Util_replaceString(puVar1,"$ACTION",uVar7);
      Util_replaceString(puVar2,"$ACTION",uVar7);
      Util_replaceString(puVar2,"\r\n","\n");
      Util_replaceString(puVar2,"\n","\r\n");
      Util_replaceString(puVar2,&DAT_0046bae2,&DAT_0046bade);
      Str_chomp(puVar6[3]);
      List_append(param_1,puVar6);
      uVar7 = Event_get_description(param_3);
      LogDebug("Sending %s notification to %s\n",uVar7,*param_2);
      return;
    }
    if (*(char *)((long)param_3 + 0x22) != '\0') {
      uVar3 = *(uint *)((long)param_2 + 0x34);
      if (uVar3 != 0) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (uint)param_3[6] / uVar3;
        }
        if ((uint)param_3[6] == uVar4 * uVar3) goto LAB_0041672c;
      }
    }
  }
  return;
}

