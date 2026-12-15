// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtGenericServerAppHandler
// address: 0x54fc8c
// body: available
// range: 0x54fc8c-0x5500db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGenericServerAppHandler(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  short *psVar6;
  char *pcVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  ushort local_28a;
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
  
  param_1 = (undefined8 *)*param_1;
  if (*(char *)(param_1 + 2) == '\0') {
    CsrSchedMessageGet(&local_28a,param_1 + 3);
  }
  else {
    cVar4 = CsrMessageQueuePop(param_1 + 1,&local_28a,param_1 + 3);
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 2) = 0;
      CsrSchedMessageGet(&local_28a,param_1 + 3);
    }
  }
  if (local_28a == 0x1a0) {
    psVar6 = (short *)param_1[3];
    if (*psVar6 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GENERIC_SERVER_APP",0,*psVar6,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtGenericServerAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/generic_server/csr_bt_gatt_generic_server_app.c"
                 ,0x14f);
      CsrPmemFree(param_1[3]);
      return;
    }
    sVar3 = psVar6[5];
    uVar1 = *(undefined4 *)(psVar6 + 2);
    *(char *)(param_1 + 5) = (char)psVar6[4];
    *(short *)((long)param_1 + 0x2a) = sVar3;
    uVar2 = *(uint *)(psVar6 + 6);
    *(undefined4 *)((long)param_1 + 0x24) = uVar1;
    *(byte *)(param_1 + 4) = (byte)(uVar2 >> 5) & 1;
    cVar4 = ap_is_log_enable();
    if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
      psVar6 = (short *)param_1[3];
    }
    else {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(char *)(param_1 + 4) == '\x01') {
        pcVar7 = "Random";
      }
      else {
        pcVar7 = "Public";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)%s",
              (char *)&local_240,"goc Stack",(uint)(ushort)psVar6[5],(uint)*(byte *)(psVar6 + 4),
              *(uint *)(psVar6 + 2),pcVar7,"\n");
      if (*(char *)(param_1 + 4) == '\x01') {
        pcVar7 = "Random";
      }
      else {
        pcVar7 = "Public";
      }
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)"
               ,(char *)&local_240,"goc Stack",(uint)(ushort)psVar6[5],(uint)*(byte *)(psVar6 + 4),
               *(uint *)(psVar6 + 2),pcVar7);
      printf_file_limit_size(acStack_200);
      psVar6 = (short *)param_1[3];
    }
  }
  else if (local_28a < 0x1a0) {
    if (local_28a == 0x11e) {
      CsrBtGenericSrvAppHandleSdPrim(param_1);
      CsrPmemFree(param_1[3]);
      return;
    }
    if (local_28a != 0x131) {
LAB_0054fdf8:
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GENERIC_SERVER_APP",0,*(undefined2 *)param_1[3],
                 "####### default in CsrBtGenericServerAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/generic_server/csr_bt_gatt_generic_server_app.c"
                 ,0x170);
      CsrPmemFree(param_1[3]);
      return;
    }
    CsrBtGenericSrvAppHandleGenericSrvPrim(param_1);
    psVar6 = (short *)param_1[3];
  }
  else if (local_28a == 0x1b2) {
    psVar6 = (short *)param_1[3];
    if (*psVar6 == 0) {
      if (*(char *)((long)param_1 + 0x11) == '\0') {
        CsrMessageQueuePush(param_1 + 1,0x1b2);
        param_1[3] = 0;
        psVar6 = (short *)0x0;
      }
      else {
        sVar3 = psVar6[1];
        puVar8 = (undefined2 *)CsrPmemAlloc(6);
        *puVar8 = 1;
        puVar8[1] = 0;
        *(undefined1 *)(puVar8 + 2) = 1;
        CsrSchedMessagePut(sVar3,0x1b2,puVar8);
        psVar6 = (short *)param_1[3];
      }
    }
    else if (*psVar6 == 1) {
      pcVar7 = (char *)CsrPmemAlloc(0xf);
      builtin_strncpy(pcVar7,"Generic Server",0xf);
      *param_1 = pcVar7;
      *(undefined1 *)((long)param_1 + 0x11) = 1;
      psVar6 = (short *)param_1[3];
    }
  }
  else {
    if (local_28a != 0x6a1) goto LAB_0054fdf8;
    psVar6 = (short *)param_1[3];
    sVar3 = *psVar6;
    if (sVar3 == -0x7fff) {
      CsrSchedTaskQueueGet();
      uVar9 = CsrBtGapAppGetSelectedDeviceReq_struct();
      CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar9);
      psVar6 = (short *)param_1[3];
    }
    else if (sVar3 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GENERIC_SERVER_APP",0,sVar3,
                 "####### Unhandled CSR_APP_PRIM in CsrBtGenericServerAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/generic_server/csr_bt_gatt_generic_server_app.c"
                 ,0x165);
      psVar6 = (short *)param_1[3];
    }
  }
  CsrPmemFree(psVar6);
  return;
}

