// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00449220
// address: 0x449220
// body: available
// range: 0x449220-0x44938f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449220(undefined8 param_1,long param_2,int param_3,long param_4)

{
  int iVar1;
  
  if (param_3 == 7) {
    iVar1 = *(int *)(param_4 + 0x18);
    if (iVar1 == 0xd) {
      iVar1 = strncmp("vertex_shader",*(char **)(param_4 + 0x10),0xd);
      if (iVar1 == 0) {
        **(undefined4 **)(param_2 + 0x80) = 1;
      }
    }
    else if (iVar1 == 0xf) {
      iVar1 = strncmp("fragment_shader",*(char **)(param_4 + 0x10),0xf);
      if (iVar1 == 0) {
        **(undefined4 **)(param_2 + 0x80) = 2;
      }
      else {
        iVar1 = strncmp("geometry_shader",*(char **)(param_4 + 0x10),0xf);
        if (iVar1 == 0) {
          **(undefined4 **)(param_2 + 0x80) = 7;
        }
      }
    }
    else if (iVar1 == 0xc) {
      iVar1 = strncmp("blend_shader",*(char **)(param_4 + 0x10),0xc);
      if (iVar1 == 0) {
        **(undefined4 **)(param_2 + 0x80) = 3;
      }
    }
    else if (iVar1 == 0xe) {
      iVar1 = strncmp("compute_shader",*(char **)(param_4 + 0x10),0xe);
      if (iVar1 == 0) {
        **(undefined4 **)(param_2 + 0x80) = 4;
      }
    }
    else if (iVar1 == 0x1b) {
      iVar1 = strncmp("tessellation_control_shader",*(char **)(param_4 + 0x10),0x1b);
      if (iVar1 == 0) {
        **(undefined4 **)(param_2 + 0x80) = 5;
      }
    }
    else if ((iVar1 == 0x1e) &&
            (iVar1 = strncmp("tessellation_evaluation_shader",*(char **)(param_4 + 0x10),0x1e),
            iVar1 == 0)) {
      **(undefined4 **)(param_2 + 0x80) = 6;
    }
  }
  return;
}

