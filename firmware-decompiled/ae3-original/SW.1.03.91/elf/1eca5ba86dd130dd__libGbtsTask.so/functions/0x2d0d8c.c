// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: GetPayloadLengthInfo
// address: 0x2d0d8c
// body: available
// range: 0x2d0d8c-0x2d1487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetPayloadLengthInfo(void)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint local_2a4;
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
  
  cVar3 = ap_is_log_enable();
  if ((cVar3 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar3 = *(char *)(DAT_00709c20 + 0x14);
    lVar10 = DAT_00709c20;
  }
  else {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GetPayloadLengthInfo\n%s",(char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : GetPayloadLengthInfo\n",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
    cVar3 = *(char *)(DAT_00709c20 + 0x14);
    lVar10 = DAT_00709c20;
  }
  DAT_00709c20 = lVar10;
  if (cVar3 == '\0') {
    uVar5 = GetBits(4);
    lVar9 = DAT_00709c20;
    *(undefined1 *)(lVar10 + 0x1e) = uVar5;
    if (*(char *)(lVar9 + 0x1e) != '\0') {
      uVar11 = 0;
      do {
        uVar5 = GetBits(4);
        *(undefined1 *)(lVar9 + 0x728) = uVar5;
        lVar9 = DAT_00709c20;
        lVar10 = DAT_00709c20 + (int)uVar11;
        lVar8 = DAT_00709c20 + (ulong)*(byte *)(DAT_00709c20 + 0x728);
        bVar4 = *(byte *)(lVar8 + 0x628);
        bVar2 = *(byte *)(lVar8 + 0x5a8);
        lVar8 = (ulong)bVar4 * 8;
        *(byte *)(lVar10 + 0x528) = bVar4;
        *(byte *)(lVar10 + 0x4a8) = bVar2;
        uVar7 = (ulong)*(byte *)(lVar9 + lVar8 + (ulong)bVar2 + 0x328);
        lVar10 = lVar9 + uVar7;
        bVar4 = *(byte *)(lVar10 + 0x20);
        if (bVar4 == 0) {
          *(undefined1 *)(lVar10 + 0x3a8) = 0;
          do {
            cVar3 = GetBits(8);
            lVar1 = DAT_00709c20;
            lVar10 = DAT_00709c20 + lVar8 + (ulong)bVar2;
            lVar9 = DAT_00709c20 + (ulong)*(byte *)(lVar10 + 0x328);
            *(char *)(lVar9 + 0x3a8) = cVar3 + *(char *)(lVar9 + 0x3a8);
          } while (cVar3 == -1);
          bVar4 = *(byte *)(lVar10 + 0x328);
          uVar5 = GetBits(1);
          lVar9 = DAT_00709c20;
          *(undefined1 *)(lVar1 + (int)(uint)bVar4 + 0x6a8) = uVar5;
        }
        else if (((bVar4 & 0xfb) == 3) || (bVar4 == 5)) {
          uVar5 = GetBits(2);
          *(undefined1 *)(lVar9 + uVar7 + 0x428) = uVar5;
          lVar9 = DAT_00709c20;
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 < *(byte *)(lVar9 + 0x1e));
    }
  }
  else {
    *(undefined1 *)(lVar10 + 0x1e) = 0;
    *(undefined1 *)(lVar10 + 0x728) = 0;
    local_2a4 = 0;
    do {
      lVar9 = (long)(int)local_2a4;
      uVar11 = 0;
      do {
        lVar8 = (long)(int)uVar11;
        if (*(char *)(lVar10 + (ulong)*(byte *)(lVar10 + lVar9 * 8 + lVar8 + 0x328) + 0x20) == '\0')
        {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_240 = 0;
            uStack_238 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : GetPayloadLengthInfo2\n%s",(char *)&local_240,
                    "goc Stack","");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : GetPayloadLengthInfo2\n",(char *)&local_240,
                     "goc Stack");
            printf_file_limit_size(acStack_200);
          }
          *(undefined1 *)
           (DAT_00709c20 + (ulong)*(byte *)(DAT_00709c20 + lVar9 * 8 + lVar8 + 0x328) + 0x3a8) = 0;
          do {
            bVar4 = GetBits(8);
            cVar3 = ap_is_log_enable();
            if (cVar3 != '\0') {
              iVar6 = get_log_level();
              if (1 < iVar6) {
                local_240 = 0;
                uStack_238 = 0;
                local_230 = 0;
                uStack_228 = 0;
                local_210 = 0;
                uStack_208 = 0;
                local_220 = 0;
                uStack_218 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : *****************%d    %d************\n%s",
                        (char *)&local_240,"goc Stack",
                        (uint)*(byte *)(DAT_00709c20 +
                                        (ulong)*(byte *)(DAT_00709c20 + lVar9 * 8 + lVar8 + 0x328) +
                                       0x3a8),(uint)bVar4,"");
                snprintf(acStack_200,0x200,"[%s]: [I][%s] : *****************%d    %d************\n"
                         ,(char *)&local_240,"goc Stack",
                         (uint)*(byte *)(DAT_00709c20 +
                                         (ulong)*(byte *)(DAT_00709c20 + lVar9 * 8 + lVar8 + 0x328)
                                        + 0x3a8),(uint)bVar4);
                printf_file_limit_size(acStack_200);
              }
            }
            lVar10 = DAT_00709c20;
            lVar1 = DAT_00709c20 + (ulong)*(byte *)(DAT_00709c20 + lVar9 * 8 + lVar8 + 0x328);
            *(byte *)(lVar1 + 0x3a8) = bVar4 + *(char *)(lVar1 + 0x3a8);
          } while (bVar4 == 0xff);
        }
        else {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_240 = 0;
            uStack_238 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : GetPayloadLengthInfo3\n%s",(char *)&local_240,
                    "goc Stack","");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : GetPayloadLengthInfo3\n",(char *)&local_240,
                     "goc Stack");
            printf_file_limit_size(acStack_200);
          }
          uVar7 = (ulong)*(byte *)(DAT_00709c20 + lVar9 * 8 + lVar8 + 0x328);
          bVar4 = *(byte *)(DAT_00709c20 + uVar7 + 0x20);
          if (((bVar4 & 0xfb) == 3) || (lVar10 = DAT_00709c20, bVar4 == 5)) {
            lVar10 = DAT_00709c20 + uVar7;
            uVar5 = GetBits(2);
            *(undefined1 *)(lVar10 + 0x428) = uVar5;
            lVar10 = DAT_00709c20;
          }
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 <= *(byte *)(lVar10 + 0x1d));
      local_2a4 = local_2a4 + 1 & 0xff;
    } while (local_2a4 <= *(byte *)(lVar10 + 0x1c));
  }
  return;
}

