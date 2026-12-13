// 功能：功能未能确认；可见对 strchr、validate_base64 的调用。
// rea decompile_all
// name: FUN_0034f1e8
// address: 0x34f1e8
// body: available
// range: 0x34f1e8-0x34fdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034f1e8(void)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  size_t __n;
  long lVar9;
  undefined4 uVar10;
  bool bVar11;
  timeval tStack_2a8;
  timeval local_298;
  undefined8 local_288;
  undefined8 uStack_280;
  tm local_278;
  char local_240 [576];
  
  lVar9 = pbapAppInstData;
  iVar5 = *(int *)(pbapAppInstData + 0x4c);
  if (iVar5 != 0) {
    pcVar6 = strchr(&DAT_00723580,0x3a);
    if (pcVar6 == (char *)0x0) {
      *(int *)(lVar9 + 0x4c) = iVar5 + 1;
      validate_base64(&DAT_00723580);
      ap_send_photo(pbapAppInstData + 0xc,*(undefined4 *)(pbapAppInstData + 0x4c),&DAT_00723580);
      FUN_0034d9ec(*(undefined4 *)(pbapAppInstData + 0x4c),&DAT_00723580);
      return;
    }
    *(undefined4 *)(lVar9 + 0x4c) = 0;
    ap_send_photo(lVar9 + 0xc,0,"");
    FUN_0034d9ec(*(undefined4 *)(pbapAppInstData + 0x4c),"");
  }
  pcVar6 = (char *)start_with(&DAT_00723580,&DAT_005ab0d0);
  if (pcVar6 != (char *)0x0) {
    strncpy(&DAT_00721f50,pcVar6,0x400);
    DAT_006f65bc = 0;
    return;
  }
  pcVar6 = (char *)start_with(&DAT_00723580,"N");
  if ((pcVar6 == (char *)0x0) || (DAT_006f65bc != 1)) {
    pcVar6 = (char *)start_with(&DAT_00723580,&DAT_005ab0e8);
    if (pcVar6 == (char *)0x0) {
      lVar9 = start_with(&DAT_00723580,"END:VCARD");
      if (lVar9 != 0) {
        DAT_006f65bc = 1;
        if ((char)DAT_00722358 == '\0') {
          if (DAT_00723981 == '\0') {
            pcVar6 = strstr(&DAT_00721f50,"QUOTED");
            bVar2 = pcVar6 != (char *)0x0;
            bVar11 = !bVar2;
          }
          else {
            bVar2 = false;
            bVar11 = true;
          }
          uVar8 = FUN_0034e434(bVar11);
          FUN_0034ea30(uVar8,bVar2);
        }
        if ((DAT_00723988 == '\0') ||
           ((2 < *(uint *)(pbapAppInstData + 0x40) && (DAT_007223d8 == '\0')))) {
          send_number(&DAT_00723988);
        }
        if (*(long *)(pbapAppInstData + 0x50) != 0) {
          CsrBtFflush();
          CsrBtFclose(*(undefined8 *)(pbapAppInstData + 0x50));
          lVar9 = pbapAppInstData;
          pcVar6 = (char *)(pbapAppInstData + 0x58);
          *(undefined8 *)(pbapAppInstData + 0x50) = 0;
          if ((((*pcVar6 != '\0') && (iVar5 = chmod((char *)(lVar9 + 0x58),0x1b6), iVar5 == -1)) &&
              (cVar3 = ap_is_log_enable(), cVar3 != '\0')) && (iVar5 = get_log_level(), 0 < iVar5))
          {
            pcVar6 = local_240 + 0x40;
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
            memset(pcVar6,0,0x200);
            gettimeofday(&local_298,(__timezone_ptr_t)0x0);
            localtime_r(&local_298.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,local_298.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : chmod fail%s",local_240,"goc Stack","\n");
            snprintf(pcVar6,0x200,"[%s]: [E][%s] : chmod fail",local_240,"goc Stack");
            printf_file_limit_size(pcVar6);
            ap_send_vcard_end();
            return;
          }
        }
        ap_send_vcard_end();
        return;
      }
      lVar9 = start_with(&DAT_00723580,"BEGIN:VCARD");
      if (lVar9 != 0) {
        DAT_006f65bc = 1;
        g_vcard_Index = g_vcard_Index + 1;
        memset(&DAT_00721f50,0,0x401);
        memset(&DAT_00722358,0,0x7e);
        memset(&DAT_00723988,0,0x7e);
        memset(&DAT_007223d8,0,0x7e);
        *(undefined4 *)(pbapAppInstData + 0x4c) = 0;
        pbap_last_type = 0;
        ap_send_vcard_begin();
        if (*(long *)(pbapAppInstData + 0x50) != 0) {
          CsrBtFflush();
          CsrBtFclose(*(undefined8 *)(pbapAppInstData + 0x50));
          lVar9 = pbapAppInstData;
          pcVar6 = (char *)(pbapAppInstData + 0x58);
          *(undefined8 *)(pbapAppInstData + 0x50) = 0;
          if (((*pcVar6 != '\0') && (iVar5 = chmod((char *)(lVar9 + 0x58),0x1b6), iVar5 == -1)) &&
             ((cVar3 = ap_is_log_enable(), cVar3 != '\0' && (iVar5 = get_log_level(), 0 < iVar5))))
          {
            pcVar6 = local_240 + 0x40;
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
            memset(pcVar6,0,0x200);
            gettimeofday(&local_298,(__timezone_ptr_t)0x0);
            localtime_r(&local_298.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,local_298.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : chmod fail%s",local_240,"goc Stack","\n");
            snprintf(pcVar6,0x200,"[%s]: [E][%s] : chmod fail",local_240,"goc Stack");
            printf_file_limit_size(pcVar6);
          }
        }
        memset((void *)(pbapAppInstData + 0x58),0,0xff);
        return;
      }
      lVar9 = start_with(&DAT_00723580,"VERSION:3.0");
      if (lVar9 != 0) {
        DAT_00723981 = 1;
        return;
      }
      pcVar6 = (char *)start_with(&DAT_00723580,"PHOTO");
      if (pcVar6 != (char *)0x0) {
        pcVar6 = strchr(pcVar6,0x3a);
        if (pcVar6 != (char *)0x0) {
          pcVar6 = pcVar6 + 1;
          *(undefined4 *)(pbapAppInstData + 0x4c) = 1;
          validate_base64(pcVar6);
          ap_send_photo(pbapAppInstData + 0xc,*(undefined4 *)(pbapAppInstData + 0x4c),pcVar6);
          FUN_0034d9ec(*(undefined4 *)(pbapAppInstData + 0x4c),pcVar6);
          return;
        }
        cVar3 = ap_is_log_enable();
        if (cVar3 == '\0') {
          return;
        }
        iVar5 = get_log_level();
        if (iVar5 < 1) {
          return;
        }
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
        memset(local_240 + 0x40,0,0x200);
        gettimeofday(&local_298,(__timezone_ptr_t)0x0);
        localtime_r(&local_298.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,local_298.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : PHOTO err%s",local_240,"goc Stack","\n");
        pcVar6 = "[%s]: [E][%s] : PHOTO err";
        goto LAB_0034f584;
      }
      if (*(uint *)(pbapAppInstData + 0x40) < 3) {
        return;
      }
      pcVar6 = (char *)start_with(&DAT_00723580,"X-IRMC-CALL-DATETIME");
      if (pcVar6 == (char *)0x0) {
        return;
      }
      if (*pcVar6 == ':') {
        pcVar6 = pcVar6 + 1;
      }
      memset(&DAT_007223d8,0,0x7e);
      pcVar7 = (char *)FUN_0034d990(pcVar6);
      strncpy(&DAT_007223d8,pcVar7,0x7d);
      lVar9 = 0;
      do {
        iVar5 = (int)lVar9;
        pbVar1 = (byte *)(&DAT_007223d8 + lVar9);
        lVar9 = lVar9 + 1;
        if (*pbVar1 == 0) goto LAB_0034fc78;
      } while ((*pbVar1 & 0xdf) != 0x5a);
      (&DAT_007223d8)[iVar5] = 0;
LAB_0034fc78:
      lVar9 = pbapAppInstData;
      if (*(int *)(pbapAppInstData + 0x40) - 3U < 4) {
        pcVar7 = strstr(pcVar6,"DIALED");
        uVar10 = 4;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = strstr(pcVar6,"MISSED");
          uVar10 = 6;
          if (pcVar7 == (char *)0x0) {
            pcVar6 = strstr(pcVar6,"RECEIVED");
            uVar10 = 0;
            if (pcVar6 != (char *)0x0) {
              uVar10 = 5;
            }
          }
        }
        ap_send_calllog_by_type(lVar9 + 0xc,uVar10,&DAT_00722358,&DAT_00723988,&DAT_007223d8);
        *(int *)(pbapAppInstData + 0x48) = *(int *)(pbapAppInstData + 0x48) + 1;
        return;
      }
    }
    else {
      if (*pcVar6 == ':') {
        pcVar6 = pcVar6 + 1;
      }
      if (DAT_00723981 == '\0') {
        pcVar7 = strstr(&DAT_00721f50,"QUOTED");
        bVar2 = pcVar7 != (char *)0x0;
        bVar11 = !bVar2;
      }
      else {
        bVar2 = false;
        bVar11 = true;
      }
      uVar8 = FUN_0034e434(bVar11);
      FUN_0034ea30(uVar8,bVar2);
      DAT_007239f8 = 0;
      _DAT_00723988 = 0;
      DAT_00723990 = 0;
      DAT_00723998 = 0;
      DAT_007239a0 = 0;
      DAT_007239a8 = 0;
      DAT_007239b0 = 0;
      DAT_007239b8 = 0;
      DAT_007239c0 = 0;
      DAT_007239c8 = 0;
      DAT_007239d0 = 0;
      DAT_007239d8 = 0;
      DAT_007239e0 = 0;
      DAT_007239e8 = 0;
      DAT_007239f0 = 0;
      DAT_00723a00 = 0;
      DAT_00723a04 = 0;
      pcVar6 = (char *)FUN_0034d990(pcVar6);
      strncpy(&DAT_00723988,pcVar6,0x7d);
      pcVar6 = strchr(&DAT_00723580,0x3b);
      if ((pcVar6 == (char *)0x0) || (pcVar7 = strchr(&DAT_00723580,0x3a), pcVar7 == (char *)0x0)) {
LAB_0034f5b8:
        uVar10 = 0;
      }
      else {
        uVar4 = (int)pcVar7 - (int)pcVar6;
        __n = (size_t)(int)uVar4;
        local_298.tv_sec = 0;
        local_298.tv_usec = 0;
        if (0x20 < uVar4) {
          __n = 0x1f;
        }
        local_288 = 0;
        uStack_280 = 0;
        uVar10 = 1;
        memcpy(&local_298,pcVar6,__n);
        lVar9 = stristr(&local_298,&DAT_005d39d8);
        if ((lVar9 == 0) && (iVar5 = strcasecmp((char *)&local_298,&DAT_005d39e0), iVar5 != 0)) {
          uVar10 = 2;
          lVar9 = stristr(&local_298,&DAT_005d39e8);
          if ((lVar9 == 0) && (iVar5 = strcasecmp((char *)&local_298,&LAB_005d39f0), iVar5 != 0)) {
            uVar10 = 3;
            lVar9 = stristr(&local_298,&LAB_005d39f8);
            if ((lVar9 == 0) && (iVar5 = strcasecmp((char *)&local_298,&LAB_005d3a00), iVar5 != 0))
            {
              uVar10 = 4;
              lVar9 = stristr(&local_298,&DAT_005d3a08);
              if ((lVar9 == 0) && (iVar5 = strcasecmp((char *)&local_298,&DAT_005d3a10), iVar5 != 0)
                 ) {
                uVar10 = 5;
                lVar9 = stristr(&local_298,&DAT_005d3a18);
                if (lVar9 == 0) {
                  cVar3 = ap_is_log_enable();
                  if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0034f5b8;
                  pcVar6 = local_240 + 0x40;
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
                  memset(pcVar6,0,0x200);
                  gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_2a8.tv_sec,&local_278);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           tStack_2a8.tv_usec / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : unkown  type:%s%s",local_240,"goc Stack",
                          (char *)&local_298,"\n");
                  uVar10 = 0;
                  snprintf(pcVar6,0x200,"[%s]: [I][%s] : unkown  type:%s",local_240,"goc Stack",
                           (char *)&local_298);
                  printf_file_limit_size(pcVar6);
                }
              }
            }
          }
        }
      }
      if (2 < *(uint *)(pbapAppInstData + 0x40)) {
        pbap_last_type = uVar10;
        return;
      }
      pbap_last_type = uVar10;
      if (DAT_00723988 == '\0') {
        return;
      }
    }
    send_number(&DAT_00723988);
  }
  else {
    if ((byte)(*pcVar6 - 0x3aU) < 2) {
      strncpy(&DAT_00721f50,pcVar6,0x400);
      return;
    }
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 1) {
      return;
    }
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
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&local_298,(__timezone_ptr_t)0x0);
    localtime_r(&local_298.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_298.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : name bad head%s",local_240,"goc Stack","\n");
    pcVar6 = "[%s]: [E][%s] : name bad head";
LAB_0034f584:
    snprintf(local_240 + 0x40,0x200,pcVar6,local_240,"goc Stack");
    printf_file_limit_size(local_240 + 0x40);
  }
  return;
}

