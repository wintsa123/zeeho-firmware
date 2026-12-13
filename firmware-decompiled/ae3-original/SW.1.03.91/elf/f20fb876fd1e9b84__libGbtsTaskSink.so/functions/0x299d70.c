// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrGeneralExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtPanAppHandler
// address: 0x299d70
// body: available
// range: 0x299d70-0x29a2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtPanAppHandler(undefined8 *param_1)

{
  char *pcVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  ushort uVar9;
  ushort *puVar10;
  char *pcVar11;
  short *psVar12;
  ushort local_28a;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  pcVar11 = (char *)*param_1;
  local_28a = 0;
  if (pcVar11[0x18] == '\0') {
    CsrSchedMessageGet(&local_28a,pcVar11 + 0x20);
LAB_00299da8:
    bVar3 = local_28a == 0x1a0;
    if (!bVar3) goto LAB_00299db4;
LAB_00299e68:
    psVar12 = *(short **)(pcVar11 + 0x20);
    if (*psVar12 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_PAN_APP",0,*psVar12,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtPanAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/pan/csr_bt_pan_app.c",0x125
                );
      CsrPmemFree(*(undefined8 *)(pcVar11 + 0x20));
      return;
    }
    *(undefined8 *)(pcVar11 + 0x28) = *(undefined8 *)(psVar12 + 2);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar1 = local_240 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X%s",local_240,
              "goc Stack",(uint)(ushort)psVar12[5],(uint)*(byte *)(psVar12 + 4),
              *(uint *)(psVar12 + 2),"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X",local_240
               ,"goc Stack",(uint)(ushort)psVar12[5],(uint)*(byte *)(psVar12 + 4),
               *(uint *)(psVar12 + 2));
      printf_file_limit_size(pcVar1);
      uVar7 = *(undefined8 *)(pcVar11 + 0x20);
      goto LAB_00299f80;
    }
  }
  else {
    cVar4 = CsrMessageQueuePop(pcVar11 + 0x10,&local_28a,pcVar11 + 0x20);
    if (cVar4 != '\0') goto LAB_00299da8;
    pcVar11[0x18] = '\0';
    CsrSchedMessageGet(&local_28a,pcVar11 + 0x20);
    bVar3 = false;
    if (local_28a == 0x1a0) goto LAB_00299e68;
LAB_00299db4:
    if (local_28a < 0x1a0 || bVar3) {
      if (local_28a != 0x112) {
LAB_00299f18:
        CsrGeneralExceptionWithInfo
                  ("CSR_BT_PAN_APP",0,**(undefined2 **)(pcVar11 + 0x20),
                   "####### default in CsrBtPanAppHandler,",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/pan/csr_bt_pan_app.c",
                   0x13f);
        CsrPmemFree(*(undefined8 *)(pcVar11 + 0x20));
        return;
      }
      puVar6 = *(ushort **)(pcVar11 + 0x20);
      if (1 < *puVar6 - 0x8007) {
        CsrBtPanAppHandlePanPrim(pcVar11);
        puVar6 = *(ushort **)(pcVar11 + 0x20);
      }
      goto LAB_00299e0c;
    }
    if (local_28a != 0x1b5) {
      if (local_28a != 0x6a1) goto LAB_00299f18;
      puVar6 = *(ushort **)(pcVar11 + 0x20);
      uVar9 = *puVar6;
      if (uVar9 == 0x8001) {
        CsrSchedTaskQueueGet();
        uVar7 = CsrBtGapAppGetSelectedDeviceReq_struct();
        CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar7);
        puVar6 = *(ushort **)(pcVar11 + 0x20);
      }
      else if (uVar9 != 0x8000) {
        CsrGeneralExceptionWithInfo
                  ("CSR_BT_PAN_APP",0,uVar9,"####### Unhandled CSR_APP_PRIM in CsrBtPanAppHandler,",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/pan/csr_bt_pan_app.c",
                   0x138);
        puVar6 = *(ushort **)(pcVar11 + 0x20);
      }
      goto LAB_00299e0c;
    }
    puVar6 = *(ushort **)(pcVar11 + 0x20);
    if (*puVar6 != 0) {
      if (*puVar6 == 1) {
        *(ushort *)(pcVar11 + 0x1c) = puVar6[1];
        pcVar11[0x19] = '\x01';
      }
      goto LAB_00299e0c;
    }
    if (pcVar11[0x19] == '\0') {
      CsrMessageQueuePush(pcVar11 + 0x10,0x1b5,puVar6);
      pcVar11[0x20] = '\0';
      pcVar11[0x21] = '\0';
      pcVar11[0x22] = '\0';
      pcVar11[0x23] = '\0';
      pcVar11[0x24] = '\0';
      pcVar11[0x25] = '\0';
      pcVar11[0x26] = '\0';
      pcVar11[0x27] = '\0';
      puVar6 = (ushort *)0x0;
      goto LAB_00299e0c;
    }
    uVar9 = 0;
    if (*pcVar11 == '\0') {
LAB_00299ff0:
      CsrGeneralExceptionWithInfo
                ("CSR_PAN_DEMO_APP",0,uVar9,"No CsrBtPan profile Queue Handle Available",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/pan/csr_bt_pan_app.c",0xf8)
      ;
    }
    else {
      puVar10 = *(ushort **)(pcVar11 + 8);
      if (*puVar10 == 0xffff) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\0';
        do {
          puVar10 = puVar10 + 2;
          cVar4 = cVar4 + '\x01';
          if (cVar4 == *pcVar11) goto LAB_00299ff0;
        } while (*puVar10 != 0xffff);
      }
      uVar9 = puVar10[1];
      uVar2 = puVar6[1];
      *puVar10 = uVar2;
      if (uVar9 == 0xffff) {
        uVar9 = *puVar6;
        goto LAB_00299ff0;
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(6);
      *puVar8 = 1;
      puVar8[1] = uVar9;
      *(char *)(puVar8 + 2) = cVar4;
      CsrSchedMessagePut(uVar2,0x1b5,puVar8);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar1 = local_240 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Received CSR_BT_PAN_APP_REGISTER_REQ from phandle = %d%s",
              local_240,"goc Stack",(uint)puVar6[1],"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : Received CSR_BT_PAN_APP_REGISTER_REQ from phandle = %d"
               ,local_240,"goc Stack",(uint)puVar6[1]);
      printf_file_limit_size(pcVar1);
      puVar6 = *(ushort **)(pcVar11 + 0x20);
LAB_00299e0c:
      CsrPmemFree(puVar6);
      return;
    }
  }
  uVar7 = *(undefined8 *)(pcVar11 + 0x20);
LAB_00299f80:
  CsrPmemFree(uVar7);
  return;
}

