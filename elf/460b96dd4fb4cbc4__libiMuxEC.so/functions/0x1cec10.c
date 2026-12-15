// 功能：功能未能确认；可见对 lockdownd_stop_session、plist_new_dict 的调用。
// rea decompile_all
// name: lockdownd_start_session
// address: 0x1cec10
// body: available
// range: 0x1cec10-0x1ceeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lockdownd_start_session(undefined8 *param_1,long param_2,undefined8 *param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  byte local_11;
  long local_10;
  void *local_8;
  
  local_10 = 0;
  if (param_1[2] != 0) {
    lockdownd_stop_session();
  }
  local_10 = plist_new_dict();
  FUN_001cd370(local_10,param_1[4]);
  lVar5 = local_10;
  uVar4 = plist_new_string("StartSession");
  plist_dict_set_item(lVar5,"Request",uVar4);
  lVar5 = local_10;
  if (param_2 != 0) {
    uVar4 = plist_new_string(param_2);
    plist_dict_set_item(lVar5,"HostID",uVar4);
  }
  local_8 = (void *)0x0;
  userpref_read_system_buid();
  lVar5 = local_10;
  if (local_8 != (void *)0x0) {
    uVar4 = plist_new_string();
    plist_dict_set_item(lVar5,"SystemBUID",uVar4);
    if (local_8 != (void *)0x0) {
      free(local_8);
      local_8 = (void *)0x0;
    }
  }
  iVar2 = lockdownd_send(param_1,local_10);
  plist_free(local_10);
  local_10 = 0;
  if (iVar2 == 0) {
    lockdownd_receive(param_1,&local_10);
    if (local_10 != 0) {
      iVar2 = FUN_001cd128(local_10,"StartSession");
      if (iVar2 == 0) {
        local_11 = 0;
        lVar5 = plist_dict_get_item(local_10,"EnableSessionSSL");
        if ((lVar5 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 0)) {
          plist_get_bool_val(lVar5,&local_11);
        }
        debug_info_real("lockdownd_start_session","src/lockdown.c",0x499,"Session startup OK");
        if (param_4 != (uint *)0x0) {
          *param_4 = (uint)local_11;
        }
        lVar5 = plist_dict_get_item(local_10,"SessionID");
        if ((lVar5 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) {
          plist_get_string_val(lVar5,param_1 + 2);
        }
        if (param_1[2] == 0) {
          debug_info_real("lockdownd_start_session","src/lockdown.c",0x4a9,
                          "Failed to get SessionID!");
        }
        else {
          debug_info_real("lockdownd_start_session","src/lockdown.c",0x4a5,"SessionID: %s");
          if (param_3 != (undefined8 *)0x0) {
            uVar4 = __strdup(param_1[2]);
            *param_3 = uVar4;
          }
        }
        pcVar1 = "true";
        if (local_11 == 0) {
          pcVar1 = "false";
        }
        debug_info_real("lockdownd_start_session","src/lockdown.c",0x4ac,"Enable SSL Session: %s",
                        pcVar1);
        if (local_11 == 0) {
          *(undefined4 *)(param_1 + 1) = 0;
        }
        else {
          iVar3 = property_list_service_enable_ssl(*param_1);
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 1) = 1;
          }
          else {
            iVar2 = -5;
            *(undefined4 *)(param_1 + 1) = 0;
          }
        }
      }
      plist_free(local_10);
      return iVar2;
    }
    iVar2 = -3;
  }
  return iVar2;
}

