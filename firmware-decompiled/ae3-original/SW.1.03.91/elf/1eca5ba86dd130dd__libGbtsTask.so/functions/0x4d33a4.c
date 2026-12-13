// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: dm_sm_hci_user_confirmation_request
// address: 0x4d33a4
// body: available
// range: 0x4d33a4-0x4d36c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dm_sm_hci_user_confirmation_request(undefined8 param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  undefined2 *puVar11;
  int param5;
  char cVar12;
  ushort uVar13;
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [12];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  tbdaddr_copy_from_public_bd_addr(auStack_298,param_1);
  lVar9 = dm_acl_find_by_tbdaddr_acl_type(auStack_298,0);
  if (((lVar9 == 0) || (*(char *)(lVar9 + 0x5a) == '\n')) ||
     (pcVar10 = *(char **)(lVar9 + 0x68), pcVar10 == (char *)0x0)) goto LAB_004d3514;
  bVar1 = pcVar10[2];
  if (((bVar1 & 1) == 0) && ((pcVar10[3] & 1U) == 0)) {
    if ((bVar1 & 7) == 1) {
      cVar12 = '\x03';
      cVar5 = '\x03';
LAB_004d3508:
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
LAB_004d3514:
        FUN_004ce430(0x42d,auStack_298);
        return;
      }
      param5 = 3;
    }
    else {
      cVar6 = dm_sm_auto_accept_just_works();
      cVar12 = '\x03';
      cVar5 = '\x03';
      cVar4 = '\x03';
      cVar3 = '\x03';
      if (cVar6 == '\0') goto LAB_004d3424;
LAB_004d34e4:
      cVar12 = cVar3;
      cVar5 = cVar4;
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') goto LAB_004d34f0;
      param5 = 2;
    }
LAB_004d3568:
    iVar8 = get_log_level();
    if (1 < iVar8) {
      pcVar10 = local_240 + 0x40;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s dm_sm_user_conf_decide:%d%s",local_240,"goc Stack",
              "dm_sm_hci_user_confirmation_request",param5,"\n");
      snprintf(pcVar10,0x200,"[%s]: [I][%s] : %s dm_sm_user_conf_decide:%d",local_240,"goc Stack",
               "dm_sm_hci_user_confirmation_request",param5);
      printf_file_limit_size(pcVar10);
    }
    if (param5 != 1) {
      if (param5 == 2) goto LAB_004d34f0;
      if (param5 != 0) {
        FUN_004ce430(0x42d,auStack_298);
        return;
      }
      goto LAB_004d3430;
    }
LAB_004d36a8:
    uVar13 = 0;
    bVar2 = false;
  }
  else {
    cVar5 = *pcVar10;
    cVar12 = pcVar10[1];
    if ((bVar1 & 7) != 1) {
      if ((cVar5 == '\x01') || (cVar4 = dm_sm_auto_accept_just_works(), cVar4 == '\0'))
      goto LAB_004d3424;
      cVar4 = cVar5;
      cVar3 = cVar12;
      if (cVar5 != '\0') goto LAB_004d34e4;
      cVar4 = ap_is_log_enable();
      if (cVar4 != '\0') {
        param5 = 1;
        goto LAB_004d3568;
      }
      goto LAB_004d36a8;
    }
    if ((cVar12 != '\x01') || (cVar5 != '\x01')) goto LAB_004d3508;
    cVar5 = '\x01';
    cVar12 = '\x01';
LAB_004d3424:
    cVar4 = ap_is_log_enable();
    if (cVar4 != '\0') {
      param5 = 0;
      goto LAB_004d3568;
    }
LAB_004d3430:
    uVar13 = 4;
    bVar2 = true;
  }
  puVar11 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar11 = 0x3ce;
  uVar7 = dm_acl_get_cod_by_bd_addr(auStack_294);
  *(undefined4 *)(puVar11 + 10) = uVar7;
  *(undefined4 *)(puVar11 + 0xc) = *param_2;
  *(char *)(puVar11 + 0xe) = cVar5;
  *(char *)((long)puVar11 + 0x1d) = cVar12;
  cVar5 = FUN_004ce110(auStack_298);
  *(undefined4 *)(puVar11 + 8) = 0;
  puVar11[0xf] = uVar13 | cVar5 != '\0';
  send_dm_sm_common(puVar11,auStack_298);
  if (bVar2) {
    return;
  }
LAB_004d34f0:
  FUN_004ce430(0x42c,auStack_298);
  return;
}

