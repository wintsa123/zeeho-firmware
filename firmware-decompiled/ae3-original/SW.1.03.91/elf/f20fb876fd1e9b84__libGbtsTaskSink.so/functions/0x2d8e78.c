// 功能：处理 AvDiscoverInd。
// rea decompile_all
// name: handleAvDiscoverInd
// address: 0x2d8e78
// body: available
// range: 0x2d8e78-0x2d94cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvDiscoverInd(long param_1,long param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  FILE *param0;
  long extraout_x8;
  FILE *param0_00;
  uint uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  bVar5 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  uVar14 = (uint)bVar5;
  if (bVar5 < 2) {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
      lVar15 = param_1 + ((long)(int)uVar14 + 0x40) * 8;
    }
    else {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      lVar15 = param_1 + ((long)(int)uVar14 + 0x40) * 8;
      if (lVar15 == 0) {
        lVar13 = tpidr_el0;
        pcVar4 = (code *)PTR_006f50f0;
        auVar16 = (*pcVar4)(_stdout,&PTR_006f50f0,"null");
        pcVar8 = (char *)(lVar13 + auVar16._0_8_);
        uVar2 = *auVar16._8_8_;
        *(undefined4 *)(lVar13 + auVar16._0_8_) = uVar2;
        uVar3 = *(undefined4 *)((long)auVar16._8_8_ + 1);
        *(undefined4 *)(pcVar8 + 1) = uVar3;
        fprintf(param0_00,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvDiscoverInd",
                pcVar8,"\n");
        *(undefined4 *)pcVar8 = uVar2;
        *(undefined4 *)(pcVar8 + 1) = uVar3;
      }
      else {
        lVar12 = param_1 + (ulong)bVar5 * 8;
        lVar13 = tpidr_el0;
        pcVar4 = (code *)PTR_006f50f0;
        lVar11 = (*pcVar4)(&PTR_006f50f0);
        pcVar8 = (char *)(lVar13 + lVar11);
        snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x206),
                 (uint)*(byte *)(lVar12 + 0x204),*(uint *)(lVar12 + 0x200));
        fprintf(param0,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvDiscoverInd",pcVar8,
                "\n");
        snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x206),
                 (uint)*(byte *)(lVar12 + 0x204),*(uint *)(lVar12 + 0x200));
      }
      pcVar4 = (code *)PTR_006f50f0;
      lVar12 = (*pcVar4)(0x5a3000,&PTR_006f50f0);
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : %s:%s",local_240,(char *)(extraout_x8 + 1000),
               "handleAvDiscoverInd",(char *)(lVar13 + lVar12));
      printf_file_limit_size(pcVar9);
    }
    lVar13 = (long)(int)uVar14;
    handleA2dpDiscoverInd(param_2);
    pcVar8 = (char *)CsrPmemAlloc(4);
    pcVar9 = (char *)(param_1 + 500);
    do {
      pcVar1 = pcVar9 + 1;
      *pcVar8 = pcVar9[-4];
      pcVar8[1] = *pcVar9;
      if (*pcVar9 == '\0') break;
      pcVar9 = pcVar1;
    } while (pcVar1 != (char *)(param_1 + 0x1f8));
    pcVar8[2] = '\0';
    cVar6 = is_av_remote_sink(lVar15);
    if (cVar6 == '\0') {
      pcVar8[3] = '\x01';
      *(undefined1 *)(param_1 + lVar13 * 0xe0 + 0xfd) = 0;
    }
    else {
      pcVar8[3] = '\0';
      *(undefined1 *)(param_1 + lVar13 * 0xe0 + 0xfd) = 1;
    }
    if (*(char *)(param_1 + lVar13 * 0xe0 + 0x90) == '\0') {
      filtersInstall(param_1);
    }
    cVar6 = filtersRun(param_1,0);
    if (((cVar6 == '\0') && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
       (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Error initialising filters!\n%s",local_240,"goc Stack","");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : Error initialising filters!\n",local_240,"goc Stack");
      printf_file_limit_size(pcVar9);
    }
    cVar6 = av_has_other_connection(lVar15);
    if ((cVar6 == '\0') || (cVar6 = ap_get_dual_mode(), cVar6 == '\x01')) {
      puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar10 = 0x14;
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)((long)puVar10 + 3) = *(undefined1 *)(param_2 + 3);
      *(char **)(puVar10 + 4) = pcVar8;
      *(undefined1 *)(puVar10 + 2) = 1;
      *(undefined1 *)(puVar10 + 8) = 0;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
    }
    else {
      puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar10 = 0x14;
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)((long)puVar10 + 3) = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(puVar10 + 8) = 0x19;
      *(undefined1 *)(puVar10 + 2) = 0;
      *(undefined8 *)(puVar10 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
    }
  }
  else {
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection%s",local_240,"goc Stack",
              "handleAvDiscoverInd","\n");
      snprintf(pcVar9,0x200,"[%s]: [E][%s] : %s unknown connection",local_240,"goc Stack",
               "handleAvDiscoverInd");
      printf_file_limit_size(pcVar9);
    }
  }
  return;
}

