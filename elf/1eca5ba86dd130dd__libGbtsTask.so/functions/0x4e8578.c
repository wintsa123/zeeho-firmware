// 功能：功能未能确认；可见对 tbdaddr_copy、dm_acl_find_physical_transport_by_flags 的调用。
// rea decompile_all
// name: FUN_004e8578
// address: 0x4e8578
// body: available
// range: 0x4e8578-0x4e8c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e8578(undefined8 param_1,long param_2,long param_3,ushort param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  FILE *param0;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined1 auStack_298 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if (*(short *)(param_2 + 8) == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(param_3 + 4) >> 6;
  if (param_4 != 2) {
    uVar1 = *(ushort *)(param_3 + 4);
  }
  uVar1 = uVar1 & 3;
  tbdaddr_copy(auStack_298,param_2 + 0x60);
  uVar5 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(param_2 + 10));
  lVar9 = dm_acl_find_by_tbdaddr_acl_type(auStack_298,uVar5);
  if (lVar9 == 0) {
    return 0xff73;
  }
  cVar4 = dm_acl_is_ble();
  if (cVar4 == '\0') {
    if (uVar1 == 1) {
      uVar10 = 0;
      uVar5 = 0xf;
    }
    else {
      if (uVar1 != 2) {
        return 0;
      }
      uVar10 = 1;
      uVar5 = 5;
    }
    iVar6 = dm_sm_current_security_acceptable(auStack_298,uVar10);
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    return uVar5;
  }
  if (((param_4 >> 6 & 1) == 0) || (uVar7 = att_attr_perm(param_1,param_3), (uVar7 >> 6 & 1) == 0))
  {
    if (uVar1 == 2) {
      bVar3 = false;
      bVar2 = true;
    }
    else if (uVar1 == 3) {
      bVar3 = true;
      bVar2 = true;
    }
    else {
      bVar3 = false;
      bVar2 = false;
      if (uVar1 != 1) {
        return 0;
      }
    }
    if (*(char *)(lVar9 + 0x5b) != '\0') {
      CsrSchedTimerSet(10000,FUN_004e8c88,*(undefined2 *)(param_2 + 8),param_1);
      return 0xff81;
    }
    if (*(char *)(lVar9 + 0x5c) == '\0') {
      iVar6 = dm_sm_ulp_key_status(auStack_298,2);
      if (iVar6 == 0) {
        return 5;
      }
      return 0xf;
    }
    if ((bVar2) && (cVar4 = dm_sm_is_ulp_link_authenticated(auStack_298), cVar4 == '\0')) {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 5;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return 5;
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : att auth error,mitm link encrypted but not authenticated%s",
              local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [E][%s] : att auth error,mitm link encrypted but not authenticated";
    }
    else {
      if (!bVar3) {
        return 0;
      }
      cVar4 = dm_sm_is_ulp_keys_secure_connection(auStack_298);
      if (cVar4 != '\0') {
        return 0;
      }
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 5;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return 5;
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,
              "[%s]: [E][%s] : att auth error,encryption link encrypted but not secure connection%s"
              ,local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [E][%s] : att auth error,encryption link encrypted but not secure connection"
      ;
    }
    goto LAB_004e87b0;
  }
  if (uVar1 == 2) {
    uVar7 = 7;
LAB_004e8a24:
    if (**(char **)(param_2 + 0x30) < '\0') {
      if (((uVar7 >> 1 & 1) == 0) || (iVar6 = dm_sm_ulp_key_status(auStack_298,4), iVar6 == 2)) {
        return 0;
      }
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 5;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return 5;
      }
      pcVar11 = local_240 + 0x40;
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
      memset(pcVar11,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      param0 = _stderr;
      uVar8 = dm_sm_ulp_key_status(auStack_298,4);
      fprintf(param0,"[%s]: [E][%s] : att auth error,sec:0x%X key_status:0x%X%s",local_240,
              "goc Stack",uVar7,uVar8,"\n");
      uVar8 = dm_sm_ulp_key_status(auStack_298,4);
      snprintf(pcVar11,0x200,"[%s]: [E][%s] : att auth error,sec:0x%X key_status:0x%X",local_240,
               "goc Stack",uVar7,uVar8);
      printf_file_limit_size(pcVar11);
      return 5;
    }
    if (*(char *)(lVar9 + 0x5c) != '\0') {
      if ((uVar7 >> 1 & 1) == 0) {
        return 0;
      }
      cVar4 = dm_sm_is_ulp_link_authenticated(auStack_298);
      if (cVar4 != '\0') {
        return 0;
      }
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 5;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return 5;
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : att auth error,link not authenticated%s",local_240,
              "goc Stack","\n");
      pcVar11 = "[%s]: [E][%s] : att auth error,link not authenticated";
      goto LAB_004e87b0;
    }
  }
  else {
    if (uVar1 == 3) {
      uVar7 = 0xf;
      goto LAB_004e8a24;
    }
    if (uVar1 == 1) {
      uVar7 = 5;
      goto LAB_004e8a24;
    }
    if (**(char **)(param_2 + 0x30) < '\0') {
      return 0;
    }
    if (*(char *)(lVar9 + 0x5c) != '\0') {
      return 0;
    }
  }
  cVar4 = ap_is_log_enable();
  if (cVar4 == '\0') {
    return 5;
  }
  iVar6 = get_log_level();
  if (iVar6 < 1) {
    return 5;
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
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : att auth error,link not encrypted%s",local_240,"goc Stack","\n");
  pcVar11 = "[%s]: [E][%s] : att auth error,link not encrypted";
LAB_004e87b0:
  snprintf(local_240 + 0x40,0x200,pcVar11,local_240,"goc Stack");
  printf_file_limit_size(local_240 + 0x40);
  return 5;
}

