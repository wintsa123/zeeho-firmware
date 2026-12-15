// 功能：功能未能确认；可见对 debug_info_real、property_list_service_receive_plist_with_timeout 的调用。
// rea decompile_all
// name: np_notifier
// address: 0x1cf998
// body: available
// range: 0x1cf998-0x1cfc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 np_notifier(undefined8 *param_1)

{
  char *__s1;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  void *__ptr;
  long local_18;
  char *local_10;
  void *local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  debug_info_real("np_notifier","src/notification_proxy.c",0x145,"starting callback.");
  plVar4 = (long *)*param_1;
  if (*plVar4 != 0) {
    do {
      local_18 = 0;
      FUN_001cf908(plVar4);
      iVar1 = property_list_service_receive_plist_with_timeout(*plVar4,&local_18,500);
      if (iVar1 == -5) {
        debug_info_real("np_get_notification","src/notification_proxy.c",0x104,
                        "NotificationProxy: no notification received!");
        if (local_18 != 0) goto LAB_001cfa3c;
LAB_001cfb4c:
        FUN_001cf950(plVar4);
      }
      else {
        if (iVar1 == 0) {
          if (local_18 == 0) goto LAB_001cfb4c;
        }
        else {
          debug_info_real("np_get_notification","src/notification_proxy.c",0x10b,
                          "NotificationProxy: error %d occured!",iVar1);
          if (local_18 == 0) {
            FUN_001cf950(plVar4);
            if (iVar1 < 0) goto LAB_001cfba4;
            goto LAB_001cfaec;
          }
        }
LAB_001cfa3c:
        local_10 = (char *)0x0;
        uVar2 = plist_dict_get_item(local_18,"Command");
        iVar1 = plist_get_node_type();
        if (iVar1 == 3) {
          plist_get_string_val(uVar2,&local_10);
        }
        __s1 = local_10;
        if (local_10 == (char *)0x0) {
LAB_001cfb90:
          plist_free(local_18);
          local_18 = 0;
          FUN_001cf950(plVar4);
          goto LAB_001cfba4;
        }
        iVar1 = strcmp(local_10,"RelayNotification");
        if (iVar1 == 0) {
          local_8 = (void *)0x0;
          lVar3 = plist_dict_get_item(local_18,&LAB_003065b8);
          iVar1 = plist_get_node_type();
          if (iVar1 == 3) {
            plist_get_string_val(lVar3,&local_8);
            if (lVar3 != 0) goto LAB_001cfc0c;
LAB_001cfc8c:
            __ptr = (void *)0x0;
            iVar1 = -2;
          }
          else {
            if (lVar3 == 0) goto LAB_001cfc8c;
LAB_001cfc0c:
            __ptr = local_8;
            if (local_8 == (void *)0x0) {
              iVar1 = -2;
            }
            else {
              debug_info_real("np_get_notification","src/notification_proxy.c",0x121,
                              "got notification %s","np_get_notification",local_8);
              iVar1 = 0;
            }
          }
          if (local_10 != (char *)0x0) goto LAB_001cfab8;
        }
        else {
          iVar1 = strcmp(__s1,"ProxyDeath");
          if (iVar1 == 0) {
            debug_info_real("np_get_notification","src/notification_proxy.c",0x125,
                            "NotificationProxy died!");
          }
          else {
            debug_info_real("np_get_notification","src/notification_proxy.c",0x128,
                            "unknown NotificationProxy command \'%s\' received!",__s1);
          }
          if (local_10 == (char *)0x0) goto LAB_001cfb90;
          __ptr = (void *)0x0;
          iVar1 = -1;
LAB_001cfab8:
          free(local_10);
        }
        plist_free(local_18);
        local_18 = 0;
        FUN_001cf950(plVar4);
        if (iVar1 != 0) {
LAB_001cfba4:
          (*(code *)param_1[1])("",param_1[2]);
          free(param_1);
          return 0;
        }
        if (__ptr != (void *)0x0) {
          (*(code *)param_1[1])(__ptr,param_1[2]);
          free(__ptr);
        }
      }
LAB_001cfaec:
      sleep(1);
      plVar4 = (long *)*param_1;
    } while (*plVar4 != 0);
  }
  free(param_1);
  return 0;
}

