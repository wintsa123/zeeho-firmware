// 功能：处理 GapSdImmediateSearchResultInd。
// rea decompile_all
// name: handleGapSdImmediateSearchResultInd
// address: 0x33c978
// body: available
// range: 0x33c978-0x33cf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa60 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleGapSdImmediateSearchResultInd
               (ulong param_1,uint param_2,byte param_3,undefined4 param_4,undefined8 param_5,
               uint param_6)

{
  short sVar1;
  char *pcVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  char *pcVar13;
  FILE *param0;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  long lVar14;
  uint param4;
  undefined8 local_2a8;
  char *local_2a0;
  void *local_298;
  long local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar14 = gapAppInstData;
  local_2a0 = (char *)0x0;
  iVar10 = (int)(char)param_3;
  if (((param_6 >> 4 & 1) != 0) && ((*(uint *)(gapAppInstData + 0x58) >> 0xc & 1) == 0)) {
    local_2a8 = param_1;
    if ((param_6 >> 6 & 1) == 0) {
      CsrBtSdDecodeFriendlyName(param_5,param_4,&local_2a0);
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
        pcVar2 = local_240 + 0x40;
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
        memset(pcVar2,0,0x200);
        lVar3 = tpidr_el0;
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar13 = "%04X%02X%06X";
        pcVar4 = (code *)PTR_006efa60;
        param0 = _stdout;
        lVar11 = (*pcVar4)(&PTR_006efa60,pcVar4,"%04X%02X%06X",local_2a8._6_2_,local_2a8._4_1_,
                           local_2a8 & 0xffffffff);
        snprintf((char *)(lVar3 + lVar11),0x14,pcVar13);
        pcVar13 = local_2a0;
        if (local_2a0 == (char *)0x0) {
          pcVar13 = "null";
        }
        pcVar4 = (code *)PTR_006efa60;
        lVar11 = (*pcVar4)("sterServiceRecordCfmHanlder result:0x%X",&PTR_006efa60);
        fprintf(param0,"[%s]: [I][%s] : %s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:0x%x%s",
                local_240,"goc Gap  ",(char *)(extraout_x8 + 0xf80),(char *)(lVar3 + lVar11),pcVar13
                ,param_2,iVar10,param_6,"\n");
        snprintf((char *)(lVar3 + lVar11),0x14,"%04X%02X%06X",(uint)local_2a8._6_2_,
                 (uint)local_2a8._4_1_,(uint)local_2a8);
        pcVar13 = local_2a0;
        if (local_2a0 == (char *)0x0) {
          pcVar13 = "null";
        }
        pcVar4 = (code *)PTR_006efa60;
        lVar11 = (*pcVar4)(extraout_x8,&PTR_006efa60);
        snprintf(pcVar2,0x200,
                 "[%s]: [I][%s] : %s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:0x%x",local_240,
                 (char *)(extraout_x9 + 0xe0),(char *)(extraout_x8_00 + 0xf80),
                 (char *)(lVar3 + lVar11),pcVar13,param_2,iVar10,param_6);
        printf_file_limit_size(pcVar2);
      }
      local_298 = (void *)0x0;
      uVar8 = CsrSdReadServiceListExt(param_5,param_4,&local_290,&local_298);
      bVar7 = decode_cod(param_2);
      param4 = (uint)uVar8;
      if ((local_2a0 != (char *)0x0) && (*local_2a0 != '\0')) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
          pcVar2 = local_240 + 0x40;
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
          memset(pcVar2,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : SD type: %d name:%s rssi:%d,deviceStatus:%x%s",local_240,
                  "goc Gap  ",(uint)bVar7,local_2a0,(uint)param_3,param_6,"\n");
          snprintf(pcVar2,0x200,"[%s]: [I][%s] : SD type: %d name:%s rssi:%d,deviceStatus:%x",
                   local_240,"goc Gap  ",(uint)bVar7,local_2a0,(uint)param_3,param_6);
          printf_file_limit_size(pcVar2);
        }
        update_pairlist_name_by_addr(&local_2a8,local_2a0);
        sVar1 = *(short *)(lVar14 + 0x134) + 1;
        *(short *)(lVar14 + 0x134) = sVar1;
        ap_send_search_result
                  (sVar1,bVar7,param_2,&local_2a8,local_2a0,local_290,local_298,uVar8,param_3);
      }
      if ((param4 == 0) || (local_298 == (void *)0x0)) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
          pcVar2 = local_240 + 0x40;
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
          memset(pcVar2,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : svc_cnt=%d servicelist=%p%s",local_240,"goc Gap  ",param4
                  ,local_298,"\n");
          snprintf(pcVar2,0x200,"[%s]: [I][%s] : svc_cnt=%d servicelist=%p",local_240,"goc Gap  ",
                   param4,local_298);
          printf_file_limit_size(pcVar2);
        }
      }
      else {
        lVar14 = 0;
        pvVar12 = local_298;
        do {
          if (*(long *)((long)pvVar12 + lVar14) != 0) {
            CsrPmemFree(*(long *)((long)pvVar12 + lVar14));
            pvVar12 = local_298;
          }
          bVar5 = lVar14 == (ulong)(param4 - 1) * 8;
          lVar14 = lVar14 + 8;
          if (bVar5) {
            if (pvVar12 != (void *)0x0) {
              CsrPmemFree(pvVar12);
            }
            break;
          }
        } while (pvVar12 != (void *)0x0);
        if (local_290 != 0) {
          CsrPmemFree();
        }
      }
      if (local_2a0 != (char *)0x0) {
        CsrPmemFree();
      }
    }
    else if (ap_send_device_rssi != (code *)0x0) {
      (*ap_send_device_rssi)(&local_2a8,iVar10);
    }
  }
  return;
}

