// 功能：处理 AvStreamDataInd。
// rea decompile_all
// name: handleAvStreamDataInd
// address: 0x2d7570
// body: available
// range: 0x2d7570-0x2d78e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvStreamDataInd(long param_1,long param_2)

{
  char *param0;
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  time_t tVar6;
  long lVar7;
  undefined8 uVar8;
  ushort uVar9;
  undefined8 *puVar10;
  uint param2;
  undefined8 local_2a8;
  timeval tStack_2a0;
  char local_290 [24];
  tm local_278;
  char local_240 [576];
  
  local_2a8 = 0;
  bVar1 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  param2 = (uint)bVar1;
  lVar7 = param_1 + (long)(int)param2 * 0xe0;
  if (*(char *)(lVar7 + 0xfd) == '\0') {
    if (*(char *)(lVar7 + 0x31) == '\x03') {
      bVar2 = get_av_remote_sink_connected_addr(&local_2a8);
      if (bVar2 == 0xff) {
        *(byte *)(param_1 + 0x10) = bVar1;
        local_290[0] = '\0';
        local_290[1] = '\0';
        local_290[2] = '\0';
        local_290[3] = '\0';
        local_290[4] = '\0';
        local_290[5] = '\0';
        local_290[6] = '\0';
        local_290[7] = '\0';
        local_290[8] = '\0';
        local_290[9] = '\0';
        local_290[10] = '\0';
        local_290[0xb] = '\0';
        local_290[0xc] = '\0';
        local_290[0xd] = '\0';
        local_290[0xe] = '\0';
        local_290[0xf] = '\0';
        local_290[0x10] = '\0';
        local_290[0x11] = '\0';
        local_290[0x12] = '\0';
        local_290[0x13] = '\0';
        sprintf(local_290,"av_dataind%d",param2);
        tVar6 = time((time_t *)0x0);
        uVar9 = *(ushort *)(param_2 + 6);
        if (DAT_0070f478 == 0) {
          DAT_0070f480 = DAT_0070f480 + (ulong)uVar9;
          DAT_0070f478 = tVar6;
        }
        else {
          DAT_0070f480 = DAT_0070f480 + (ulong)uVar9;
          if (4 < tVar6 - DAT_0070f478) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
              param0 = local_240 + 0x40;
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
              memset(param0,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              lVar7 = 0;
              if (tVar6 - DAT_0070f478 != 0) {
                lVar7 = DAT_0070f480 / (tVar6 - DAT_0070f478);
              }
              fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_240,"goc Stack",local_290,
                      lVar7,(uint)*(ushort *)(param_2 + 6),"\n");
              lVar7 = 0;
              if (tVar6 - DAT_0070f478 != 0) {
                lVar7 = DAT_0070f480 / (tVar6 - DAT_0070f478);
              }
              snprintf(param0,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_240,"goc Stack",
                       local_290,lVar7,(uint)*(ushort *)(param_2 + 6));
              printf_file_limit_size(param0);
            }
            uVar9 = *(ushort *)(param_2 + 6);
            DAT_0070f480 = 0;
            DAT_0070f478 = tVar6;
          }
        }
        lVar7 = (long)(int)param2 * 0xe0;
        (**(code **)(*(long *)(param_1 + lVar7 + 0x70) + 0x40))
                  (param_1 + lVar7 + 0x50,0,param_1 + lVar7 + 0x70,1,*(undefined8 *)(param_2 + 8),
                   uVar9);
      }
      else {
        puVar5 = (undefined8 *)CsrPmemAlloc(0x18);
        puVar5[2] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        lVar7 = param_1 + (long)(int)(uint)bVar2 * 0xe0;
        *(undefined2 *)puVar5 = 0x10;
        *(undefined1 *)((long)puVar5 + 2) = *(undefined1 *)(lVar7 + 0x38);
        param_1 = param_1 + (ulong)bVar2 * 0xe0;
        puVar10 = *(undefined8 **)(param_2 + 8);
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        **(undefined1 **)(param_2 + 8) = 0x80;
        *(undefined1 *)(*(long *)(param_2 + 8) + 1) = *(undefined1 *)(param_1 + 0xec);
        *(undefined1 *)(*(long *)(param_2 + 8) + 4) = *(undefined1 *)(param_1 + 0xeb);
        *(char *)(*(long *)(param_2 + 8) + 5) = (char)*(undefined2 *)(param_1 + 0xea);
        *(char *)(*(long *)(param_2 + 8) + 6) = (char)((uint)*(undefined4 *)(param_1 + 0xe8) >> 8);
        *(char *)(*(long *)(param_2 + 8) + 7) = (char)*(undefined4 *)(param_1 + 0xe8);
        *(undefined1 *)(*(long *)(param_2 + 8) + 8) = *(undefined1 *)(lVar7 + 0x38);
        *(undefined1 *)((long)puVar5 + 3) = 0;
        uVar8 = *(undefined8 *)(param_2 + 8);
        *(undefined2 *)((long)puVar5 + 4) = *(undefined2 *)(param_2 + 6);
        puVar5[1] = uVar8;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
      }
    }
    else {
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
    }
  }
  return;
}

