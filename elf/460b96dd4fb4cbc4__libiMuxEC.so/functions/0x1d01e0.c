// 功能：功能未能确认；可见对 plist_to_xml、plist_to_bin 的调用。
// rea decompile_all
// name: FUN_001d01e0
// address: 0x1d01e0
// body: available
// range: 0x1d01e0-0x1d0397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d01e0(long *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = (void *)0x0;
  if ((param_1 == (long *)0x0) || (*param_1 == 0 || param_2 == 0)) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    plist_to_xml(param_2,&local_8,&local_14);
  }
  else {
    plist_to_bin(param_2,&local_8,&local_14);
  }
  if ((local_8 == (void *)0x0) ||
     (uVar1 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8,
     local_10 = uVar1 >> 0x10 | uVar1 << 0x10, local_14 == 0)) {
    return 0xfffffffe;
  }
  debug_info_real("internal_plist_send","src/property_list_service.c",0x81,"sending %d bytes");
  uVar2 = 0xffffff00;
  service_send(*param_1,&local_10,4,&local_c);
  if (local_c == 4) {
    service_send(*param_1,local_8,local_14,&local_c);
    if (0 < (int)local_c) {
      debug_info_real("internal_plist_send","src/property_list_service.c",0x86,"sent %d bytes");
      debug_plist_real("internal_plist_send","src/property_list_service.c",0x87,param_2);
      uVar2 = 0;
      if (local_c != local_14) {
        debug_info_real("internal_plist_send","src/property_list_service.c",0x8b,
                        "ERROR: Could not send all data (%d of %d)!");
        uVar2 = 0xffffff00;
      }
      goto LAB_001d02a0;
    }
  }
  else {
LAB_001d02a0:
    if (0 < (int)local_c) goto LAB_001d02a8;
  }
  debug_info_real("internal_plist_send","src/property_list_service.c",0x90,
                  "ERROR: sending to device failed.");
LAB_001d02a8:
  free(local_8);
  return uVar2;
}

