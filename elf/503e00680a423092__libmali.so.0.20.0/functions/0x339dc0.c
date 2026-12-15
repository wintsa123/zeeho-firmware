// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00339dc0
// address: 0x339dc0
// body: available
// range: 0x339dc0-0x339ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x339e44 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x339e90 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339dc0(undefined8 param_1,undefined8 param_2,int param_3,long param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  FUN_00338e00(param_4,
               "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
              );
  if (*(char *)(param_4 + 0x808) != '\0') {
    FUN_00338e00(param_4,
                 "#extension GL_ARM_integer_fragment_position : enable\n#pragma disable_alpha_to_coverage\n"
                );
  }
  FUN_00338e00(param_4,"precision highp int;\nprecision highp float;\n");
  if (*(char *)(param_4 + 0x808) == '\0') {
    if (param_3 == 0) {
      FUN_00338e00(param_4,"in vec2 tex_coord;\n");
      if (*(char *)(param_4 + 0x808) != '\0') {
        pcVar1 = "gl_FragPositionARM";
        pcVar2 = "0";
        goto LAB_00339e30;
      }
    }
    else {
      FUN_00338e00(param_4,"sample in vec2 tex_coord;\n");
      if (*(char *)(param_4 + 0x808) != '\0') {
        pcVar1 = "gl_FragPositionARM";
        pcVar2 = "gl_SampleID";
        goto LAB_00339e30;
      }
    }
    pcVar1 = "ivec2( floor( tex_coord ) )";
  }
  else {
    pcVar1 = "gl_FragPositionARM";
  }
  if (param_3 == 0) {
    FUN_00338e00(param_4,
                 "uniform highp usampler2DMS uniform_sampler;\n\nvoid main() {\n   gl_FragStencil = int( texelFetch( uniform_sampler, %s, %s ).y );\n}\n"
                 ,pcVar1,"0");
    return;
  }
  pcVar2 = "gl_SampleID";
LAB_00339e30:
  FUN_00338e00(param_4,
               "uniform highp usampler2DMS uniform_sampler;\n\nvoid main() {\n   gl_FragStencil = int( texelFetch( uniform_sampler, %s, %s ).y );\n}\n"
               ,pcVar1,pcVar2);
  return;
}

