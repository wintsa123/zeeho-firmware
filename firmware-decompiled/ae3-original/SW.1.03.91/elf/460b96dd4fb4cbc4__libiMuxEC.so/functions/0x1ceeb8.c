// 功能：功能未能确认；可见对 lockdownd_client_new、debug_info_real 的调用。
// rea decompile_all
// name: lockdownd_client_new_with_handshake
// address: 0x1ceeb8
// body: available
// range: 0x1ceeb8-0x1cf22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lockdownd_client_new_with_handshake(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char *__ptr;
  long local_40;
  long local_38;
  void *local_30;
  char *local_28;
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  uint local_8 [2];
  
  if (param_2 == (long *)0x0) {
    return -1;
  }
  local_40 = 0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (char *)0x0;
  iVar1 = lockdownd_client_new(param_1,&local_40);
  if (iVar1 != 0) {
    debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2a9,
                    "failed to create lockdownd client.");
    return iVar1;
  }
  iVar1 = lockdownd_query_type(local_40,&local_28);
  __ptr = local_28;
  if (iVar1 == 0) {
    iVar2 = strcmp("com.apple.mobile.lockdown",local_28);
    if (iVar2 != 0) {
      debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2b2,
                      "Warning QueryType request returned \"%s\".",__ptr);
      __ptr = local_28;
    }
    free(__ptr);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2b0,
                    "QueryType failed in the lockdownd client.");
    free(local_28);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 == 0) {
    local_20 = 0;
    iVar2 = lockdownd_get_value(local_40,0,"ProductVersion");
    if (iVar2 == 0) {
      local_10 = 0;
      local_8[0] = 0;
      local_18 = (char *)0x0;
      plist_get_string_val(local_20);
      if (local_18 != (char *)0x0) {
        iVar2 = sscanf(local_18,"%d.%d.%d",(int *)&local_10,(int *)((long)&local_10 + 4),
                       (int *)local_8);
        if (iVar2 < 2) {
          free(local_18);
          goto LAB_001cf07c;
        }
        *(uint *)(param_1 + 0x18) =
             ((uint)local_10 & 0xff) << 0x10 | (local_10._4_4_ & 0xff) << 8 | local_8[0] & 0xff;
      }
      free(local_18);
    }
LAB_001cf07c:
    plist_free(local_20);
  }
  userpref_read_pair_record(*(undefined8 *)(local_40 + 0x18),&local_38);
  if (local_38 == 0) {
    if (iVar1 != 0) goto LAB_001cefac;
LAB_001cf088:
    iVar1 = lockdownd_pair(local_40,0);
    plist_free(local_38);
    local_38 = 0;
    if (*(int *)(param_1 + 0x18) < 0x70000) goto LAB_001cf0d8;
    goto joined_r0x001cf0b4;
  }
  pair_record_get_host_id(local_38,&local_30);
  if (iVar1 == 0) {
    if (local_38 == 0) goto LAB_001cf088;
    if (local_30 == (void *)0x0) {
      plist_free();
      iVar2 = *(int *)(param_1 + 0x18);
      iVar1 = -2;
      goto joined_r0x001cefc0;
    }
    plist_free();
    local_38 = 0;
    if (*(int *)(param_1 + 0x18) < 0x70000) goto LAB_001cf0d8;
LAB_001cef7c:
    if ((local_30 == (void *)0x0) &&
       (userpref_read_pair_record(*(undefined8 *)(local_40 + 0x18),&local_38), local_38 != 0)) {
      pair_record_get_host_id(local_38,&local_30);
      plist_free(local_38);
    }
    iVar1 = lockdownd_start_session(local_40,local_30,0,0);
    if (iVar1 == 0) {
      *param_2 = local_40;
      goto LAB_001cefcc;
    }
    debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2ee,
                    "Session opening failed.");
  }
  else {
LAB_001cefac:
    plist_free();
    iVar2 = *(int *)(param_1 + 0x18);
joined_r0x001cefc0:
    local_38 = 0;
    if (iVar2 < 0x70000) {
LAB_001cf0d8:
      local_38 = 0;
      iVar1 = lockdownd_validate_pair(local_40,0);
      if (iVar1 == -0x15) {
        free(local_30);
        local_30 = (void *)0x0;
        iVar1 = lockdownd_pair(local_40,0);
        if (iVar1 != 0) goto LAB_001cefc4;
        iVar1 = lockdownd_validate_pair(local_40,0);
      }
joined_r0x001cf0b4:
      if (iVar1 == 0) goto LAB_001cef7c;
    }
  }
LAB_001cefc4:
  lockdownd_client_free(local_40);
LAB_001cefcc:
  free(local_30);
  return iVar1;
}

