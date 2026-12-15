// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtCmL2caAutoConnectIndHandler
// address: 0x402c2c
// body: available
// range: 0x402c2c-0x40326b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmL2caAutoConnectIndHandler(long *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  FILE *param0;
  undefined1 auVar14 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  uint local_200;
  undefined8 local_1fc;
  
  lVar11 = *param_1;
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    lVar12 = tpidr_el0;
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    uVar4 = *(ushort *)(lVar11 + 0x14);
    pcVar6 = (code *)PTR_006f51f0;
    auVar14 = (*pcVar6)(&PTR_006f51f0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
    pcVar10 = (char *)(lVar12 + auVar14._0_8_);
    param0 = (FILE *)**(undefined8 **)(auVar14._8_8_ + 0xf88);
    snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x12),
             (uint)*(byte *)(lVar11 + 0x10),*(uint *)(lVar11 + 0xc));
    fprintf(param0,"[%s]: [I][%s] : L2caAutoConnectInd psm:0x%X addr:%s%s",local_240,"goc Stack",
            (uint)uVar4,pcVar10,"\n");
    uVar4 = *(ushort *)(lVar11 + 0x14);
    snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x12),
             (uint)*(byte *)(lVar11 + 0x10),*(uint *)(lVar11 + 0xc));
    snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : L2caAutoConnectInd psm:0x%X addr:%s",
             local_240,"goc Stack",(uint)uVar4,pcVar10);
    printf_file_limit_size(&local_200);
  }
  cVar7 = a2dp_get_stream_support();
  if ((cVar7 == '\0') && (*(short *)(lVar11 + 0x14) == 0x19)) {
    cVar7 = ap_is_log_enable();
    if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) goto LAB_00402d2c;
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
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : reject a2dp incoming%s",local_240,"goc Stack","\n");
    pcVar10 = "[%s]: [E][%s] : reject a2dp incoming";
  }
  else {
    cVar7 = ap_get_dual_mode();
    if (((cVar7 != '\0') || (cVar7 = has_other_connection(lVar11 + 0xc), cVar7 == '\0')) ||
       (((*(ushort *)(lVar11 + 0x14) & 0xfffd) != 0x19 && (*(ushort *)(lVar11 + 0x14) != 0x17)))) {
      lVar12 = *param_1;
      plVar1 = param_1 + 0xd0;
      local_200 = *(ushort *)(lVar12 + 4) | 0x10000;
      lVar11 = CsrCmnListSearch(plVar1,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_200);
      if (lVar11 != 0) {
        L2CA_AutoConnectRsp(*(undefined1 *)(lVar12 + 8),*(undefined2 *)(lVar12 + 4),1,0,0,0);
        return;
      }
      plVar2 = param_1 + 0x34;
      CsrMutexLock(plVar2);
      if (*(char *)((long)param_1 + 0x19a) != '\0') {
        CsrMutexUnlock(plVar2);
        CsrMessageQueuePush(param_1 + 0x3c,5,*param_1);
        *param_1 = 0;
        return;
      }
      lVar11 = *param_1;
      CsrMutexUnlock(plVar2);
      if (*(short *)(lVar11 + 0x16) == 0) {
        local_200 = CONCAT22(local_200._2_2_,*(undefined2 *)(lVar11 + 0x14));
        local_1fc = *(undefined8 *)(lVar11 + 0xc);
        lVar12 = CsrCmnListSearch(plVar1,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr,
                                  &local_200);
        if ((lVar12 != 0) ||
           (lVar12 = CsrCmnListSearch(plVar1,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsm,
                                      lVar11 + 0x14), lVar12 != 0)) {
          lVar13 = *(long *)(lVar12 + 0x18);
          param_1[0xd5] = lVar12;
          *(undefined1 *)(param_1 + 0xd6) = 0;
          CsrMutexLock(plVar2);
          *(undefined1 *)((long)param_1 + 0x19a) = 1;
          CsrMutexUnlock(plVar2);
          *(uint *)(lVar13 + 0x10) = *(ushort *)(lVar11 + 4) | 0x10000;
          *(undefined8 *)(lVar13 + 0x50) = *(undefined8 *)(lVar11 + 0xc);
          *(undefined4 *)(lVar13 + 4) = 0x11;
          FUN_004010e0(param_1,lVar13,lVar13 + 0x5a,lVar13 + 0x5c,lVar13 + 0x58);
          CsrBtCmL2caConftabEnlarge(lVar13 + 0x40,lVar13 + 0x48);
          FUN_00401360(lVar13,lVar13 + 0x2a);
          FUN_0040146c(lVar13);
          FUN_004015bc(lVar13);
          FUN_00401670(param_1,lVar13);
          FUN_00401300(lVar13);
          CsrBtCmL2caConftabCull(lVar13 + 0x40,lVar13 + 0x48);
          uVar4 = *(ushort *)(lVar13 + 0x48);
          uVar3 = *(undefined1 *)(lVar11 + 8);
          uVar5 = *(undefined2 *)(lVar11 + 4);
          uVar9 = CsrMemDup(*(undefined8 *)(lVar13 + 0x40),(ulong)uVar4 << 1);
          L2CA_AutoConnectRsp(uVar3,uVar5,0,1,(ulong)uVar4,uVar9);
          cVar7 = CsrBtBdAddrEq((long)param_1 + 0x6c4,lVar11 + 0xc);
          if (cVar7 == '\0') {
            return;
          }
          if (*(uint *)(param_1 + 0xd8) == (uint)*(ushort *)(lVar11 + 0x14)) {
            *(undefined1 *)(lVar13 + 9) = 1;
            CsrBtCmScCleanupVar(param_1);
            return;
          }
          return;
        }
      }
      FUN_00401608(param_1,*(undefined2 *)(lVar11 + 4),*(undefined1 *)(lVar11 + 8));
      return;
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) goto LAB_00402d2c;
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
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : signal connect mode,other addr is connected%s",local_240,
            "goc Stack","\n");
    pcVar10 = "[%s]: [E][%s] : signal connect mode,other addr is connected";
  }
  snprintf((char *)&local_200,0x200,pcVar10,local_240,"goc Stack");
  printf_file_limit_size(&local_200);
LAB_00402d2c:
  FUN_00401608(param_1,*(undefined2 *)(lVar11 + 4),*(undefined1 *)(lVar11 + 8));
  return;
}

