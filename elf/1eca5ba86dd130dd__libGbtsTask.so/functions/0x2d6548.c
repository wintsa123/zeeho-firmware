// 功能：处理 AvDiscoverInd。
// rea decompile_all
// name: handleAvDiscoverInd
// address: 0x2d6548
// body: available
// range: 0x2d6548-0x2d6b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9d0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  FILE *pFVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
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
  
  bVar5 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  if (bVar5 < 2) {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
      lVar14 = param_1 + (long)(int)(uint)bVar5 * 8 + 0x1f0;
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
      lVar14 = param_1 + (long)(int)(uint)bVar5 * 8 + 0x1f0;
      if (lVar14 == 0) {
        lVar15 = tpidr_el0;
        pcVar4 = (code *)PTR_006ef9d0;
        pFVar13 = _stdout;
        auVar16 = (*pcVar4)(&PTR_006ef9d0,"null");
        pcVar9 = (char *)(lVar15 + auVar16._0_8_);
        uVar2 = *auVar16._8_8_;
        uVar3 = *(undefined4 *)((long)auVar16._8_8_ + 1);
        *(undefined4 *)(lVar15 + auVar16._0_8_) = uVar2;
        *(undefined4 *)(pcVar9 + 1) = uVar3;
        fprintf(pFVar13,"[%s]: [I][%s] : %s:%s%s",(char *)&local_240,"goc Stack",
                "handleAvDiscoverInd",pcVar9,"\n");
        *(undefined4 *)pcVar9 = uVar2;
        *(undefined4 *)(pcVar9 + 1) = uVar3;
      }
      else {
        lVar12 = param_1 + (ulong)bVar5 * 8;
        lVar15 = tpidr_el0;
        pcVar4 = (code *)PTR_006ef9d0;
        pFVar13 = _stdout;
        lVar11 = (*pcVar4)(&PTR_006ef9d0);
        pcVar9 = (char *)(lVar15 + lVar11);
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x1f6),
                 (uint)*(byte *)(lVar12 + 500),*(uint *)(lVar12 + 0x1f0));
        fprintf(pFVar13,"[%s]: [I][%s] : %s:%s%s",(char *)&local_240,"goc Stack",
                "handleAvDiscoverInd",pcVar9,"\n");
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x1f6),
                 (uint)*(byte *)(lVar12 + 500),*(uint *)(lVar12 + 0x1f0));
      }
      lVar11 = 0x59e000;
      pcVar4 = (code *)PTR_006ef9d0;
      lVar12 = (*pcVar4)(&PTR_006ef9d0);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s:%s",(char *)&local_240,(char *)(lVar11 + 0xee8)
               ,"handleAvDiscoverInd",(char *)(lVar15 + lVar12));
      printf_file_limit_size(acStack_200);
    }
    handleA2dpDiscoverInd(param_2);
    cVar6 = filtersRun(param_1,0);
    if (((cVar6 == '\0') && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
       (iVar7 = get_log_level(), 1 < iVar7)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : Error initialising filters!\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Error initialising filters!\n",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    pcVar8 = (char *)CsrPmemAlloc(4);
    pcVar9 = (char *)(param_1 + 0x1e4);
    do {
      pcVar1 = pcVar9 + 1;
      *pcVar8 = pcVar9[-4];
      pcVar8[1] = *pcVar9;
      if (*pcVar9 == '\0') break;
      pcVar9 = pcVar1;
    } while (pcVar1 != (char *)(param_1 + 0x1e8));
    pcVar8[2] = '\0';
    if (*(char *)(param_1 + 0x29) == '\0') {
      pcVar8[3] = '\x01';
      cVar6 = av_has_other_connection(lVar14);
    }
    else {
      pcVar8[3] = '\0';
      cVar6 = av_has_other_connection(lVar14);
    }
    if (cVar6 == '\0') {
      puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar10 = 0x14;
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)((long)puVar10 + 3) = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(puVar10 + 2) = 1;
      *(char **)(puVar10 + 4) = pcVar8;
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
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection%s",(char *)&local_240,"goc Stack",
              "handleAvDiscoverInd","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown connection",(char *)&local_240,
               "goc Stack","handleAvDiscoverInd");
      printf_file_limit_size(acStack_200);
    }
  }
  return;
}

