// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: GOCBT_GetConnectDevice
// address: 0x104008
// body: available
// range: 0x104008-0x104293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104290 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GOCBT_GetConnectDevice(void *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  long lVar5;
  time_t local_30;
  char local_28 [32];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  iVar2 = get_log_level(&__stack_chk_guard,0);
  if (1 < iVar2) {
    local_30 = time((time_t *)0x0);
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_28[8] = '\0';
    local_28[9] = '\0';
    local_28[10] = '\0';
    local_28[0xb] = '\0';
    local_28[0xc] = '\0';
    local_28[0xd] = '\0';
    local_28[0xe] = '\0';
    local_28[0xf] = '\0';
    local_28[0x10] = '\0';
    local_28[0x11] = '\0';
    local_28[0x12] = '\0';
    local_28[0x13] = '\0';
    local_28[0x14] = '\0';
    local_28[0x15] = '\0';
    local_28[0x16] = '\0';
    local_28[0x17] = '\0';
    local_28[0x18] = '\0';
    local_28[0x19] = '\0';
    local_28[0x1a] = '\0';
    local_28[0x1b] = '\0';
    local_28[0x1c] = '\0';
    local_28[0x1d] = '\0';
    local_28[0x1e] = '\0';
    local_28[0x1f] = '\0';
    ptVar4 = localtime(&local_30);
    strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_28,"goc Api","GOCBT_GetConnectDevice","\n");
  }
  if (bt_info != 0) {
    iVar2 = get_connction_index(param_1);
    if (iVar2 != 0xff) {
      iVar3 = get_log_level();
      if (1 < iVar3) {
        local_30 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar4 = localtime(&local_30);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        lVar5 = bt_info + (long)iVar2 * 0x110;
        fprintf(_stdout,"[%s]: [I][%s  ] : conn_device_info[%d] addr:%02X%02X%02X%02X%02X%02X%s",
                local_28,"goc Api",iVar2,(uint)*(byte *)(lVar5 + 0x835a),
                (uint)*(byte *)(lVar5 + 0x835b),(uint)*(byte *)(lVar5 + 0x835c),
                (uint)*(byte *)(lVar5 + 0x835d),(uint)*(byte *)(lVar5 + 0x835e),
                (uint)*(byte *)(lVar5 + 0x835f),"\n");
      }
      lVar5 = bt_info;
      lVar1 = (long)iVar2 * 0x110;
      iVar2 = memcmp((void *)(bt_info + lVar1 + 0x835a),param_1,6);
      if (iVar2 == 0) {
        lVar5 = lVar5 + lVar1 + 0x8260;
        goto LAB_001041d4;
      }
      iVar2 = get_log_level();
      if (1 < iVar2) {
        local_30 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar4 = localtime(&local_30);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stdout,"[%s]: [I][%s  ] : %s ADDR ERR%s",local_28,"goc Api",
                "GOCBT_GetConnectDevice","\n");
      }
    }
  }
  lVar5 = 0;
LAB_001041d4:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
}

