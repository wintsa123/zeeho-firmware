// 功能：启动 SdcFeatureSearch。
// rea decompile_all
// name: startSdcFeatureSearch
// address: 0x3b47a0
// body: available
// range: 0x3b47a0-0x3b4d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void startSdcFeatureSearch(long param_1,byte param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  byte bVar11;
  uint uVar12;
  uint param5;
  undefined8 uVar13;
  ulong in_stack_fffffffffffffd08;
  undefined1 auStack_292 [2];
  long local_290;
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
  
  local_290 = 0;
  uVar13 = *(undefined8 *)(param_1 + 0x44);
  lVar10 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  cVar4 = ap_is_log_enable();
  param5 = (uint)param_2;
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    in_stack_fffffffffffffd08 = tStack_288.tv_usec / 1000;
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,in_stack_fffffffffffffd08);
    fprintf(_stdout,"[%s]: [I][%s] : %s hf profile start sdc outgoing:%d%s",(char *)&local_240,
            "goc Stack","startSdcFeatureSearch",param5,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s hf profile start sdc outgoing:%d",
             (char *)&local_240,"goc Stack","startSdcFeatureSearch",param5);
    printf_file_limit_size(acStack_200);
  }
  if (param_2 == 0) {
    if (*(char *)(lVar10 + 0xc9) == '\0') {
      uVar12 = *(uint *)(param_1 + 0x40);
      if (*(byte *)(param_1 + 0x5a) <= uVar12) {
        uVar12 = uVar12 & 0xff;
LAB_003b493c:
        bVar11 = (byte)uVar12;
        if (uVar12 != 0xff) goto LAB_003b494c;
        goto LAB_003b49fc;
      }
      bVar7 = (byte)uVar12;
      lVar9 = *(long *)(param_1 + 0x30);
LAB_003b48bc:
      lVar10 = lVar9 + (ulong)bVar7 * 0x120;
      buildHfgServiceTagList(lVar10,&local_290,auStack_292,param_2);
      if (local_290 != 0) {
        *(undefined1 *)(lVar10 + 0xc9) = 1;
        *(undefined1 *)(lVar10 + 0x80) = 1;
        *(undefined4 *)(lVar10 + 0x7c) = 9;
        *(byte *)(lVar10 + 200) = param_2;
        uVar12 = 0xff;
        *(undefined2 *)(lVar10 + 0x90) = 0;
        CsrUtf8StrNCpyZero(lVar10 + 0x48,"Audio Gateway",0x33);
        CsrUtf8StrTruncate(lVar10 + 0x48,0x32);
        if (param5 != 0) goto LAB_003b4d24;
LAB_003b4930:
        uVar13 = *(undefined8 *)(lVar10 + 0x18);
        *(undefined1 *)(lVar10 + 8) = 4;
        goto LAB_003b493c;
      }
    }
    else {
LAB_003b49fc:
      if (local_290 != 0) {
        if (param_2 == 0) {
LAB_003b4c54:
          CsrBtUtilSdcSearchStart(lVar10,*(undefined8 *)(lVar10 + 0xc0),local_290,uVar13);
          return;
        }
        goto LAB_003b4a08;
      }
    }
LAB_003b4d38:
    if (param5 == 0) {
      return;
    }
LAB_003b4d3c:
    CsrBtHfSendHfFailedServiceConnectCfm(param_1,uVar13,7,0x10);
  }
  else {
    bVar11 = *(byte *)(param_1 + 0x5a);
    cVar4 = *(char *)(*(long *)(param_1 + 0x10) + 0xc);
    uVar12 = (uint)bVar11;
    if (cVar4 == '\x02') {
      uVar8 = 0xff;
LAB_003b484c:
      bVar7 = (byte)uVar8;
      uVar6 = (uint)bVar11;
      uVar3 = *(byte *)(param_1 + 0x5b) + uVar12;
      if (uVar3 <= uVar12) {
LAB_003b48b0:
        if (uVar8 != 0xff) {
          lVar9 = *(long *)(param_1 + 0x30);
          goto LAB_003b48bc;
        }
        if (local_290 != 0) goto LAB_003b4a08;
        goto LAB_003b4d3c;
      }
      lVar9 = *(long *)(param_1 + 0x30) + (ulong)bVar11 * 0x120;
      if (*(char *)(lVar9 + 8) != '\0') {
        lVar2 = *(long *)(param_1 + 0x30) + ((long)(int)uVar12 + 1) * 0x120;
        lVar10 = lVar9;
        uVar6 = (uint)bVar11;
        do {
          lVar9 = lVar2;
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar3) goto LAB_003b48b0;
          lVar2 = lVar9 + 0x120;
          lVar10 = lVar9;
        } while (*(char *)(lVar9 + 8) != '\0');
      }
      *(undefined1 *)(lVar9 + 0xf0) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xd);
      uVar12 = uVar6 & 0xff;
      bVar11 = (byte)uVar6;
      lVar10 = lVar9;
      if (uVar8 == 0xff) goto LAB_003b493c;
      lVar10 = *(long *)(param_1 + 0x30) + (ulong)bVar7 * 0x120;
      buildHfgServiceTagList(lVar10,&local_290,auStack_292,param_2);
      if (local_290 != 0) {
        *(undefined1 *)(lVar10 + 0xc9) = 1;
        *(undefined1 *)(lVar10 + 0x80) = 1;
        *(undefined4 *)(lVar10 + 0x7c) = 9;
        *(byte *)(lVar10 + 200) = param_2;
        *(undefined2 *)(lVar10 + 0x90) = 0;
        CsrUtf8StrNCpyZero(lVar10 + 0x48,"Audio Gateway",0x33);
        CsrUtf8StrTruncate(lVar10 + 0x48,0x32);
LAB_003b4d24:
        *(undefined1 *)(lVar10 + 0x8a) = 1;
        *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(param_1 + 0x44);
        goto LAB_003b4930;
      }
      if (uVar12 == 0xff) goto LAB_003b4d3c;
