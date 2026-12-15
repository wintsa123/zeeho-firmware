// 功能：功能未能确认；可见对 lockdownd_client_new_with_handshake、lockdownd_start_service 的调用。
// rea decompile_all
// name: service_client_factory_start_service
// address: 0x1d0c90
// body: available
// range: 0x1d0c90-0x1d0df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
service_client_factory_start_service
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
          code *param_5,int *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_10;
  short *local_8;
  
  local_10 = 0;
  *param_3 = 0;
  iVar1 = lockdownd_client_new_with_handshake(param_1,&local_10,param_4);
  if (iVar1 == 0) {
    local_8 = (short *)0x0;
    lockdownd_start_service(local_10,param_2);
    lockdownd_client_free(local_10);
    if ((local_8 == (short *)0x0) || (*local_8 == 0)) {
      debug_info_real("service_client_factory_start_service","src/service.c",0x60,
                      "Could not start service %s!",param_2);
      uVar2 = 0xfffffffb;
    }
    else {
      if (param_5 == (code *)0x0) {
        iVar1 = service_client_new(param_1,local_8,param_3);
      }
      else {
        iVar1 = (*param_5)();
      }
      if (param_6 != (int *)0x0) {
        *param_6 = iVar1;
      }
      if (iVar1 != 0) {
        debug_info_real("service_client_factory_start_service","src/service.c",0x6f,
                        "Could not connect to service %s! Port: %i, error: %i",param_2,*local_8);
        lockdownd_service_descriptor_free(local_8);
        return 0xfffffffb;
      }
      lockdownd_service_descriptor_free();
      uVar2 = 0;
    }
  }
  else {
    debug_info_real("service_client_factory_start_service","src/service.c",0x57,
                    "Could not create a lockdown client.");
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}

