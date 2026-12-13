// 功能：功能未能确认；可见对 egl_cobj_surface_format_create 的调用。
// rea decompile_all
// name: FUN_00311520
// address: 0x311520
// body: available
// range: 0x311520-0x31167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3115ac to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3115cc to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3115ec to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x311614 to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31163c to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x311664 to 0x31a600 egl_cobj_surface_format_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311520(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_1;
  if (puVar2 == &DAT_800000008) {
    if ((undefined1 *)param_1[1] != &DAT_800000008) {
      uVar1 = 0;
      if ((undefined1 *)param_1[1] == (undefined1 *)0x8) {
        uVar1 = 0x34324742;
      }
      egl_cobj_surface_format_create(uVar1,0,0);
      return;
    }
    uVar1 = 0x34324241;
  }
  else if (puVar2 == (undefined1 *)0x600000005) {
    uVar1 = 0;
    if (param_1[1] == 5) {
      uVar1 = 0x36314752;
    }
  }
  else {
    if (puVar2 == &DAT_400000004) {
      uVar1 = 0;
      if ((undefined1 *)param_1[1] == &DAT_400000004) {
        uVar1 = 0x32314152;
      }
      egl_cobj_surface_format_create(uVar1,0,0);
      return;
    }
    if (puVar2 == (undefined1 *)0x500000005) {
      uVar1 = 0;
      if (param_1[1] == 0x100000005) {
        uVar1 = 0x35314152;
      }
      egl_cobj_surface_format_create(uVar1,0,0);
      return;
    }
    if (puVar2 == (undefined1 *)0xa0000000a) {
      uVar1 = 0;
      if (param_1[1] == 0x20000000a) {
        uVar1 = 0x30334241;
      }
      egl_cobj_surface_format_create(uVar1,0,0);
      return;
    }
    if (puVar2 == (undefined1 *)0x1000000010) {
      uVar1 = 0;
      if (param_1[1] == 0x1000000010) {
        uVar1 = 0;
        if (*(int *)(param_1 + 4) == 0x333b) {
          uVar1 = 0x48344241;
        }
        egl_cobj_surface_format_create(uVar1,0,0);
        return;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  egl_cobj_surface_format_create(uVar1,0,0);
  return;
}

