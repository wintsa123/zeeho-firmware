// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtHiddHandler
// address: 0x37457c
// body: available
// range: 0x37457c-0x374ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHiddHandler(undefined8 *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  short local_28a;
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
  if (*(char *)((long)param_1 + 0xad) == '\0') {
    if (*(char *)((long)param_1 + 0xae) == '\0') {
      CsrSchedMessageGet(&local_28a,param_1);
    }
    else {
      cVar2 = CsrMessageQueuePop(param_1 + 2,&local_28a,param_1);
      if (cVar2 == '\0') {
        *(undefined1 *)((long)param_1 + 0xae) = 0;
        CsrSchedMessageGet(&local_28a,param_1);
      }
    }
  }
  else {
    cVar2 = CsrMessageQueuePop(param_1 + 1,&local_28a,param_1);
    if (cVar2 == '\0') {
      *(undefined1 *)((long)param_1 + 0xad) = 0;
      CsrSchedMessageGet(&local_28a,param_1);
    }
  }
  if (local_28a != 0x120) {
    if (local_28a == -1) {
      puVar4 = (ushort *)*param_1;
      if (*puVar4 == 0) {
        if (puVar4[1] == *(ushort *)(param_1 + 3)) {
          *(undefined1 *)((long)param_1 + 0xac) = 1;
          switch(*(undefined4 *)((long)param_1 + 0xb4)) {
          case 3:
            if (*(int *)((long)param_1 + 0x6c) == 0) {
              CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)((long)param_1 + 0x1a),0x11);
              CsrBtCmPutMessageDownstream();
              CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)((long)param_1 + 0x1a),0x13,0)
              ;
              CsrBtCmPutMessageDownstream();
              puVar4 = (ushort *)*param_1;
            }
            break;
          case 4:
            if (*(int *)((long)param_1 + 0x6c) == 0) {
              CsrBtCml2caCancelConnectReq_struct
                        (*(undefined2 *)((long)param_1 + 0x1a),*(undefined8 *)((long)param_1 + 0x1c)
                         ,0x11);
              CsrBtCmPutMessageDownstream();
              puVar4 = (ushort *)*param_1;
            }
            break;
          default:
            CsrStateEventExceptionWithInfo
                      (&DAT_005ae310,0xffffffff,0,*(undefined4 *)((long)param_1 + 0xb4),
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                       ,0x1aa);
            puVar4 = (ushort *)*param_1;
            break;
          case 6:
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x94),0);
            CsrBtCmPutMessageDownstream();
            puVar4 = (ushort *)*param_1;
            break;
          case 7:
            CsrBtHiddCleanUpToIdle(param_1);
            puVar4 = (ushort *)*param_1;
          }
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_005ae310,0xffffffff,*puVar4,*(undefined2 *)((long)param_1 + 0xb4),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                   ,0x2a1);
        puVar4 = (ushort *)*param_1;
      }
    }
    else if (local_28a == 0x104) {
      puVar4 = (ushort *)*param_1;
      uVar1 = *puVar4;
      if ((ushort)(uVar1 + 0x7f00) < 9) {
        uVar7 = (ulong)*(uint *)((long)param_1 + 0xb4);
        pcVar5 = *(code **)(&DAT_006e5920 +
                           (uVar7 * 9 + (long)(int)(uint)(ushort)(uVar1 + 0x7f00)) * 8);
        if (pcVar5 != (code *)0x0) {
LAB_00374748:
          (*pcVar5)(param_1);
          CsrPmemFree(*param_1);
          return;
        }
        uVar8 = 0x262;
      }
      else {
        if ((ushort)(uVar1 + 0x7e00) < 0xe) {
          uVar6 = *(uint *)((long)param_1 + 0xb4);
          pcVar5 = (code *)(&PTR_CsrBtHiddCmRegisterInitHandler_006e5b60)
                           [(ulong)uVar6 * 0xe + (long)(int)(uint)(ushort)(uVar1 + 0x7e00)];
          if (pcVar5 != (code *)0x0) goto LAB_00374748;
          if ((uVar1 == 0x8202) && (uVar6 < 3)) {
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : %s hidd connid:%d incoming current state:%d%s",
                      (char *)&local_240,"goc Stack","CsrBtHiddHandler",*(int *)(puVar4 + 2),
                      *(int *)((long)param_1 + 0xb4),"\n");
              snprintf(acStack_200,0x200,
                       "[%s]: [I][%s] : %s hidd connid:%d incoming current state:%d",
                       (char *)&local_240,"goc Stack","CsrBtHiddHandler",*(int *)(puVar4 + 2),
                       *(int *)((long)param_1 + 0xb4));
              printf_file_limit_size(acStack_200);
            }
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(puVar4 + 2),0);
            CsrBtCmPutMessageDownstream();
          }
          else {
            CsrStateEventExceptionWithInfo
                      (&DAT_005ae310,0x104,uVar1,(ulong)uVar6,
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                       ,0x27c);
          }
          CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
          puVar4 = (ushort *)*param_1;
          goto LAB_00374604;
        }
        if (uVar1 == 8) goto LAB_00374604;
        uVar7 = (ulong)*(ushort *)((long)param_1 + 0xb4);
        uVar8 = 0x288;
      }
      CsrStateEventExceptionWithInfo
                (&DAT_005ae310,0x104,uVar1,uVar7,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                 ,uVar8);
      CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
      puVar4 = (ushort *)*param_1;
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_005ae310,local_28a,0xff,*(undefined2 *)((long)param_1 + 0xb4),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                 ,0x2ac);
      puVar4 = (ushort *)*param_1;
    }
LAB_00374604:
    CsrPmemFree(puVar4);
    return;
  }
  puVar4 = (ushort *)*param_1;
  uVar1 = *puVar4;
  uVar6 = (uint)uVar1;
  if (uVar1 < 8) {
    pcVar5 = (code *)(&PTR_FUN_006e5720)
                     [(ulong)*(uint *)((long)param_1 + 0xb4) * 8 + (long)(int)uVar6];
    if (pcVar5 != (code *)0x0) goto LAB_00374748;
  }
  else {
    if (uVar6 == 9) {
      uVar6 = *(uint *)((long)param_1 + 0xb4);
      if (uVar6 == 1) {
        CsrBtHiddReactivateIdleHandler(param_1);
        puVar4 = (ushort *)*param_1;
        goto LAB_00374604;
      }
      uVar8 = 0x23c;
      goto LAB_003746a0;
    }
    if (uVar6 == 8) goto LAB_00374604;
  }
  uVar6 = (uint)*(ushort *)((long)param_1 + 0xb4);
  uVar8 = 0x24a;
LAB_003746a0:
  CsrStateEventExceptionWithInfo
            (&DAT_005ae310,0x120,uVar1,uVar6,
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
             ,uVar8);
  CsrBtHiddFreeDownstreamMessageContents(local_28a,*param_1);
  CsrPmemFree(*param_1);
  return;
}

