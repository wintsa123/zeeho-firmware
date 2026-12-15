// 功能：功能未能确认；可见对 ap_send_map_message_list_done、ap_send_map_subfolder_list_done 的调用。
// rea decompile_all
// name: playBrowser
// address: 0x27b508
// body: available
// range: 0x27b508-0x27bbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void playBrowser(undefined8 param_1,long param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  ushort uVar13;
  ulong in_stack_fffffffffffffc78;
  undefined4 uVar14;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  puVar12 = *(undefined8 **)(param_2 + 0x28);
  if (puVar12 != (undefined8 *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0x3a);
    if (uVar1 < *(ushort *)(param_2 + 0x38)) {
      if (*(ushort *)(param_2 + 0x38) == 0) {
LAB_0027b674:
        if (param_3 == '\0') {
          ap_send_map_message_list_done(param_2 + 0xc);
          return;
        }
        ap_send_map_subfolder_list_done(param_2 + 0xc);
        return;
      }
      uVar13 = uVar1;
      do {
        uVar14 = (undefined4)(in_stack_fffffffffffffc78 >> 0x20);
        uVar2 = uVar13 - uVar1;
        if ((uVar13 != 0) && (puVar12 != (undefined8 *)0x0)) {
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            puVar12 = (undefined8 *)puVar12[0xf];
            if (uVar13 <= uVar6) break;
          } while (puVar12 != (undefined8 *)0x0);
        }
        if (puVar12 == (undefined8 *)0x0) goto LAB_0027b674;
        if (param_3 == '\0') {
          if (puVar12[5] == 0) {
            bVar3 = false;
            if (puVar12[6] == 0) goto LAB_0027b804;
LAB_0027b5d4:
            iVar7 = CsrStrNICmp(puVar12[5],&DAT_005a3ac8,4);
            bVar4 = iVar7 == 0;
            cVar5 = ap_is_log_enable();
          }
          else {
            iVar7 = CsrStrNICmp(puVar12[5],"read",4);
            bVar3 = iVar7 == 0;
            if (puVar12[6] != 0) goto LAB_0027b5d4;
LAB_0027b804:
            cVar5 = ap_is_log_enable();
            bVar4 = false;
          }
          if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_240 = 0;
            uStack_238 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            if (*(char *)((long)puVar12 + 0xc) == '\0') {
              pcVar10 = "file";
            }
            else {
              pcVar10 = "dir";
            }
            pcVar9 = (char *)puVar12[0xb];
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "";
            }
            pcVar8 = (char *)puVar12[0xd];
            if (pcVar8 == (char *)0x0) {
              pcVar8 = "";
            }
            fprintf(_stderr,
                    "[%s]: [E][%s] : Entry %i, size %10d, %4s handle \'%s\', subject \'%s\', datetime \'%s\' type \'%s\', read \'%s\', sent \'%s\', conversation_id \'%s\', conversation_name \'%s\' direction \'%s\' sender_name \'%s\' sender_addressing \'%s\' recipient_name \'%s\' recipient_addressing \'%s\' attachment_mime_types \'%s\'\n%s"
                    ,(char *)&local_240,"goc Stack",(uint)uVar2,*(int *)(puVar12 + 1),pcVar10,
                    (char *)*puVar12,(char *)puVar12[2],(char *)puVar12[3],(char *)puVar12[4],
                    (char *)puVar12[5],(char *)puVar12[6],(char *)puVar12[8],(char *)puVar12[9],
                    (char *)puVar12[10],pcVar9,(char *)puVar12[0xc],pcVar8,(char *)puVar12[0xe],
                    (char *)puVar12[7],"");
            if (*(char *)((long)puVar12 + 0xc) == '\0') {
              pcVar10 = "file";
            }
            else {
              pcVar10 = "dir";
            }
            pcVar9 = (char *)puVar12[0xb];
            if ((char *)puVar12[0xb] == (char *)0x0) {
              pcVar9 = "";
            }
            pcVar8 = (char *)puVar12[0xd];
            if ((char *)puVar12[0xd] == (char *)0x0) {
              pcVar8 = "";
            }
            pcVar11 = (char *)puVar12[2];
            snprintf(acStack_200,0x200,
                     "[%s]: [E][%s] : Entry %i, size %10d, %4s handle \'%s\', subject \'%s\', datetime \'%s\' type \'%s\', read \'%s\', sent \'%s\', conversation_id \'%s\', conversation_name \'%s\' direction \'%s\' sender_name \'%s\' sender_addressing \'%s\' recipient_name \'%s\' recipient_addressing \'%s\' attachment_mime_types \'%s\'\n"
                     ,(char *)&local_240,"goc Stack",(uint)uVar2,*(int *)(puVar12 + 1),pcVar10,
                     (char *)*puVar12,pcVar11,(char *)puVar12[3],(char *)puVar12[4],
                     (char *)puVar12[5],(char *)puVar12[6],(char *)puVar12[8],(char *)puVar12[9],
                     (char *)puVar12[10],pcVar9,(char *)puVar12[0xc],pcVar8,(char *)puVar12[0xe],
                     (char *)puVar12[7]);
            uVar14 = (undefined4)((ulong)pcVar11 >> 0x20);
            printf_file_limit_size(acStack_200);
          }
          pcVar10 = "";
          if ((char *)puVar12[0xb] != (char *)0x0) {
            pcVar10 = (char *)puVar12[0xb];
          }
          pcVar9 = "";
          if ((char *)puVar12[0xc] != (char *)0x0) {
            pcVar9 = (char *)puVar12[0xc];
          }
          pcVar8 = "";
          if ((char *)puVar12[0xd] != (char *)0x0) {
            pcVar8 = (char *)puVar12[0xd];
          }
          pcVar11 = "";
          if ((char *)puVar12[0xe] != (char *)0x0) {
            pcVar11 = (char *)puVar12[0xe];
          }
          in_stack_fffffffffffffc78 = CONCAT44(uVar14,*(undefined4 *)(puVar12 + 1));
          ap_send_map_message_list
                    (param_2 + 0xc,*puVar12,puVar12[2],puVar12[3],pcVar10,pcVar9,pcVar8,pcVar11,
                     puVar12[4],in_stack_fffffffffffffc78,bVar3,bVar4);
        }
        else {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_240 = 0;
            uStack_238 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            in_stack_fffffffffffffc78 = tStack_288.tv_usec / 1000;
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,in_stack_fffffffffffffc78);
            if (*(char *)((long)puVar12 + 0xc) == '\0') {
              pcVar10 = "file";
            }
            else {
              pcVar10 = "dir";
            }
            fprintf(_stderr,"[%s]: [E][%s] : Entry %i, size %10d, %4s name \'%s\'\n%s",
                    (char *)&local_240,"goc Stack",(uint)uVar2,*(int *)(puVar12 + 1),pcVar10,
                    (char *)*puVar12,"");
            if (*(char *)((long)puVar12 + 0xc) == '\0') {
              pcVar10 = "file";
            }
            else {
              pcVar10 = "dir";
            }
            snprintf(acStack_200,0x200,"[%s]: [E][%s] : Entry %i, size %10d, %4s name \'%s\'\n",
                     (char *)&local_240,"goc Stack",(uint)uVar2,*(int *)(puVar12 + 1),pcVar10,
                     (char *)*puVar12);
            printf_file_limit_size(acStack_200);
          }
          ap_send_map_subfolder_list(param_2 + 0xc,*puVar12);
        }
        uVar13 = uVar13 + 1;
        puVar12 = *(undefined8 **)(param_2 + 0x28);
        if ((*(ushort *)(param_2 + 0x38) < uVar13) || (*(ushort *)(param_2 + 0x38) == 0))
        goto LAB_0027b674;
      } while( true );
    }
  }
  if (param_3 == '\0') {
    ap_send_map_message_list_done();
    cVar5 = ap_is_log_enable();
  }
  else {
    ap_send_map_subfolder_list_done(param_2 + 0xc);
    cVar5 = ap_is_log_enable();
  }
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : No more objects to browse!%s",(char *)&local_240,"goc Stack",
            "\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : No more objects to browse!",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
  return;
}

