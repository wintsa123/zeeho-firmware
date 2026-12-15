// 功能：处理 HfAudioAcceptConnectInd。
// rea decompile_all
// name: handleHfAudioAcceptConnectInd
// address: 0x30e9f4
// body: available
// range: 0x30e9f4-0x30f00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfAudioAcceptConnectInd(long param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  FILE *param0;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined2 *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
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
  
  lVar3 = hfAppInstData;
  bVar4 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  uVar12 = (uint)bVar4;
  if (bVar4 == 0xff) {
    bVar4 = HfFindFirstConIdxFree(lVar3);
    uVar12 = (uint)bVar4;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection,wait hf connected,connectionId:0x%x%s",
              (char *)&local_240,"goc Stack","handleHfAudioAcceptConnectInd",*(uint *)(param_1 + 4),
              "\n");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : %s unknown connection,wait hf connected,connectionId:0x%x",
               (char *)&local_240,"goc Stack","handleHfAudioAcceptConnectInd",*(uint *)(param_1 + 4)
              );
      printf_file_limit_size(acStack_200);
    }
  }
  lVar11 = (long)(int)uVar12;
  lVar13 = lVar3 + lVar11 * 0x3b8;
  *(undefined4 *)(lVar13 + 0x30) = *(undefined4 *)(param_1 + 4);
  bVar4 = (byte)uVar12;
  *(byte *)(lVar3 + 0x77a) = bVar4;
  *(undefined1 *)(lVar13 + 0x34) = 1;
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar5 = hfp_get_audio_connection();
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param0 = _stdout;
    if (hfAppInstData + lVar11 * 0x3b8 == -0xc) {
      lVar13 = tpidr_el0;
      pcVar2 = (code *)PTR_006efa00;
      auVar14 = (*pcVar2)(&PTR_006efa00,"null");
      *(undefined4 *)(lVar13 + auVar14._0_8_) = *auVar14._8_8_;
      *(undefined4 *)(lVar13 + auVar14._0_8_ + 1) = *(undefined4 *)((long)auVar14._8_8_ + 1);
    }
    else {
      lVar13 = tpidr_el0;
      pcVar10 = "%04X%02X%06X";
      lVar9 = hfAppInstData + (ulong)bVar4 * 0x3b8;
      pcVar2 = (code *)PTR_006efa00;
      lVar8 = (*pcVar2)(&PTR_006efa00);
      snprintf((char *)(lVar13 + lVar8),0x14,pcVar10,(ulong)*(ushort *)(lVar9 + 0x12),
               (ulong)*(byte *)(lVar9 + 0x10),(ulong)*(uint *)(lVar9 + 0xc));
    }
    pcVar2 = (code *)PTR_006efa00;
    lVar9 = (*pcVar2)(&PTR_006efa00);
    pcVar10 = (char *)(lVar13 + lVar9);
    fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
            "handleHfAudioAcceptConnectInd",pcVar10,"\n");
    if (hfAppInstData + lVar11 * 0x3b8 == -0xc) {
      builtin_strncpy(pcVar10,"null",5);
    }
    else {
      lVar9 = hfAppInstData + (ulong)bVar4 * 0x3b8;
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar9 + 0x12),
               (uint)*(byte *)(lVar9 + 0x10),*(uint *)(lVar9 + 0xc));
    }
    pcVar2 = (code *)PTR_006efa00;
    lVar9 = (*pcVar2)(&PTR_006efa00);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s",(char *)&local_240,"goc Stack",
             "handleHfAudioAcceptConnectInd",(char *)(lVar13 + lVar9));
    printf_file_limit_size(acStack_200);
    cVar5 = hfp_get_audio_connection();
  }
  if (cVar5 == -1) {
    puVar7 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar7 = 8;
    uVar1 = *(undefined4 *)(lVar3 + lVar11 * 0x3b8 + 0x30);
    *(undefined1 *)(puVar7 + 4) = 0;
  }
  else {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : reject sco connect request when another sco exists%s",
              (char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : reject sco connect request when another sco exists",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar7 = 8;
    uVar1 = *(undefined4 *)(lVar3 + lVar11 * 0x3b8 + 0x30);
    *(undefined1 *)(puVar7 + 4) = 0xf;
  }
  *(undefined4 *)(puVar7 + 2) = uVar1;
  *(undefined1 *)((long)puVar7 + 0x19) = 0xff;
  *(undefined8 *)(puVar7 + 8) = 0;
  *(undefined1 *)(puVar7 + 0xc) = 0;
  *(undefined1 *)(puVar7 + 0xd) = 0;
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
  *(undefined1 *)(lVar3 + lVar11 * 0x3b8 + 0x34) = 0;
  return;
}

