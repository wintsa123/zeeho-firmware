// 功能：功能未能确认；可见对 strlen、CsrStrDup 的调用。
// rea decompile_all
// name: mapcChangeFolder
// address: 0x2828ec
// body: available
// range: 0x2828ec-0x282e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mapcChangeFolder(undefined8 param_1,undefined2 *param_2,char *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar1 = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_2 + 2) = 5;
  *(undefined4 *)(param_2 + 4) = uVar1;
  sVar6 = strlen(param_3);
  if (sVar6 == 1) {
    if ((*param_3 == '/') && (param_3[1] == '\0')) {
      uVar10 = CsrStrDup(&DAT_005a36a8);
      *(undefined8 *)(param_2 + 0x28) = uVar10;
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        pcVar8 = local_240 + 0x40;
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
        memset(pcVar8,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Changing remote directory to \'root\'...\n%s",local_240,
                "goc Stack","");
        snprintf(pcVar8,0x200,"[%s]: [E][%s] : Changing remote directory to \'root\'...\n",local_240
                 ,"goc Stack");
        printf_file_limit_size(pcVar8);
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(2);
      uVar3 = *param_2;
      *puVar9 = 7;
      goto LAB_002829d4;
    }
  }
  else if ((sVar6 == 2) && (iVar4 = strncmp(param_3,"..",2), iVar4 == 0)) {
    pcVar8 = *(char **)(param_2 + 0x24);
    sVar6 = strlen(pcVar8);
    uVar5 = (uint)sVar6;
    uVar11 = sVar6 & 0xffffffff;
    if ((int)uVar5 < 1) {
LAB_00282bdc:
      sVar6 = (size_t)(int)uVar5;
    }
    else {
      sVar6 = (size_t)(int)uVar5;
      if (pcVar8[sVar6 - 1] == '/') {
        uVar5 = uVar5 - 1;
        if (uVar5 != 0) {
          sVar6 = (size_t)(int)uVar5;
          cVar2 = pcVar8[sVar6 - 1];
          if (cVar2 != '\0') goto joined_r0x00282c54;
          goto LAB_00282c58;
        }
        goto LAB_00282bdc;
      }
      sVar7 = (long)(int)uVar5;
      if (pcVar8[sVar6 - 1] != '\0') {
        do {
          sVar6 = sVar7 - 1;
          uVar5 = (int)uVar11 - 1;
          if (uVar5 == 0) goto LAB_00282bdc;
          cVar2 = pcVar8[sVar7 - 2];
          if (cVar2 == '\0') break;
joined_r0x00282c54:
          uVar11 = (ulong)uVar5;
          sVar7 = sVar6;
        } while (cVar2 != '/');
LAB_00282c58:
        if (cVar2 == '/') {
          uVar5 = uVar5 - 1;
          goto LAB_00282bdc;
        }
      }
    }
    pcVar8 = (char *)CsrPmemAlloc((long)(int)(uVar5 + 1));
    *(char **)(param_2 + 0x28) = pcVar8;
    strncpy(pcVar8,*(char **)(param_2 + 0x24),sVar6);
    *(undefined1 *)(*(long *)(param_2 + 0x28) + sVar6) = 0;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar8 = local_240 + 0x40;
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
      memset(pcVar8,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Changing remote directory to \'parent\'...\n%s",local_240,
              "goc Stack","");
      snprintf(pcVar8,0x200,"[%s]: [E][%s] : Changing remote directory to \'parent\'...\n",local_240
               ,"goc Stack");
      printf_file_limit_size(pcVar8);
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(2);
    uVar3 = *param_2;
    *puVar9 = 6;
    goto LAB_002829d4;
  }
  sVar7 = strlen(*(char **)(param_2 + 0x24));
  pcVar8 = (char *)CsrPmemAlloc(sVar6 + 2 + sVar7);
  *(char **)(param_2 + 0x28) = pcVar8;
  strcpy(pcVar8,*(char **)(param_2 + 0x24));
  pcVar8 = *(char **)(param_2 + 0x28);
  sVar6 = strlen(pcVar8);
  if (pcVar8[sVar6 - 1] != '/') {
    (pcVar8 + sVar6)[0] = '/';
    (pcVar8 + sVar6)[1] = '\0';
    pcVar8 = *(char **)(param_2 + 0x28);
  }
  strcat(pcVar8,param_3);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
    pcVar8 = local_240 + 0x40;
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
    memset(pcVar8,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Changing remote directory...\n%s",local_240,"goc Stack","");
    snprintf(pcVar8,0x200,"[%s]: [E][%s] : Changing remote directory...\n",local_240,"goc Stack");
    printf_file_limit_size(pcVar8);
  }
  puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar9 = 5;
  uVar10 = CsrUtf8StrDup(param_3);
  *(undefined8 *)(puVar9 + 4) = uVar10;
  uVar3 = *param_2;
LAB_002829d4:
  CsrSchedMessagePut(uVar3,300,puVar9);
  CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
  uVar10 = CsrStrDup("");
  *(undefined8 *)(param_2 + 0xc) = uVar10;
  return;
}

