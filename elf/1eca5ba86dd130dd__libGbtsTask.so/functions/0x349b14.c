// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00349b14
// address: 0x349b14
// body: available
// range: 0x349b14-0x34a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x349e38 to 0x235640 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00349b14(char *param_1,char param_2)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  undefined8 *puVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int iVar20;
  long lVar21;
  char *pcVar22;
  timeval tStack_288;
  tm local_278;
  uint5 local_240 [8];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  
  pcVar18 = param_1;
  if ((param_2 != '\0') && (*param_1 == ':')) {
    pcVar18 = param_1 + 1;
  }
  puVar19 = &DAT_0070cb70;
  iVar7 = 0;
  DAT_0070cae0 = 0;
  iVar20 = 0;
  DAT_0070ca70 = 0;
  DAT_0070ca78 = 0;
  DAT_0070ca80 = 0;
  DAT_0070ca88 = 0;
  DAT_0070ca90 = 0;
  DAT_0070ca98 = 0;
  DAT_0070caa0 = 0;
  DAT_0070caa8 = 0;
  DAT_0070cab0 = 0;
  DAT_0070cab8 = 0;
  DAT_0070cac0 = 0;
  DAT_0070cac8 = 0;
  DAT_0070cad0 = 0;
  DAT_0070cad8 = 0;
  DAT_0070cae8 = 0;
  bVar3 = false;
  DAT_0070caec = 0;
  memset(&DAT_0070cb70,0,0x758);
