// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtGapHandler
// address: 0x338588
// body: available
// range: 0x338588-0x338a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGapHandler(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  short *psVar8;
  long lVar9;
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
  
  lVar9 = *param_1;
  local_28a = 0;
  if (*(char *)(lVar9 + 0x110) == '\0') {
    CsrSchedMessageGet(&local_28a,lVar9 + 0x118);
  }
  else {
    cVar4 = CsrMessageQueuePop(lVar9 + 0x108,&local_28a,lVar9 + 0x118);
    if (cVar4 == '\0') {
      *(undefined1 *)(lVar9 + 0x110) = 0;
      CsrSchedMessageGet(&local_28a,lVar9 + 0x118);
    }
  }
  if (local_28a == 0x11e) {
    CsrBtSdAppEventHandler(lVar9,*(undefined8 *)(lVar9 + 0x118),CsrBtGapCsrBtSdAppEventFunctionsPtr)
    ;
    CsrBtSdFreeUpstreamMessageContents(local_28a,*(undefined8 *)(lVar9 + 0x118));
    psVar8 = *(short **)(lVar9 + 0x118);
    goto LAB_0033860c;
  }
  if (local_28a < 0x11e) {
    if (local_28a == 0x102) {
      CsrBtScAppEventHandler
                (lVar9,*(undefined8 *)(lVar9 + 0x118),CsrBtGapCsrBtScAppEventFunctionsPtr);
      psVar8 = *(short **)(lVar9 + 0x118);
      goto LAB_0033860c;
    }
    if (local_28a == 0x104) {
      psVar8 = *(short **)(lVar9 + 0x118);
      if (*psVar8 == -0x7bfe) {
        handleGapReadRemoteNamecfm(psVar8);
        psVar8 = *(short **)(lVar9 + 0x118);
        goto LAB_0033860c;
      }
      CsrBtCmAppEventHandler(lVar9,psVar8,CsrBtGapCsrBtCmAppEventFunctionsPtr);
    }
  }
  else {
    if (local_28a == 0x1a0) {
      psVar8 = *(short **)(lVar9 + 0x118);
      if (*psVar8 == 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(0x14);
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Task (%d) asked for selected device addr returning (%04X:%02X:%06X), devStatus (0x%x) %s"
                  ,(char *)&local_240,"goc Gap  ",(uint)(ushort)psVar8[1],
                  (uint)*(ushort *)(lVar9 + 0xf6),(uint)*(byte *)(lVar9 + 0xf4),
                  *(uint *)(lVar9 + 0xf0),*(uint *)(lVar9 + 0xfc),"\n");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Task (%d) asked for selected device addr returning (%04X:%02X:%06X), devStatus (0x%x) "
                   ,(char *)&local_240,"goc Gap  ",(uint)(ushort)psVar8[1],
                   (uint)*(ushort *)(lVar9 + 0xf6),(uint)*(byte *)(lVar9 + 0xf4),
                   *(uint *)(lVar9 + 0xf0),*(uint *)(lVar9 + 0xfc));
          printf_file_limit_size(acStack_200);
        }
        *puVar7 = 0x8000;
        *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(lVar9 + 0xf0);
        *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(lVar9 + 0xf8);
        sVar3 = psVar8[1];
        *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(lVar9 + 0xfc);
        CsrSchedMessagePut(sVar3,0x1a0,puVar7);
        psVar8 = *(short **)(lVar9 + 0x118);
      }
      else if (*psVar8 == 1) {
        *(short *)(lVar9 + 0x120) = psVar8[1];
        *(char *)(lVar9 + 0x122) = (char)psVar8[6];
        *(undefined1 *)(lVar9 + 0x4c) = 1;
        *(undefined2 *)(lVar9 + 0xb8) = 0;
        CsrBtGapRemoveDeviceInKeyList(lVar9 + 0xb0);
        *(undefined1 *)(lVar9 + 0x48) = 1;
        puVar7 = (undefined2 *)CsrPmemAlloc(0x38);
        *puVar7 = 3;
        uVar5 = CsrSchedTaskQueueGet();
        uVar1 = *(undefined4 *)(lVar9 + 0x58);
        *(undefined1 *)(puVar7 + 8) = 0xd8;
        puVar7[1] = uVar5;
        uVar2 = *(undefined4 *)(psVar8 + 2);
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(psVar8 + 4);
        *(undefined4 *)(puVar7 + 10) = uVar2;
        *(undefined4 *)(puVar7 + 2) = uVar1;
        *(undefined1 *)(puVar7 + 0x18) = 0xba;
        *(undefined4 *)(puVar7 + 0xe) = 0x9e8b33;
        *(undefined1 *)((long)puVar7 + 0x31) = 0xb0;
        *(undefined4 *)(puVar7 + 4) = 0;
        *(undefined4 *)(puVar7 + 6) = 0;
        *(undefined4 *)(puVar7 + 0x10) = 0;
        *(undefined8 *)(puVar7 + 0x14) = 0;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
        psVar8 = *(short **)(lVar9 + 0x118);
      }
      goto LAB_0033860c;
    }
    if (local_28a == 0x6a1) {
      psVar8 = *(short **)(lVar9 + 0x118);
      if (*psVar8 != -0x7fff) goto LAB_0033860c;
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : Received Take Control Ind%s",(char *)&local_240,"goc Gap  "
                ,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Received Take Control Ind",(char *)&local_240,
                 "goc Gap  ");
        printf_file_limit_size(acStack_200);
        psVar8 = *(short **)(lVar9 + 0x118);
        goto LAB_0033860c;
      }
    }
  }
  psVar8 = *(short **)(lVar9 + 0x118);
LAB_0033860c:
  CsrPmemFree(psVar8);
  return;
}