LAB_003b494c:
      lVar10 = *(long *)(param_1 + 0x30) + (ulong)bVar11 * 0x120;
      buildAgServiceTagList(lVar10,&local_290,auStack_292);
      if (local_290 == 0) goto LAB_003b4d38;
      *(byte *)(lVar10 + 200) = param_2;
      *(undefined1 *)(lVar10 + 0xc9) = 1;
      if (param5 == 0) goto LAB_003b4c54;
      *(undefined1 *)(lVar10 + 0x8a) = 0;
      *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(param_1 + 0x44);
      *(undefined1 *)(lVar10 + 8) = 1;
      cVar4 = ap_is_log_enable();
    }
    else {
      if (uVar12 != 0) {
        lVar9 = *(long *)(param_1 + 0x30);
        lVar10 = lVar9;
        if (*(char *)(lVar9 + 8) == '\0') {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            if (uVar8 == uVar12) goto LAB_003b483c;
            lVar2 = lVar10 + 0x120;
            pcVar1 = (char *)(lVar10 + 0x128);
            lVar10 = lVar2;
          } while (*pcVar1 != '\0');
          uVar8 = uVar8 & 0xff;
        }
        bVar7 = (byte)uVar8;
        if (cVar4 == '\x01') goto LAB_003b48bc;
        goto LAB_003b484c;
      }
LAB_003b483c:
      if (cVar4 != '\x01') {
        uVar8 = 0xff;
        goto LAB_003b484c;
      }
      if (local_290 == 0) goto LAB_003b4d3c;
LAB_003b4a08:
      cVar4 = ap_is_log_enable();
    }
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
      in_stack_fffffffffffffd08 = tStack_288.tv_usec / 1000;
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,in_stack_fffffffffffffd08);
      fprintf(_stdout,"[%s]: [I][%s] : BtUtilRfcConStart%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtUtilRfcConStart",(char *)&local_240,"goc Stack")
      ;
      printf_file_limit_size(acStack_200);
    }
    CsrBtUtilRfcConStart
              (lVar10,*(undefined8 *)(lVar10 + 0xb8),local_290,uVar13,
               *(undefined2 *)(param_1 + 0x52),0,0,0,*(undefined1 *)(param_1 + 0x7e),
               in_stack_fffffffffffffd08 & 0xffffffffffffff00);
  }
  return;
}

