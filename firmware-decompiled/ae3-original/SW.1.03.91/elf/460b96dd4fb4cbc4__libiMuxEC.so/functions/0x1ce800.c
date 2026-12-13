// 功能：功能未能确认；可见对 property_list_service_client_new、idevice_get_udid 的调用。
// rea decompile_all
// name: lockdownd_client_new
// address: 0x1ce800
// body: available
// range: 0x1ce800-0x1ce927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 lockdownd_client_new(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = property_list_service_client_new(param_1,&DAT_00355bc8);
  if (iVar1 == 0) {
    puVar2 = malloc(0x30);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
    iVar1 = idevice_get_udid(param_1,puVar2 + 3);
    if (iVar1 != 0) {
      debug_info_real("lockdownd_client_new","src/lockdown.c",0x291,"failed to get device udid.");
    }
    debug_info_real("lockdownd_client_new","src/lockdown.c",0x293,"device udid: %s",puVar2[3]);
    uVar3 = 0;
    if (param_3 != 0) {
      uVar3 = __strdup(param_3);
    }
    puVar2[4] = uVar3;
    uVar3 = 0;
    *param_2 = puVar2;
  }
  else {
    debug_info_real("lockdownd_client_new","src/lockdown.c",0x287,
                    "could not connect to lockdownd (device %s)",*param_1);
    uVar3 = 0xfffffff8;
  }
  return uVar3;
}

