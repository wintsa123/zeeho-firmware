// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: sm_handle_key_request_rsp
// address: 0x4db728
// body: available
// range: 0x4db728-0x4db9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sm_handle_key_request_rsp(long param_1)

{
  long lVar1;
  char *param0;
  uint uVar2;
  ushort uVar3;
  uint6 uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  timeval tStack_2b8;
  ulong local_2a8;
  long local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  tm local_278;
  char local_240 [576];
  
  lVar1 = param_1 + 4;
  local_2a0 = 0;
  uVar3 = *(ushort *)(param_1 + 0x10);
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  local_2a8._0_4_ = (uint)uVar3;
  uVar4 = CONCAT24((short)*(int *)(param_1 + 0x14),(uint)local_2a8);
  local_2a8 = (ulong)(uVar4 & 0xfeffffffffff);
  if (*(long *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0x14) == 3) {
      cVar5 = ap_is_log_enable(3,&local_2a8);
      if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
        param0 = local_240 + 0x40;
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
        memset(param0,0,0x200);
        gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b8.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_2b8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : dm_sm_key_request_rsp REGENERATE LTK BY Qiu%s",local_240,
                "goc Stack","\n");
        snprintf(param0,0x200,"[%s]: [I][%s] : dm_sm_key_request_rsp REGENERATE LTK BY Qiu",
                 local_240,"goc Stack");
        printf_file_limit_size(param0);
      }
      sm_key_request_rsp(lVar1,1,0);
    }
  }
  else {
    local_2a0 = *(long *)(param_1 + 0x18);
    dm_sm_update_keys(lVar1,&local_2a8,2);
    uVar2 = *(uint *)(param_1 + 0x14);
    if (uVar2 == 3) {
      if (((uVar3 >> 3 & 1) != 0) || ((*(ushort *)(param_1 + 0x18) & 0x3fff) != _DAT_0073651a)) {
        sm_key_request_rsp(lVar1,0,0);
        return;
      }
      sm_key_request_rsp(lVar1,1,0);
    }
    else if (uVar2 < 4) {
      if (uVar2 == 2) {
        puVar9 = *(undefined2 **)(param_1 + 0x18);
        lVar7 = sm_find_by_tbdaddr(lVar1);
        if (((lVar7 == 0) || (*(short *)(lVar7 + 4) == 0)) ||
           (lVar8 = sm_acl_from_pairing(), (*(ushort *)(lVar8 + 0x1e) & 1) != 0)) {
          if ((uVar3 >> 3 & 1) != 0) {
            sm_key_request_rsp(lVar1,1,puVar9 + 5);
          }
        }
        else {
          sm_start_encryption(lVar7,puVar9 + 5,puVar9 + 1,*puVar9);
        }
      }
    }
    else {
      if (uVar2 == 4) {
        sm_data_unsign_key_returned(lVar1,1);
        return;
      }
      if (uVar2 == 0x103) {
        sm_data_unsign_key_returned(lVar1,0);
      }
    }
  }
  return;
}

