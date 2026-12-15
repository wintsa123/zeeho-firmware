// 功能：功能未能确认；函数体调用了 FUN_00338e00。
// rea decompile_all
// name: FUN_00338f00
// address: 0x338f00
// body: available
// range: 0x338f00-0x338f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x338f58 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00338f00(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  
  if (*param_2 == '\0') {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
    } while (param_2[(ulong)uVar1 * 0x14] == '\0');
    lVar2 = (long)(int)uVar1 * 0x14;
  }
  else {
    lVar2 = 0;
    uVar1 = 0;
  }
  FUN_00338e00(param_4,"#version 310 es\n%s%s%s",
               (&PTR_s__define_OUTPUT_TYPE_vec4__define_0134a050)[*(uint *)(param_2 + lVar2 + 0xc)],
               (&PTR_s__define_RT_INDEX_0_0134a120)[(int)uVar1],
               "#extension GL_ARM_shader_framebuffer_fetch : enable\n#extension GL_ARM_internal : enable\nprecision highp int;\nprecision highp float;\nuniform mat4 yuvmat;\nlayout(r8, binding = 1) uniform writeonly mediump image2D img;\nlayout(location = RT_INDEX) out vec4 fragColor;\nlayout(location = 0) in vec2 fragCoord;\n\nvoid main()\n{\n\tvec4 yuvcolor = yuvmat * gl_LastFragColorARM;\n\tfragColor.rg = yuvcolor.yz;\n\tivec2 coord = ivec2(floor(fragCoord.xy));\n\timageStore(img, coord, yuvcolor.x);\n}\n"
              );
  return;
}

