// 功能：读取 gattId_by_priuuid。
// rea decompile_all
// name: get_gattId_by_priuuid
// address: 0x5663e8
// body: available
// range: 0x5663e8-0x566747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_gattId_by_priuuid(void *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 uStack_2b9;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  timeval tStack_2a8;
  timeval local_298;
  undefined8 local_288;
  undefined8 uStack_280;
  tm local_278;
  char local_240 [576];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    pcVar1 = local_240 + 0x40;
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
    memset(pcVar1,0,0x200);
    gettimeofday(&local_298,(__timezone_ptr_t)0x0);
    localtime_r(&local_298.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_298.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : get_gattId_by_priuuid%s",local_240,"goc Stack","\n");
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : get_gattId_by_priuuid",local_240,"goc Stack");
    printf_file_limit_size(pcVar1);
  }
  lVar9 = 0;
  if (gattDataInstCount != 0) {
    pcVar1 = local_240 + 0x40;
    do {
      iVar4 = (int)lVar9;
      if ((*(int *)((&gattDataInst)[lVar9] + 0x20) != 0) &&
         (lVar5 = CsrCmnListElementGetFirst((&gattDataInst)[lVar9] + 0x58), lVar5 != 0)) {
        local_298.tv_sec = 0;
        local_298.tv_usec = 0;
        local_288 = 0;
        uStack_280 = 0;
        local_2b8 = 0;
        uStack_2b0 = 0;
        puVar6 = (undefined1 *)(lVar5 + 0x13);
        puVar7 = (undefined1 *)((long)&uStack_2b0 + 7);
        do {
          puVar8 = puVar7 + -1;
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar8;
        } while (puVar8 != &uStack_2b9);
        uuid_to_str_32(&local_2b8,&local_298);
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2a8.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2a8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : get_gattId_by_priuuid priuuid:%s%s",local_240,"goc Stack"
                  ,(char *)&local_298,"\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : get_gattId_by_priuuid priuuid:%s",local_240,
                   "goc Stack",(char *)&local_298);
          printf_file_limit_size(pcVar1);
        }
        iVar3 = memcmp(&local_298,param_1,0x20);
        if (iVar3 == 0) {
          return *(undefined4 *)((&gattDataInst)[iVar4] + 0x20);
        }
      }
      lVar9 = lVar9 + 1;
    } while (iVar4 + 1 < (int)(uint)gattDataInstCount);
  }
  return 0xffffffff;
}