LAB_00349bc0:
  cVar4 = *pcVar18;
  pcVar22 = pcVar18;
  if (cVar4 != '\0') {
    do {
      if ((cVar4 == '\n') || (cVar4 == '\r')) {
LAB_00349bf0:
        pcVar18 = pcVar22 + 1;
      }
      else if (cVar4 == '\\') {
        bVar5 = pcVar22[1];
        if (bVar5 == 0) goto LAB_00349be8;
        if (iVar7 < 0x177) {
          if ((bVar5 & 0xdf) == 0x4e) {
            bVar5 = 10;
          }
          puVar19[iVar7] = bVar5;
          iVar7 = iVar7 + 1;
        }
        pcVar18 = pcVar22 + 2;
      }
      else if (cVar4 == ';') {
        if ((0 < (long)pcVar22 - (long)param_1) && (pcVar22[-1] == '\\')) goto LAB_00349fe8;
        if (3 < iVar20) {
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_240[6]._0_8_ = 0;
            local_240[7]._0_8_ = 0;
            local_240[0]._0_8_ = 0;
            local_240[1]._0_8_ = 0;
            local_240[2]._0_8_ = 0;
            local_240[3]._0_8_ = 0;
            local_240[4]._0_8_ = 0;
            local_240[5]._0_8_ = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : cnt error:%s%s",(char *)local_240,"goc Stack",param_1,
                    "\n");
            snprintf((char *)&local_200,0x200,"[%s]: [E][%s] : cnt error:%s",(char *)local_240,
                     "goc Stack",param_1);
            printf_file_limit_size(&local_200);
          }
          break;
        }
        iVar20 = iVar20 + 1;
        iVar7 = 0;
        pcVar18 = pcVar22 + 1;
        puVar19 = &DAT_0070cb70 + (long)iVar20 * 0x178;
      }
      else {
LAB_00349be8:
        if (0x176 < iVar7) goto LAB_00349bf0;
        puVar19[iVar7] = cVar4;
        iVar7 = iVar7 + 1;
        pcVar18 = pcVar22 + 1;
        cVar4 = is_chinese_ch(*pcVar22);
        if (cVar4 != '\0') {
          bVar3 = true;
        }
      }
      cVar4 = *pcVar18;
      pcVar22 = pcVar18;
      if (cVar4 == '\0') break;
    } while( true );
  }
  memset(&DAT_0070d2c8,0,0x758);
  if (param_2 == '\0') {
    lVar21 = 0;
    do {
      pcVar18 = &DAT_0070cb70 + lVar21;
      pcVar22 = &DAT_0070d2c8 + lVar21;
      lVar21 = lVar21 + 0x178;
      strcpy(pcVar22,pcVar18);
    } while (lVar21 != 0x758);
  }
  else {
    lVar21 = 0;
    do {
      pbVar15 = &DAT_0070cb70 + lVar21;
      iVar7 = 0;
      bVar2 = false;
      bVar5 = 0;
      uVar16 = 0;
LAB_00349c3c:
      uVar14 = (uint)*pbVar15;
      if (*pbVar15 != 0) {
        while( true ) {
          if ((uVar14 == 10) || (uVar14 == 0xd)) goto LAB_00349f1c;
          if (uVar14 == 0x5c) {
            pbVar1 = pbVar15 + 1;
            pbVar15 = pbVar15 + 2;
            (&DAT_0070d2c8)[iVar7 + lVar21] = *pbVar1;
            iVar7 = iVar7 + 1;
            goto LAB_00349c3c;
          }
          if (uVar14 == 0x3d) {
            bVar2 = true;
            pbVar15 = pbVar15 + 1;
            goto LAB_00349c3c;
          }
          if (bVar2) break;
          pbVar15 = pbVar15 + 1;
          (&DAT_0070d2c8)[iVar7 + lVar21] = (char)uVar14;
          iVar7 = iVar7 + 1;
          uVar14 = (uint)*pbVar15;
          if (uVar14 == 0) goto LAB_00349c7c;
        }
        if ((uVar14 - 0x61 & 0xff) < 6) {
          uVar16 = (uVar14 - 0x57 | uVar16 << 4) & 0xff;
LAB_00349efc:
          bVar5 = bVar5 + 1;
          if (1 < bVar5) {
            (&DAT_0070d2c8)[iVar7 + lVar21] = (char)uVar16;
            bVar2 = false;
            iVar7 = iVar7 + 1;
            bVar5 = 0;
          }
        }
        else {
          if ((uVar14 - 0x41 & 0xff) < 6) {
            uVar16 = (uVar14 - 0x37 | uVar16 << 4) & 0xff;
            goto LAB_00349efc;
          }
          if ((uVar14 - 0x30 & 0xff) < 10) {
            uVar16 = uVar14 - 0x30 & 0xff | (uVar16 & 0xf) << 4;
            goto LAB_00349efc;
          }
        }
LAB_00349f1c:
        pbVar15 = pbVar15 + 1;
        goto LAB_00349c3c;
      }
LAB_00349c7c:
      lVar17 = lVar21 + 0x178;
      (&DAT_0070d2c8)[iVar7 + lVar21] = 0;
      lVar21 = lVar17;
    } while (lVar17 != 0x758);
  }
  pcVar18 = &DAT_0070d2c8;
  do {
    sVar8 = strlen(pcVar18);
    if (0x7d < sVar8) {
      pcVar18[0x7d] = '\0';
    }
    pcVar18 = pcVar18 + 0x178;
  } while (pcVar18 != &DAT_0070da20);
  cVar4 = ap_is_phonebook_english();
  if ((cVar4 != '\0') || (!bVar3)) {
    puVar9 = &DAT_005ce618;
  }
  else {
    puVar9 = &DAT_005ce630;
  }
  local_200 = *puVar9;
  uStack_1f8 = puVar9[1];
  local_1f0 = *(undefined4 *)(puVar9 + 2);
  local_240[0] = 0x101010101;
  sVar8 = strlen(&DAT_0070d2c8);
  sVar10 = strlen(&DAT_0070d440);
  sVar11 = strlen(&DAT_0070d5b8);
  sVar12 = strlen(&DAT_0070d730);
  sVar13 = strlen(&DAT_0070d8a8);
  if (0x7d < sVar12 + sVar11 + sVar10 + sVar8 + sVar13) {
    local_240[0] = (uint5)(uint3)local_240[0];
    sVar11 = strlen(&DAT_0070d5b8);
    if (0x7d < sVar11 + sVar10 + sVar8) {
      local_240[0]._0_3_ = (uint3)(ushort)local_240[0];
    }
  }
  lVar21 = 0;
  memset(&DAT_0070da20,0,0x272);
  sVar8 = strlen(&DAT_0070da20);
  do {
    lVar17 = (long)*(int *)((long)&local_200 + lVar21);
    if (*(char *)((long)local_240 + lVar17) == '\0') {
LAB_00349f54:
      sVar8 = strlen(&DAT_0070da20);
    }
    else {
      sVar10 = strlen(&DAT_0070d2c8 + lVar17 * 0x178);
      if (sVar10 + sVar8 < 0x270) {
        cVar4 = ap_is_phonebook_english();
        if (cVar4 != '\0') {
          sVar8 = strlen(&DAT_0070da20);
          (&DAT_0070da20 + sVar8)[0] = ' ';
          (&DAT_0070da20 + sVar8)[1] = '\0';
        }
        strcat(&DAT_0070da20,&DAT_0070d2c8 + lVar17 * 0x178);
        goto LAB_00349f54;
      }
    }
    lVar21 = lVar21 + 4;
    if (lVar21 == 0x14) {
      sVar10 = 0x7d;
      if (sVar8 < 0x7e) {
        sVar10 = sVar8 + 1;
      }
      memcpy(&DAT_0070ca70,&DAT_0070da20,sVar10);
      return;
    }
  } while( true );
LAB_00349fe8:
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_240[0]._0_8_ = 0;
    local_240[1]._0_8_ = 0;
    local_240[6]._0_8_ = 0;
    local_240[7]._0_8_ = 0;
    local_240[2]._0_8_ = 0;
    local_240[3]._0_8_ = 0;
    local_240[4]._0_8_ = 0;
    local_240[5]._0_8_ = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : this ; is esc character%s",(char *)local_240,"goc Stack","\n");
    snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : this ; is esc character",(char *)local_240,
             "goc Stack");
    printf_file_limit_size(&local_200);
  }
  pcVar18 = pcVar22 + 1;
  puVar19[(long)iVar7 + -1] = *pcVar22;
  goto LAB_00349bc0;
}

