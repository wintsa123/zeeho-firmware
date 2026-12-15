// 功能：处理 AvAbortInd。
// rea decompile_all
// name: handleAvAbortInd
// address: 0x2df5b0
// body: available
// range: 0x2df5b0-0x2dfaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvAbortInd(long param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined2 *puVar9;
  long lVar10;
  long lVar11;
  FILE *pFVar12;
  long lVar13;
  undefined1 auVar14 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  bVar6 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
    if (param_1 + (long)(int)(uint)bVar6 * 8 == -0x200) {
      lVar13 = tpidr_el0;
      pcVar5 = (code *)PTR_006f50f0;
      pFVar12 = _stdout;
      auVar14 = (*pcVar5)(&PTR_006f50f0,"null");
      pcVar2 = (char *)(lVar13 + auVar14._0_8_);
      uVar3 = *auVar14._8_8_;
      uVar4 = *(undefined4 *)((long)auVar14._8_8_ + 1);
      *(undefined4 *)(lVar13 + auVar14._0_8_) = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
      fprintf(pFVar12,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvAbortInd",pcVar2,"\n"
             );
      *(undefined4 *)pcVar2 = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
    }
    else {
      lVar11 = param_1 + (ulong)bVar6 * 8;
      lVar13 = tpidr_el0;
      pcVar5 = (code *)PTR_006f50f0;
      pFVar12 = _stdout;
      lVar10 = (*pcVar5)(&PTR_006f50f0);
      pcVar2 = (char *)(lVar13 + lVar10);
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x206),
               (uint)*(byte *)(lVar11 + 0x204),*(uint *)(lVar11 + 0x200));
      fprintf(pFVar12,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvAbortInd",pcVar2,"\n"
             );
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x206),
               (uint)*(byte *)(lVar11 + 0x204),*(uint *)(lVar11 + 0x200));
    }
    lVar10 = 0x5a3000;
    pcVar5 = (code *)PTR_006f50f0;
    lVar11 = (*pcVar5)(&PTR_006f50f0);
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s:%s",local_240,(char *)(lVar10 + 1000),
             "handleAvAbortInd",(char *)(lVar13 + lVar11));
    printf_file_limit_size(pcVar1);
  }
  handleA2dpAbortInd(param_2);
  if ((bVar6 < 2) &&
     (lVar13 = param_1 + (ulong)bVar6 * 0xe0, *(char *)(param_2 + 2) == *(char *)(lVar13 + 0x38))) {
    *(undefined1 *)(lVar13 + 0x33) = 0;
    *(undefined1 *)(param_1 + (ulong)*(byte *)(lVar13 + 0x37) + 500) = 0;
    *(undefined1 *)(param_1 + (ulong)*(byte *)(lVar13 + 0x37) + 0x1f8) = 0;
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    *puVar9 = 0x1d;
    *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((long)puVar9 + 3) = *(undefined1 *)(param_2 + 3);
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
    *(undefined1 *)(lVar13 + 0x31) = 1;
    cVar7 = filtersRun(param_1,3);
    if (cVar7 == '\0') {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : Error aborting stream (filter close error)\n%s",local_240,
                "goc Stack","");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : Error aborting stream (filter close error)\n",
                 local_240,"goc Stack");
        printf_file_limit_size(pcVar1);
      }
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : Connection aborted\n%s",local_240,"goc Stack","");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : Connection aborted\n",local_240,"goc Stack");
      printf_file_limit_size(pcVar1);
    }
  }
  return;
}

