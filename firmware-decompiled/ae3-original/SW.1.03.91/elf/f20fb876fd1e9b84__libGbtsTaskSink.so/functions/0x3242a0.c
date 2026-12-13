// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: FUN_003242a0
// address: 0x3242a0
// body: available
// range: 0x3242a0-0x32537b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5130 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003242a0(undefined1 *param_1,long param_2)

{
  long lVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  void *pvVar10;
  undefined2 *puVar11;
  undefined8 uVar12;
  long lVar13;
  char *param2;
  ulong uVar14;
  char *pcVar15;
  FILE *param0;
  undefined1 auVar16 [16];
  timeval tStack_368;
  tm local_358;
  tm local_320;
  undefined8 uStack_2e8;
  tm local_2e0;
  undefined8 uStack_2a8;
  char local_298 [152];
  char local_200 [512];
  
  if (*(int *)(param_1 + 0x8ec) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x8ec),0,0);
    *(undefined4 *)(param_1 + 0x8ec) = 0;
  }
  lVar1 = param_2 + 0x18;
  cVar6 = CsrBtBdAddrEq(lVar1,param_1 + 0x8f0);
  if (cVar6 != '\0') {
    param_1[0x8e8] = 0;
  }
  puVar9 = (uint *)getAddrConnection(param_1,lVar1);
  if ((puVar9 == (uint *)0x0) &&
     (puVar9 = (uint *)getUnusedConnection(param_1), puVar9 == (uint *)0x0)) {
    builtin_strncpy(local_298 + 0x28,"on\n",4);
    builtin_strncpy(local_298 + 0x20,"connecti",8);
    builtin_strncpy(local_298,"Could not find instance for new ",0x20);
  }
  else {
    if ((*(ushort *)(param_2 + 0x26) == 0) && (*(ushort *)(param_2 + 0x28) == 0x18)) {
      *puVar9 = *(uint *)(param_2 + 4);
      *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_2 + 8);
      puVar9[7] = *(uint *)(param_2 + 0x20);
      *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(param_2 + 0x18);
      uVar2 = *(undefined2 *)(param_2 + 0x24);
      *(undefined1 *)((long)puVar9 + 0x12) = 1;
      *(undefined2 *)(puVar9 + 8) = uVar2;
      *(byte *)((long)puVar9 + 0x17) = (byte)(*(uint *)(param_1 + 0x718) >> 3) & 1;
      uVar8 = getIndex(param_1,puVar9);
      lVar13 = *(long *)(param_2 + 0x30);
      *(uint *)(param_1 + 0x1ec) = uVar8 & 0xff;
      if (lVar13 != 0) {
        uVar14 = 0;
        pvVar10 = (void *)CsrPmemAlloc((ulong)*(ushort *)(param_2 + 0x38) * 6);
        pvVar10 = memset(pvVar10,0,(ulong)*(ushort *)(param_2 + 0x38) * 6);
        sVar3 = *(short *)(param_2 + 0x38);
        *(short *)(puVar9 + 0xc) = sVar3;
        *(void **)(puVar9 + 10) = pvVar10;
        if (sVar3 != 0) {
          do {
            while( true ) {
              uVar2 = *(undefined2 *)(*(long *)(param_2 + 0x30) + uVar14 * 2);
              *(undefined2 *)((long)pvVar10 + uVar14 * 6) = uVar2;
              lVar13 = hfgFetchLocalHfIndicator(param_1,uVar2);
              if (lVar13 != 0) break;
              uVar8 = (int)uVar14 + 1;
              uVar4 = *(ushort *)(param_2 + 0x38);
              *(undefined2 *)((long)pvVar10 + uVar14 * 6 + 2) = 0;
              uVar14 = (ulong)(ushort)uVar8;
              if ((uint)uVar4 <= (uVar8 & 0xffff)) goto LAB_003246cc;
            }
            uVar8 = (int)uVar14 + 1;
            *(ushort *)((long)pvVar10 + uVar14 * 6 + 2) = (ushort)*(byte *)(lVar13 + 2);
            uVar14 = (ulong)(ushort)uVar8;
          } while ((uVar8 & 0xffff) < (uint)*(ushort *)(param_2 + 0x38));
        }
LAB_003246cc:
        CsrPmemFree(*(undefined8 *)(param_2 + 0x30));
      }
      pcVar15 = *(char **)(param_2 + 0x10);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = "<n/a>";
      }
      cVar6 = ap_is_log_enable();
      if (cVar6 != '\0') {
        iVar7 = get_log_level();
        if (1 < iVar7) {
          local_298[0] = '\0';
          local_298[1] = '\0';
          local_298[2] = '\0';
          local_298[3] = '\0';
          local_298[4] = '\0';
          local_298[5] = '\0';
          local_298[6] = '\0';
          local_298[7] = '\0';
          local_298[8] = '\0';
          local_298[9] = '\0';
          local_298[10] = '\0';
          local_298[0xb] = '\0';
          local_298[0xc] = '\0';
          local_298[0xd] = '\0';
          local_298[0xe] = '\0';
          local_298[0xf] = '\0';
          local_298[0x10] = '\0';
          local_298[0x11] = '\0';
          local_298[0x12] = '\0';
          local_298[0x13] = '\0';
          local_298[0x14] = '\0';
          local_298[0x15] = '\0';
          local_298[0x16] = '\0';
          local_298[0x17] = '\0';
          local_298[0x18] = '\0';
          local_298[0x19] = '\0';
          local_298[0x1a] = '\0';
          local_298[0x1b] = '\0';
          local_298[0x1c] = '\0';
          local_298[0x1d] = '\0';
          local_298[0x1e] = '\0';
          local_298[0x1f] = '\0';
          local_298[0x20] = '\0';
          local_298[0x21] = '\0';
          local_298[0x22] = '\0';
          local_298[0x23] = '\0';
          local_298[0x24] = '\0';
          local_298[0x25] = '\0';
          local_298[0x26] = '\0';
          local_298[0x27] = '\0';
          local_298[0x28] = '\0';
          local_298[0x29] = '\0';
          local_298[0x2a] = '\0';
          local_298[0x2b] = '\0';
          local_298[0x2c] = '\0';
          local_298[0x2d] = '\0';
          local_298[0x2e] = '\0';
          local_298[0x2f] = '\0';
          local_298[0x30] = '\0';
          local_298[0x31] = '\0';
          local_298[0x32] = '\0';
          local_298[0x33] = '\0';
          local_298[0x34] = '\0';
          local_298[0x35] = '\0';
          local_298[0x36] = '\0';
          local_298[0x37] = '\0';
          local_298[0x38] = '\0';
          local_298[0x39] = '\0';
          local_298[0x3a] = '\0';
          local_298[0x3b] = '\0';
          local_298[0x3c] = '\0';
          local_298[0x3d] = '\0';
          local_298[0x3e] = '\0';
          local_298[0x3f] = '\0';
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_320,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_320,&local_2e0);
          snprintf(local_298,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2e0.tm_year + 0x76c,
                   local_2e0.tm_mon + 1,local_2e0.tm_mday,local_2e0.tm_hour,local_2e0.tm_min,
                   local_2e0.tm_sec,(long)local_320._8_8_ / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : -----------------------------------%s",local_298,
                  "goc Stack","\n");
          snprintf(local_200,0x200,"[%s]: [I][%s] : -----------------------------------",local_298,
                   "goc Stack");
          printf_file_limit_size(local_200);
        }
      }
      if ((char)puVar9[1] == '\x01') {
        param2 = "HFP";
      }
      else {
        param2 = "old HS";
      }
      sprintf(local_298,"hfg Established \'%s\' type service level connection to \'%s\'\n",param2,
              pcVar15);
      if ((char)puVar9[1] == '\x01') {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_2e0.tm_mon = 0;
          local_2e0.tm_year = 0;
          local_2e0._24_7_ = 0;
          local_2e0.tm_yday._3_1_ = 0;
          local_2e0.tm_sec = 0;
          local_2e0.tm_min = 0;
          local_2e0.tm_hour = 0;
          local_2e0.tm_mday = 0;
          local_2e0.tm_isdst = 0;
          local_2e0._36_3_ = 0;
          local_2e0._39_1_ = 0;
          local_2e0.tm_gmtoff._0_7_ = 0;
          local_2e0.tm_gmtoff._7_1_ = 0;
          local_2e0.tm_zone._0_7_ = 0;
          local_2e0.tm_zone._7_1_ = 0;
          uStack_2a8 = 0;
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_358,&local_320);
          snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                   local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                   CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Remote HFP version supported: 0x%02x \n%s",
                  (char *)&local_2e0,"goc Stack",(uint)(ushort)puVar9[8],"");
          snprintf(local_200,0x200,"[%s]: [I][%s] : Remote HFP version supported: 0x%02x \n",
                   (char *)&local_2e0,"goc Stack",(uint)(ushort)puVar9[8]);
          printf_file_limit_size(local_200);
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_2e0.tm_mon = 0;
          local_2e0.tm_year = 0;
          local_2e0._24_7_ = 0;
          local_2e0.tm_yday._3_1_ = 0;
          local_2e0.tm_sec = 0;
          local_2e0.tm_min = 0;
          local_2e0.tm_hour = 0;
          local_2e0.tm_mday = 0;
          local_2e0.tm_isdst = 0;
          local_2e0._36_3_ = 0;
          local_2e0._39_1_ = 0;
          local_2e0.tm_gmtoff._0_7_ = 0;
          local_2e0.tm_gmtoff._7_1_ = 0;
          local_2e0.tm_zone._0_7_ = 0;
          local_2e0.tm_zone._7_1_ = 0;
          uStack_2a8 = 0;
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_358,&local_320);
          snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                   local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                   CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
          if ((puVar9[7] >> 7 & 1) == 0) {
            pcVar15 = "DOES NOT SUPPORT";
          }
          else {
            pcVar15 = "SUPPORTS";
          }
          fprintf(_stdout,"[%s]: [I][%s] : Remote device %s codec negotiation.\n%s",
                  (char *)&local_2e0,"goc Stack",pcVar15,"");
          if ((puVar9[7] >> 7 & 1) == 0) {
            pcVar15 = "DOES NOT SUPPORT";
          }
          else {
            pcVar15 = "SUPPORTS";
          }
          snprintf(local_200,0x200,"[%s]: [I][%s] : Remote device %s codec negotiation.\n",
                   (char *)&local_2e0,"goc Stack",pcVar15);
          printf_file_limit_size(local_200);
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_2e0.tm_mon = 0;
          local_2e0.tm_year = 0;
          local_2e0._24_7_ = 0;
          local_2e0.tm_yday._3_1_ = 0;
          local_2e0.tm_sec = 0;
          local_2e0.tm_min = 0;
          local_2e0.tm_hour = 0;
          local_2e0.tm_mday = 0;
          local_2e0.tm_isdst = 0;
          local_2e0._36_3_ = 0;
          local_2e0._39_1_ = 0;
          local_2e0.tm_gmtoff._0_7_ = 0;
          local_2e0.tm_gmtoff._7_1_ = 0;
          local_2e0.tm_zone._0_7_ = 0;
          local_2e0.tm_zone._7_1_ = 0;
          uStack_2a8 = 0;
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
          lVar13 = tpidr_el0;
          localtime_r((time_t *)&local_358,&local_320);
          snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                   local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                   CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
          pcVar5 = (code *)PTR_006f5130;
          auVar16 = (*pcVar5)(&PTR_006f5130,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
          pcVar15 = (char *)(lVar13 + auVar16._0_8_);
          param0 = (FILE *)**(undefined8 **)(auVar16._8_8_ + 0xf88);
          snprintf(pcVar15,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)puVar9 + 0xe),
                   (uint)(byte)puVar9[3],puVar9[2]);
          fprintf(param0,"[%s]: [I][%s] : Remote hfp addr:%s%s",(char *)&local_2e0,"goc Stack",
                  pcVar15,"\n");
          snprintf(pcVar15,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)puVar9 + 0xe),
                   (uint)(byte)puVar9[3],puVar9[2]);
          snprintf(local_200,0x200,"[%s]: [I][%s] : Remote hfp addr:%s",(char *)&local_2e0,
                   "goc Stack",pcVar15);
          printf_file_limit_size(local_200);
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_2e0.tm_mon = 0;
          local_2e0.tm_year = 0;
          local_2e0._24_7_ = 0;
          local_2e0.tm_yday._3_1_ = 0;
          local_2e0.tm_sec = 0;
          local_2e0.tm_min = 0;
          local_2e0.tm_hour = 0;
          local_2e0.tm_mday = 0;
          local_2e0.tm_isdst = 0;
          local_2e0._36_3_ = 0;
          local_2e0._39_1_ = 0;
          local_2e0.tm_gmtoff._0_7_ = 0;
          local_2e0.tm_gmtoff._7_1_ = 0;
          local_2e0.tm_zone._0_7_ = 0;
          local_2e0.tm_zone._7_1_ = 0;
          uStack_2a8 = 0;
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_358,&local_320);
          snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                   local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                   CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Remote connect index:0x%x%s",(char *)&local_2e0,
                  "goc Stack",*puVar9,"\n");
          snprintf(local_200,0x200,"[%s]: [I][%s] : Remote connect index:0x%x",(char *)&local_2e0,
                   "goc Stack",*puVar9);
          printf_file_limit_size(local_200);
        }
      }
      cVar6 = callGetStatus(param_1,4);
      if (cVar6 == -1) {
        cVar6 = callGetStatus(param_1,0);
        if (cVar6 != -1) {
          puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(param_2 + 4);
          *puVar11 = 0x17;
          *(undefined1 *)(puVar11 + 4) = 9;
          *(undefined1 *)((long)puVar11 + 9) = 1;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar11);
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_2e0.tm_mon = 0;
            local_2e0.tm_year = 0;
            local_2e0._24_7_ = 0;
            local_2e0.tm_yday._3_1_ = 0;
            local_2e0.tm_sec = 0;
            local_2e0.tm_min = 0;
            local_2e0.tm_hour = 0;
            local_2e0.tm_mday = 0;
            local_2e0.tm_isdst = 0;
            local_2e0._36_3_ = 0;
            local_2e0._39_1_ = 0;
            local_2e0.tm_gmtoff._0_7_ = 0;
            local_2e0.tm_gmtoff._7_1_ = 0;
            local_2e0.tm_zone._0_7_ = 0;
            local_2e0.tm_zone._7_1_ = 0;
            uStack_2a8 = 0;
            memset(local_200,0,0x200);
            gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_358,&local_320);
            snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                     local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                     CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Active call indicators sent (no setup, active)...\n%s",
                    (char *)&local_2e0,"goc Stack","");
            snprintf(local_200,0x200,
                     "[%s]: [I][%s] : Active call indicators sent (no setup, active)...\n",
                     (char *)&local_2e0,"goc Stack");
            printf_file_limit_size(local_200);
          }
          if ((*(char *)((long)puVar9 + 0x13) == '\0') && (param_1[0x8bc] != '\0')) {
            puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
            *(uint *)(puVar11 + 2) = *puVar9;
            *puVar11 = 5;
            *(undefined1 *)(puVar11 + 4) = 0xff;
            *(undefined1 *)((long)puVar11 + 9) = 1;
            CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar11);
            local_2e0._16_8_ = 0x206f742074736575;
            local_2e0._24_7_ = 0x7561206e65706f;
            local_2e0._0_8_ = 0x746361206c6c6143;
            local_2e0._8_8_ = 0x716572202c657669;
            local_2e0.tm_yday._3_1_ = 100;
            local_2e0.tm_isdst = 0x2e2e6f69;
            local_2e0._36_3_ = 0xa2e;
            strcat(local_298,(char *)&local_2e0);
          }
        }
      }
      else {
        puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar11 + 4) = 3;
        *puVar11 = 0x17;
        *(undefined4 *)(puVar11 + 2) = 0xffffffff;
        *(undefined1 *)((long)puVar11 + 9) = 1;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar11);
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_2e0.tm_mon = 0;
          local_2e0.tm_year = 0;
          local_2e0._24_7_ = 0;
          local_2e0.tm_yday._3_1_ = 0;
          local_2e0.tm_sec = 0;
          local_2e0.tm_min = 0;
          local_2e0.tm_hour = 0;
          local_2e0.tm_mday = 0;
          local_2e0.tm_isdst = 0;
          local_2e0._36_3_ = 0;
          local_2e0._39_1_ = 0;
          local_2e0.tm_gmtoff._0_7_ = 0;
          local_2e0.tm_gmtoff._7_1_ = 0;
          local_2e0.tm_zone._0_7_ = 0;
          local_2e0.tm_zone._7_1_ = 0;
          uStack_2a8 = 0;
          memset(local_200,0,0x200);
          gettimeofday((timeval *)&local_358,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_358,&local_320);
          snprintf((char *)&local_2e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                   local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                   CONCAT44(local_358.tm_mday,local_358.tm_hour) / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Incoming call in list, sent \'call-setup\' indicator...\n%s",
                  (char *)&local_2e0,"goc Stack","");
          snprintf(local_200,0x200,
                   "[%s]: [I][%s] : Incoming call in list, sent \'call-setup\' indicator...\n",
                   (char *)&local_2e0,"goc Stack");
          printf_file_limit_size(local_200);
        }
        if ((*(char *)((long)puVar9 + 0x17) != '\0') && (*(char *)((long)puVar9 + 0x13) == '\0')) {
          puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
          *(uint *)(puVar11 + 2) = *puVar9;
          *puVar11 = 5;
          *(undefined1 *)(puVar11 + 4) = 0xff;
          *(undefined1 *)((long)puVar11 + 9) = 1;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar11);
          local_2e0._0_8_ = 0x7220646e61626e49;
          local_2e0._8_8_ = 0x6920676e69676e69;
          local_2e0._16_8_ = 0x656c62616e652073;
          local_2e0._24_7_ = 0x746e6573202c64;
          local_2e0.tm_yday._3_1_ = 0x20;
          local_2e0.tm_isdst = 0x69647561;
          local_2e0._36_3_ = 0x6f206f;
          local_2e0._39_1_ = 0x70;
          local_2e0.tm_gmtoff._0_7_ = 0x75716572206e65;
          local_2e0.tm_gmtoff._7_1_ = 0x65;
          local_2e0.tm_zone._0_7_ = 0xa2e2e2e7473;
          strcat(local_298,(char *)&local_2e0);
        }
        puVar11 = (undefined2 *)CsrPmemAlloc(0x28);
        *(uint *)(puVar11 + 2) = *puVar9;
        *puVar11 = 0xc;
        puVar11[4] = 4;
        *(undefined1 *)(puVar11 + 5) = 0xff;
        uVar12 = StringDup("+4599324100");
        *(undefined8 *)(puVar11 + 8) = uVar12;
        uVar12 = StringDup(param_1 + 0x7a3);
        *(undefined8 *)(puVar11 + 0xc) = uVar12;
        *(undefined1 *)(puVar11 + 0x10) = 0x91;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar11);
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_320.tm_sec = 0;
          local_320.tm_min = 0;
          local_320.tm_hour = 0;
          local_320.tm_mday = 0;
          local_320.tm_mon = 0;
          local_320.tm_year = 0;
          local_320.tm_wday = 0;
          local_320.tm_yday = 0;
          local_320.tm_isdst = 0;
          local_320._36_4_ = 0;
          local_320.tm_gmtoff = 0;
          local_320.tm_zone = (char *)0x0;
          uStack_2e8 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_368.tv_sec,&local_358);
          snprintf((char *)&local_320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_358.tm_year + 0x76c,local_358.tm_mon + 1,local_358.tm_mday,
                   local_358.tm_hour,local_358.tm_min,local_358.tm_sec,tStack_368.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Sent ring request...\n%s",(char *)&local_320,"goc Stack",
                  "");
          snprintf(local_200,0x200,"[%s]: [I][%s] : Sent ring request...\n",(char *)&local_320,
                   "goc Stack");
          printf_file_limit_size(local_200);
        }
      }
      local_200[0] = '\0';
      local_200[1] = '\0';
      local_200[2] = '\0';
      local_200[3] = '\0';
      local_200[4] = '\0';
      local_200[5] = '\0';
      local_200[6] = '\0';
      local_200[7] = '\0';
      local_200[8] = '\0';
      local_200[9] = '\0';
      local_200[10] = '\0';
      local_200[0xb] = '\0';
      local_200[0xc] = '\0';
      local_200[0xd] = '\0';
      local_200[0xe] = '\0';
      local_200[0xf] = '\0';
      local_200[0x10] = '\0';
      local_200[0x11] = '\0';
      local_200[0x12] = '\0';
      local_200[0x13] = '\0';
      local_200[0x14] = '\0';
      local_200[0x15] = '\0';
      local_200[0x16] = '\0';
      local_200[0x17] = '\0';
      local_200[0x18] = '\0';
      local_200[0x19] = '\0';
      local_200[0x1a] = '\0';
      local_200[0x1b] = '\0';
      local_200[0x1c] = '\0';
      local_200[0x1d] = '\0';
      local_200[0x1e] = '\0';
      local_200[0x1f] = '\0';
      local_200[0x20] = '\0';
      local_200[0x21] = '\0';
      local_200[0x22] = '\0';
      local_200[0x23] = '\0';
      local_200[0x24] = '\0';
      local_200[0x25] = '\0';
      local_200[0x26] = '\0';
      local_200[0x27] = '\0';
      local_200[0x28] = '\0';
      local_200[0x29] = '\0';
      local_200[0x2a] = '\0';
      local_200[0x2b] = '\0';
      local_200[0x2c] = '\0';
      local_200[0x2d] = '\0';
      local_200[0x2e] = '\0';
      local_200[0x2f] = '\0';
      local_200[0x30] = '\0';
      local_200[0x31] = '\0';
      local_200[0x32] = '\0';
      local_200[0x33] = '\0';
      local_200[0x34] = '\0';
      local_200[0x35] = '\0';
      local_200[0x36] = '\0';
      local_200[0x37] = '\0';
      local_200[0x38] = '\0';
      local_200[0x39] = '\0';
      local_200[0x3a] = '\0';
      local_200[0x3b] = '\0';
      local_200[0x3c] = '\0';
      local_200[0x3d] = '\0';
      local_200[0x3e] = '\0';
      local_200[0x3f] = '\0';
      local_200[0x40] = '\0';
      local_200[0x41] = '\0';
      local_200[0x42] = '\0';
      local_200[0x43] = '\0';
      local_200[0x44] = '\0';
      local_200[0x45] = '\0';
      local_200[0x46] = '\0';
      local_200[0x47] = '\0';
      local_200[0x48] = '\0';
      local_200[0x49] = '\0';
      local_200[0x4a] = '\0';
      local_200[0x4b] = '\0';
      local_200[0x4c] = '\0';
      local_200[0x4d] = '\0';
      local_200[0x4e] = '\0';
      local_200[0x4f] = '\0';
      local_200[0x50] = '\0';
      local_200[0x51] = '\0';
      local_200[0x52] = '\0';
      local_200[0x53] = '\0';
      local_200[0x54] = '\0';
      local_200[0x55] = '\0';
      local_200[0x56] = '\0';
      local_200[0x57] = '\0';
      local_200[0x58] = '\0';
      local_200[0x59] = '\0';
      local_200[0x5a] = '\0';
      local_200[0x5b] = '\0';
      local_200[0x5c] = '\0';
      local_200[0x5d] = '\0';
      local_200[0x5e] = '\0';
      local_200[0x5f] = '\0';
      local_200[0x60] = '\0';
      local_200[0x61] = '\0';
      local_200[0x62] = '\0';
      local_200[99] = '\0';
      local_200[100] = '\0';
      local_200[0x65] = '\0';
      local_200[0x66] = '\0';
      local_200[0x67] = '\0';
      local_200[0x68] = '\0';
      local_200[0x69] = '\0';
      local_200[0x6a] = '\0';
      local_200[0x6b] = '\0';
      local_200[0x6c] = '\0';
      local_200[0x6d] = '\0';
      local_200[0x6e] = '\0';
      local_200[0x6f] = '\0';
      local_200[0x70] = '\0';
      local_200[0x71] = '\0';
      local_200[0x72] = '\0';
      local_200[0x73] = '\0';
      local_200[0x74] = '\0';
      local_200[0x75] = '\0';
      local_200[0x76] = '\0';
      local_200[0x77] = '\0';
      local_200[0x78] = '\0';
      local_200[0x79] = '\0';
      local_200[0x7a] = '\0';
      local_200[0x7b] = '\0';
      local_200[0x7c] = '\0';
      local_200[0x7d] = '\0';
      local_200[0x7e] = '\0';
      local_200[0x7f] = '\0';
      read_name_by_addr(lVar1,local_200,0x80);
      if (ap_send_hfg_connected != (code *)0x0) {
        (*ap_send_hfg_connected)(lVar1,local_200);
      }
      write_last_addr(lVar1);
    }
    else {
      sprintf(local_298,"Connection attempt failed, error code 0x%02X, supplier 0x%02X",
              (uint)*(ushort *)(param_2 + 0x26),(uint)*(ushort *)(param_2 + 0x28));
      *(undefined1 *)((long)puVar9 + 0x12) = 0;
      ap_send_hf_disconnect_reason(lVar1,0xffffffff);
      if (ap_send_hfg_disconnected != (code *)0x0) {
        (*ap_send_hfg_disconnected)(lVar1);
      }
    }
    if (param_1[0x8be] != '\0') {
      param_1[0x8be] = 0;
    }
    *param_1 = 1;
  }
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_320.tm_sec = 0;
    local_320.tm_min = 0;
    local_320.tm_hour = 0;
    local_320.tm_mday = 0;
    local_320.tm_mon = 0;
    local_320.tm_year = 0;
    local_320.tm_wday = 0;
    local_320.tm_yday = 0;
    local_320.tm_isdst = 0;
    local_320._36_4_ = 0;
    local_320.tm_gmtoff = 0;
    local_320.tm_zone = (char *)0x0;
    uStack_2e8 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_368.tv_sec,&local_358);
    snprintf((char *)&local_320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_358.tm_year + 0x76c
             ,local_358.tm_mon + 1,local_358.tm_mday,local_358.tm_hour,local_358.tm_min,
             local_358.tm_sec,tStack_368.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_320,"goc Stack",local_298,"\n");
    snprintf(local_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_320,"goc Stack",local_298);
    printf_file_limit_size(local_200);
  }
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_320.tm_sec = 0;
    local_320.tm_min = 0;
    local_320.tm_hour = 0;
    local_320.tm_mday = 0;
    local_320.tm_mon = 0;
    local_320.tm_year = 0;
    local_320.tm_wday = 0;
    local_320.tm_yday = 0;
    local_320.tm_isdst = 0;
    local_320._36_4_ = 0;
    local_320.tm_gmtoff = 0;
    local_320.tm_zone = (char *)0x0;
    uStack_2e8 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_368.tv_sec,&local_358);
    snprintf((char *)&local_320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_358.tm_year + 0x76c
             ,local_358.tm_mon + 1,local_358.tm_mday,local_358.tm_hour,local_358.tm_min,
             local_358.tm_sec,tStack_368.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : -----------------------------------%s",(char *)&local_320,
            "goc Stack","\n");
    snprintf(local_200,0x200,"[%s]: [I][%s] : -----------------------------------",
             (char *)&local_320,"goc Stack");
    printf_file_limit_size(local_200);
  }
  return;
}

