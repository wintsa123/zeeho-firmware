// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: gap_debond_req
// address: 0x335c60
// body: available
// range: 0x335c60-0x336293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa60 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 gap_debond_req(uint *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  long lVar5;
  FILE *param0;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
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
  
  lVar5 = gapAppInstData;
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar11 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa60;
      auVar12 = (*pcVar4)(&PTR_006efa60,"null");
      pcVar1 = (char *)(lVar11 + auVar12._0_8_);
      uVar2 = *auVar12._8_8_;
      uVar3 = *(undefined4 *)((long)auVar12._8_8_ + 1);
      *(undefined4 *)(lVar11 + auVar12._0_8_) = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Gap  ","gap_debond_req",
              pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar11 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa60;
      lVar10 = (*pcVar4)(&PTR_006efa60);
      pcVar1 = (char *)(lVar11 + lVar10);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Gap  ","gap_debond_req",
              pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006efa60;
    lVar10 = (*pcVar4)(&PTR_006efa60);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Gap  ",
             "gap_debond_req",(char *)(lVar11 + lVar10));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
      uVar9 = 0;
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
      fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL%s",(char *)&local_240,"goc Gap  ",
              "gap_debond_req","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s addr==NULL",(char *)&local_240,"goc Gap  ",
               "gap_debond_req");
      printf_file_limit_size(acStack_200);
      uVar9 = 0;
    }
  }
  else {
    *(undefined1 *)(lVar5 + 0x136) = 1;
    cVar6 = CsrBtBdAddrEq(param_1,lVar5 + 0x138);
    if (cVar6 != '\0') {
      *(undefined8 *)(lVar5 + 0x138) = 0;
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
        fprintf(_stderr,
                "[%s]: [E][%s] : maybe same addr,not snd pair suc to app,get remote name ing%s",
                (char *)&local_240,"goc Gap  ","\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : maybe same addr,not snd pair suc to app,get remote name ing",
                 (char *)&local_240,"goc Gap  ");
        printf_file_limit_size(acStack_200);
      }
    }
    cVar6 = CsrBtBdAddrEq(param_1,lVar5 + 0x140);
    if (cVar6 != '\0') {
      *(undefined8 *)(lVar5 + 0x140) = 0;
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
        fprintf(_stderr,
                "[%s]: [E][%s] : debond cmd maybe same addr,not snd pair suc to app,get uuid ing%s",
                (char *)&local_240,"goc Gap  ","\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : debond cmd maybe same addr,not snd pair suc to app,get uuid ing",
                 (char *)&local_240,"goc Gap  ");
        printf_file_limit_size(acStack_200);
      }
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 2;
    puVar8[1] = CSR_BT_GAP_APP_IFACEQUEUE;
    *(undefined8 *)(puVar8 + 2) = *(undefined8 *)param_1;
    *(undefined1 *)(puVar8 + 6) = 0;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar8);
    uVar9 = 1;
  }
  return uVar9;
}

