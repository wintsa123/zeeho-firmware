// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtSppAppHandler
// address: 0x3611b8
// body: available
// range: 0x3611b8-0x36162b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSppAppHandler(undefined8 *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  char *param0;
  undefined8 uVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  short *psVar8;
  ushort uVar9;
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
  local_28a = 0;
  if (*(char *)(param_1 + 4) == '\0') {
    CsrSchedMessageGet(&local_28a,param_1 + 8);
  }
  else {
    cVar2 = CsrMessageQueuePop(param_1 + 3,&local_28a,param_1 + 8);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 4) = 0;
      CsrSchedMessageGet(&local_28a,param_1 + 8);
    }
  }
  if (local_28a == 0x1a0) {
    psVar8 = (short *)param_1[8];
    if (*psVar8 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("Goc_BT_SPP_APP",0,*psVar8,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtSppAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/spp/csr_bt_spp_app.c",0x24a
                );
      CsrPmemFree(param_1[8]);
      return;
    }
    param_1[9] = *(undefined8 *)(psVar8 + 2);
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      puVar4 = (ushort *)param_1[8];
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
      fprintf(_stdout,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X%s",
              (char *)&local_240,"goc Stack",(uint)(ushort)psVar8[5],(uint)*(byte *)(psVar8 + 4),
              *(uint *)(psVar8 + 2),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X",
               (char *)&local_240,"goc Stack",(uint)(ushort)psVar8[5],(uint)*(byte *)(psVar8 + 4),
               *(uint *)(psVar8 + 2));
      printf_file_limit_size(acStack_200);
      puVar4 = (ushort *)param_1[8];
    }
  }
  else if (local_28a < 0x1a0) {
    if (local_28a != 0x10b) {
LAB_00361384:
      CsrGeneralExceptionWithInfo
                ("Goc_BT_SPP_APP",0,*(undefined2 *)param_1[8],
                 "####### default in CsrBtSppAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/spp/csr_bt_spp_app.c",0x265
                );
      CsrPmemFree(param_1[8]);
      return;
    }
    puVar4 = (ushort *)param_1[8];
    if (1 < *puVar4 - 0x8016) {
      CsrBtSppAppHandleSppPrim(param_1);
      puVar4 = (ushort *)param_1[8];
    }
  }
  else if (local_28a == 0x1a1) {
    puVar4 = (ushort *)param_1[8];
    if (*puVar4 == 0) {
      if (*(char *)((long)param_1 + 0x21) == '\0') {
        CsrMessageQueuePush(param_1 + 3);
        param_1[8] = 0;
        puVar4 = (ushort *)0x0;
      }
      else {
        uVar9 = 0;
        if (*(char *)(param_1 + 1) != '\0') {
          puVar7 = (ushort *)param_1[2];
          if (*puVar7 == 0xffff) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\0';
            do {
              puVar7 = puVar7 + 2;
              cVar2 = cVar2 + '\x01';
              if (cVar2 == *(char *)(param_1 + 1)) goto LAB_00361440;
            } while (*puVar7 != 0xffff);
          }
          uVar9 = puVar7[1];
          uVar1 = puVar4[1];
          *puVar7 = uVar1;
          if (uVar9 != 0xffff) {
            puVar6 = (undefined2 *)CsrPmemAlloc(6);
            *puVar6 = 1;
            puVar6[1] = uVar9;
            *(char *)(puVar6 + 2) = cVar2;
            CsrSchedMessagePut(uVar1,0x1a1,puVar6);
            puVar4 = (ushort *)param_1[8];
            goto LAB_00361254;
          }
          uVar9 = *puVar4;
        }
LAB_00361440:
        CsrGeneralExceptionWithInfo
                  ("Goc_SPP_DEMO_APP",0,uVar9,"No CsrBtSpp profile Queue Handle Available",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/spp/csr_bt_spp_app.c",
                   0x21c);
        puVar4 = (ushort *)param_1[8];
      }
    }
    else if (*puVar4 == 1) {
      *(ushort *)((long)param_1 + 0x24) = puVar4[1];
      uVar9 = puVar4[2];
      param0 = (char *)CsrPmemAlloc(0x12);
      sprintf(param0,"SPP instance %04X",(uint)(byte)uVar9);
      *param_1 = param0;
      *(undefined1 *)((long)param_1 + 0x21) = 1;
      puVar4 = (ushort *)param_1[8];
    }
  }
  else {
    if (local_28a != 0x6a1) goto LAB_00361384;
    puVar4 = (ushort *)param_1[8];
    uVar9 = *puVar4;
    if (uVar9 == 0x8001) {
      CsrSchedTaskQueueGet();
      uVar5 = CsrBtGapAppGetSelectedDeviceReq_struct();
      CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar5);
      puVar4 = (ushort *)param_1[8];
    }
    else if (uVar9 != 0x8000) {
      CsrGeneralExceptionWithInfo
                ("Goc_BT_SPP_APP",0,uVar9,"####### Unhandled CSR_APP_PRIM in CsrBtSppAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/spp/csr_bt_spp_app.c",0x25d
                );
      puVar4 = (ushort *)param_1[8];
    }
  }
LAB_00361254:
  CsrPmemFree(puVar4);
  return;
}

