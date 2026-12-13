// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002e97b0
// address: 0x2e97b0
// body: available
// range: 0x2e97b0-0x2e9e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002e97b0(long *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined1 uStack_28a;
  undefined1 uStack_289;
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
  
  lVar10 = *param_1;
  if (lVar10 != 0) {
    if (*(byte *)(Av2Instance + 0x11) < 2) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : %s current:%d playing:%d ignore%s",(char *)&local_240,
                "goc Stack","sbc_open",(uint)*(byte *)(Av2Instance + 0x10),
                (uint)*(byte *)(Av2Instance + 0x11),"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s current:%d playing:%d ignore",
                 (char *)&local_240,"goc Stack","sbc_open",(uint)*(byte *)(Av2Instance + 0x10),
                 (uint)*(byte *)(Av2Instance + 0x11));
        printf_file_limit_size(acStack_200);
      }
      return 1;
    }
    *(undefined1 *)(Av2Instance + 0x11) = *(undefined1 *)(Av2Instance + 0x10);
    *(undefined1 *)(lVar10 + 0x38) = 1;
    cVar5 = ap_is_log_enable();
    if ((cVar5 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
      bVar1 = *(byte *)(*(long *)(lVar10 + 0x30) + 8);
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
      fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: open %d%s",(char *)&local_240,"goc Stack",
              (uint)*(byte *)(Av2Instance + 0x10),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: open %d",(char *)&local_240,
               "goc Stack",(uint)*(byte *)(Av2Instance + 0x10));
      printf_file_limit_size(acStack_200);
      bVar1 = *(byte *)(*(long *)(lVar10 + 0x30) + 8);
    }
    if ((bVar1 >> 3 & 1) != 0) {
      CsrSbcInitDecoder(*(undefined8 *)(lVar10 + 8));
    }
    bVar6 = CsrSbcCalcBitPool(&uStack_28a,&uStack_289,*(undefined1 *)(lVar10 + 4),
                              *(undefined2 *)(lVar10 + 0x10),*(undefined1 *)(lVar10 + 0x12),
                              *(undefined1 *)(lVar10 + 0x13),targetBitrate);
    bVar1 = *(byte *)(lVar10 + 0x16);
    *(byte *)(lVar10 + 0x14) = bVar6;
    if (bVar1 < bVar6) {
      *(byte *)(lVar10 + 0x14) = bVar1;
      bVar6 = bVar1;
    }
    uVar7 = CsrSbcConfig(*(undefined8 *)(lVar10 + 8),*(undefined1 *)(lVar10 + 4),
                         *(undefined1 *)(lVar10 + 5),*(undefined2 *)(lVar10 + 0x10),
                         *(undefined1 *)(lVar10 + 0x12),*(undefined1 *)(lVar10 + 0x13),bVar6);
    *(ushort *)(lVar10 + 0x1a) = uVar7;
    if (uVar7 != 0) {
      uVar2 = *(ushort *)(lVar10 + 0x22);
      while( true ) {
        uVar8 = (uint)uVar7;
        iVar4 = uVar2 - 0xe;
        iVar9 = 0;
        if (uVar8 != 0) {
          iVar9 = iVar4 / (int)uVar8;
        }
        if (((double)(int)(iVar4 - iVar9 * uVar8) / (double)uVar8 <= 0.9) ||
           (*(byte *)(lVar10 + 0x14) <= *(byte *)(lVar10 + 0x15))) break;
        *(byte *)(lVar10 + 0x14) = *(byte *)(lVar10 + 0x14) - 1;
        uVar7 = CsrSbcConfig(*(undefined8 *)(lVar10 + 8),*(undefined1 *)(lVar10 + 4),
                             *(undefined1 *)(lVar10 + 5),*(undefined2 *)(lVar10 + 0x10),
                             *(undefined1 *)(lVar10 + 0x12),*(undefined1 *)(lVar10 + 0x13));
        *(ushort *)(lVar10 + 0x1a) = uVar7;
        uVar2 = *(ushort *)(lVar10 + 0x22);
      }
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = (undefined2)((int)(uVar2 - 0xd) / (int)uVar8);
      }
      *(undefined2 *)(lVar10 + 0x1e) = uVar3;
      *(ushort *)(lVar10 + 0x20) =
           (ushort)*(byte *)(lVar10 + 0x1c) * (ushort)*(byte *)(lVar10 + 0x12) *
           (ushort)*(byte *)(lVar10 + 0x13) * 2;
      cVar5 = ap_is_a2dp_over_socket();
      if (cVar5 == '\0') {
        gbts_a2dp_player_start(*(undefined2 *)(lVar10 + 0x10),2,0x10);
        return 1;
      }
      goc_socket_pcm_open(*(undefined2 *)(lVar10 + 0x10),2,0x10);
      return 1;
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s invalid framesize\n%s",(char *)&local_240,"goc Stack",
              "sbc_open","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s invalid framesize\n",(char *)&local_240,
               "goc Stack","sbc_open");
      printf_file_limit_size(acStack_200);
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: invalid framesize\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: invalid framesize\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  return 0;
}

