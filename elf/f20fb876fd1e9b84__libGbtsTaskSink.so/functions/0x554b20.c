// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrGeneralExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtLeBrowserAppHandler
// address: 0x554b20
// body: available
// range: 0x554b20-0x555057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtLeBrowserAppHandler(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  short *psVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  char *pcVar11;
  ushort local_28a;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  param_1 = (undefined8 *)*param_1;
  if (*(char *)(param_1 + 3) == '\0') {
    CsrSchedMessageGet(&local_28a,param_1 + 5);
LAB_00554b54:
    bVar4 = local_28a == 0x1a0;
    if (!bVar4) goto LAB_00554b60;
LAB_00554bf8:
    psVar7 = (short *)param_1[5];
    if (*psVar7 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_LE_BROWSER_APP",0,*psVar7,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtLeBrowserAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
                 ,0x1f0);
      CsrPmemFree(param_1[5]);
      return;
    }
    sVar3 = psVar7[5];
    uVar1 = *(undefined4 *)(psVar7 + 2);
    *(char *)(param_1 + 7) = (char)psVar7[4];
    *(short *)((long)param_1 + 0x3a) = sVar3;
    uVar2 = *(uint *)(psVar7 + 6);
    *(undefined4 *)((long)param_1 + 0x34) = uVar1;
    *(byte *)(param_1 + 6) = (byte)(uVar2 >> 5) & 1;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
      pcVar8 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(pcVar8,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(char *)(param_1 + 6) == '\x01') {
        pcVar11 = "Random";
      }
      else {
        pcVar11 = "Public";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)%s",
              local_240,"goc Stack",(uint)(ushort)psVar7[5],(uint)*(byte *)(psVar7 + 4),
              *(uint *)(psVar7 + 2),pcVar11,"\n");
      if (*(char *)(param_1 + 6) == '\x01') {
        pcVar11 = "Random";
      }
      else {
        pcVar11 = "Public";
      }
      snprintf(pcVar8,0x200,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)",
               local_240,"goc Stack",(uint)(ushort)psVar7[5],(uint)*(byte *)(psVar7 + 4),
               *(uint *)(psVar7 + 2),pcVar11);
      printf_file_limit_size(pcVar8);
      uVar10 = param_1[5];
      goto LAB_00554ca4;
    }
LAB_00554ca0:
    uVar10 = param_1[5];
  }
  else {
    cVar5 = CsrMessageQueuePop(param_1 + 2,&local_28a,param_1 + 5);
    if (cVar5 != '\0') goto LAB_00554b54;
    *(undefined1 *)(param_1 + 3) = 0;
    CsrSchedMessageGet(&local_28a,param_1 + 5);
    bVar4 = false;
    if (local_28a == 0x1a0) goto LAB_00554bf8;
LAB_00554b60:
    if (local_28a < 0x1a0 || bVar4) {
      if (local_28a == 0x131) {
        CsrBtLeBrowserAppHandleLeBrowserPrim(param_1);
        psVar7 = (short *)param_1[5];
        goto LAB_00554cd8;
      }
    }
    else {
      if (local_28a == 0x1b1) {
        psVar7 = (short *)param_1[5];
        if (*psVar7 == 0) {
          if (*(char *)((long)param_1 + 0x19) == '\0') {
            CsrMessageQueuePush(param_1 + 2,0x1ab);
            param_1[5] = 0;
            psVar7 = (short *)0x0;
          }
          else {
            *(short *)(param_1 + 1) = psVar7[1];
            sVar3 = psVar7[1];
            puVar9 = (undefined2 *)CsrPmemAlloc(6);
            *puVar9 = 1;
            puVar9[1] = 0;
            *(undefined1 *)(puVar9 + 2) = 1;
            CsrSchedMessagePut(sVar3,0x1b1,puVar9);
            psVar7 = (short *)param_1[5];
          }
LAB_00554cd8:
          CsrPmemFree(psVar7);
          return;
        }
        if (*psVar7 != 1) goto LAB_00554cd8;
        pcVar8 = (char *)CsrPmemAlloc(0xb);
        builtin_strncpy(pcVar8,"LE Browser",0xb);
        *(undefined1 *)(param_1[10] + 0x48) = 1;
        *param_1 = pcVar8;
        *(undefined1 *)((long)param_1 + 0x19) = 1;
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          pcVar8 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar8,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : le browser app registered%s",local_240,"goc Stack","\n");
          snprintf(pcVar8,0x200,"[%s]: [I][%s] : le browser app registered",local_240,"goc Stack");
          printf_file_limit_size(pcVar8);
          psVar7 = (short *)param_1[5];
          goto LAB_00554cd8;
        }
        goto LAB_00554ca0;
      }
      if (local_28a == 0x6a1) {
        psVar7 = (short *)param_1[5];
        sVar3 = *psVar7;
        if (sVar3 == -0x7fff) {
          CsrSchedTaskQueueGet();
          uVar10 = CsrBtGapAppGetSelectedDeviceReq_struct();
          CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar10);
          psVar7 = (short *)param_1[5];
        }
        else if (sVar3 != -0x8000) {
          CsrGeneralExceptionWithInfo
                    ("CSR_BT_LE_BROWSER_APP",0,sVar3,
                     "####### Unhandled CSR_APP_PRIM in CsrBtLeBrowserAppHandler,",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
                     ,0x206);
          psVar7 = (short *)param_1[5];
        }
        goto LAB_00554cd8;
      }
    }
    CsrGeneralExceptionWithInfo
              ("CSR_BT_LE_BROWSER_APP",0,*(undefined2 *)param_1[5],
               "####### default in CsrBtLeBrowserAppHandler,",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
               ,0x211);
    uVar10 = param_1[5];
  }
LAB_00554ca4:
  CsrPmemFree(uVar10);
  return;
}

