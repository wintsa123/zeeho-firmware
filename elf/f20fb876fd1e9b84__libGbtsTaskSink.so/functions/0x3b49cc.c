// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtHfHandler
// address: 0x3b49cc
// body: available
// range: 0x3b49cc-0x3b4f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfHandler(undefined8 *param_1)

{
  long lVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *local_290;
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
  undefined8 local_200 [64];
  
  puVar5 = (ushort *)*param_1;
  local_290 = (ushort *)0x0;
  if ((char)puVar5[0xd] == '\0') {
    CsrSchedMessageGet(puVar5 + 0xc,&local_290);
    uVar2 = puVar5[0xc];
    *(ushort **)(puVar5 + 8) = local_290;
    puVar6 = local_290;
  }
  else {
    cVar3 = CsrMessageQueuePop(puVar5 + 0x10,puVar5 + 0xc,&local_290);
    if (cVar3 == '\0') {
      CsrSchedMessageGet(puVar5 + 0xc,&local_290);
      *(undefined1 *)(puVar5 + 0xd) = 0;
    }
    else {
      *(undefined1 *)(puVar5 + 0xd) = 0;
    }
    uVar2 = puVar5[0xc];
    *(ushort **)(puVar5 + 8) = local_290;
    puVar6 = local_290;
  }
  local_290 = puVar6;
  if (uVar2 == 0x10e) {
    uVar2 = *puVar6;
    if (uVar2 < 0x23) {
      if (((byte)puVar5[6] < 3) &&
         ((&PTR_CsrBtHfXStateActivateReqHandler_006e7370)
          [(ulong)(byte)puVar5[6] * 0x23 + (long)(int)(uint)uVar2] != (undefined *)0x0)) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,&DAT_005dfe80,&local_240,"goc Stack","CsrBtHfHandler",
                  (ulong)(byte)puVar5[6],(ulong)*puVar6,"\n");
          snprintf((char *)local_200,0x200,&DAT_005dfeb8,&local_240,"goc Stack","CsrBtHfHandler",
                   (ulong)(byte)puVar5[6],(ulong)*puVar6);
          printf_file_limit_size(local_200);
        }
        (*(code *)(&PTR_CsrBtHfXStateActivateReqHandler_006e7370)
                  [(ulong)(byte)puVar5[6] * 0x23 + (ulong)*puVar6])(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_003b4a5c;
      }
    }
    else if (uVar2 == 0x100) goto LAB_003b4a5c;
    CsrBtHfFreeDownstreamMessageContents(0x10e,puVar6);
    CsrGeneralExceptionWithInfo
              (&DAT_005c3e88,(char)puVar5[6],*puVar6,"Unknown HF prim or undefined state",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
               ,0x1cb);
    puVar6 = *(ushort **)(puVar5 + 8);
    goto LAB_003b4a5c;
  }
  if (uVar2 == 0xffff) {
    if (*puVar6 == 0) {
      if (puVar6[1] == *puVar5) {
        *(undefined1 *)((long)puVar5 + 0x4f) = 1;
        CsrBtHfHsDeactivateHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_005c3e88,(char)puVar5[6],*puVar6,"Unknown ENV prim or undefined state",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                 ,0x26c);
      puVar6 = *(ushort **)(puVar5 + 8);
    }
    goto LAB_003b4a5c;
  }
  if (uVar2 == 0x104) {
    uVar2 = *puVar6;
    if ((ushort)(uVar2 + 0x8000) < 0xe) {
      if (((byte)puVar5[6] < 3) &&
         (*(code **)(&DAT_006e76b8 +
                    ((ulong)(byte)puVar5[6] * 0xe + (long)(int)(uint)(ushort)(uVar2 + 0x8000)) * 8)
          != (code *)0x0)) {
        (**(code **)(&DAT_006e76b8 +
                    ((ulong)(byte)puVar5[6] * 0xe + (long)(int)(uint)(ushort)(uVar2 + 0x8000)) * 8))
                  (puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_003b4a5c;
      }
      if (uVar2 != 0x8003) goto LAB_003b4b4c;
      if (*(char *)((long)puVar5 + 0x7d) != '\0') {
        CsrBtHfNullStateCmRegisterCfmHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_003b4a5c;
      }
    }
    else {
      if (uVar2 == 0x8717) {
        CsrBtHfMainXStateMapScoPcmIndHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_003b4a5c;
      }
LAB_003b4b4c:
      if (uVar2 == 0x8752) goto LAB_003b4a5c;
    }
    cVar3 = CsrBtUtilRfcConVerifyCmMsg(puVar6);
    if (cVar3 == '\0') {
      uVar2 = *puVar6;
      if (uVar2 == 0x8109) {
        if ((byte)puVar5[6] < 2) {
          CsrBtHfXStateCmSdsRegisterCfmHandler(puVar5);
          puVar6 = *(ushort **)(puVar5 + 8);
        }
        else {
          CsrBtHfDeactivateStateCmSdsRegisterCfmHandler();
          puVar6 = *(ushort **)(puVar5 + 8);
        }
        goto LAB_003b4a5c;
      }
      if (uVar2 == 0x8108) {
        cVar3 = (char)puVar5[6];
        if ((byte)(cVar3 - 1U) < 2) {
          if (cVar3 == '\x01') {
            CsrBtHfActivatedStateCmSdsUnregisterCfmHandler(puVar5);
            puVar6 = *(ushort **)(puVar5 + 8);
          }
          else {
            CsrBtHfDeactivateStateCmSdsUnregisterCfmHandler();
            puVar6 = *(ushort **)(puVar5 + 8);
          }
          goto LAB_003b4a5c;
        }
LAB_003b4b94:
        if (cVar3 != '\0') {
          CsrGeneralExceptionWithInfo
                    (&DAT_005c3e88,cVar3,uVar2 - 0x8000,"Unknown CM prim or undefined state",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                     ,0x24d);
        }
      }
      else if (uVar2 != 0x8106) {
        cVar3 = (char)puVar5[6];
        goto LAB_003b4b94;
      }
      CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined8 *)(puVar5 + 8));
      puVar6 = *(ushort **)(puVar5 + 8);
      goto LAB_003b4a5c;
    }
    CsrBtHfSetAddrInvalid(local_200);
    uVar2 = *puVar6;
    if (uVar2 == 0x8101) {
LAB_003b4f48:
      local_200[0] = *(undefined8 *)(puVar6 + 2);
      cVar3 = (char)puVar6[1];
LAB_003b4f08:
      if (cVar3 != -1) {
        cVar3 = CsrBtHfSetCurrentConnIndexFromInstId(puVar5);
        if (cVar3 != '\0') {
          lVar1 = *(long *)(puVar5 + 0x18) + (ulong)*(uint *)(puVar5 + 0x20) * 0x120;
          CsrBtUtilRfcConCmMsgHandler
                    (lVar1,*(undefined8 *)(lVar1 + 0xb8),*(undefined8 *)(puVar5 + 8));
        }
        goto LAB_003b4a58;
      }
    }
    else {
      if (uVar2 < 0x8102) {
        if (uVar2 == 0x8003) {
          cVar3 = (char)puVar6[4];
        }
        else {
          if (uVar2 == 0x8100) goto LAB_003b4efc;
          if (uVar2 != 0x8001) goto LAB_003b4d54;
          cVar3 = (char)puVar6[0x11];
        }
        goto LAB_003b4f08;
      }
      if ((uVar2 == 0x8105) || (uVar2 == 0x8106)) goto LAB_003b4f48;
      if (uVar2 == 0x8104) {
LAB_003b4efc:
        local_200[0] = *(undefined8 *)(puVar6 + 10);
        cVar3 = (char)puVar6[9];
        goto LAB_003b4f08;
      }
    }
LAB_003b4d54:
    CsrBtHfSetCurrentConnIndexFromBdAddr(puVar5,local_200[0]);
    lVar1 = *(long *)(puVar5 + 0x18) + (ulong)*(uint *)(puVar5 + 0x20) * 0x120;
    CsrBtUtilSdcCmMsgHandler(lVar1,*(undefined8 *)(lVar1 + 0xc0),*(undefined8 *)(puVar5 + 8));
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_005c3e88,(char)puVar5[6],0xff,"Unknown primitive type received in main",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
               ,0x27a);
  }
LAB_003b4a58:
  puVar6 = *(ushort **)(puVar5 + 8);
LAB_003b4a5c:
  CsrPmemFree(puVar6);
  return;
}

