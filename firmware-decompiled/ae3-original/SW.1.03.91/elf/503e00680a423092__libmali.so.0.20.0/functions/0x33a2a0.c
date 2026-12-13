// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0033a2a0
// address: 0x33a2a0
// body: available
// range: 0x33a2a0-0x33a5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33a3a8 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33a514 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033a2a0(int param_1,char *param_2,uint param_3,long param_4)

{
  char cVar1;
  undefined **ppuVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  ulong uVar6;
  
  uVar6 = (ulong)*(uint *)(&DAT_01146280 + (ulong)param_3 * 4);
  if (*(char *)(param_4 + 0x808) == '\0') {
    ppuVar5 = &PTR_s_lookup_1x_0134a160;
    FUN_00338e00(param_4,
                 "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
                );
    cVar1 = *(char *)(param_4 + 0x808);
  }
  else {
    ppuVar5 = &PTR_s_lookup_1x_0134a070;
    FUN_00338e00(param_4,
                 "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
                );
    cVar1 = *(char *)(param_4 + 0x808);
  }
  if (cVar1 != '\0') {
    FUN_00338e00(param_4,
                 "#extension GL_ARM_integer_fragment_position : enable\n#pragma disable_alpha_to_coverage\n"
                );
  }
  FUN_00338e00(param_4,"precision highp int;\nprecision highp float;\n");
  if (*(char *)(param_4 + 0x808) == '\0') {
    if (param_3 == 0) {
      FUN_00338e00(param_4,"in vec2 tex_coord;\n");
    }
    else {
      FUN_00338e00(param_4,"sample in vec2 tex_coord;\n");
    }
  }
  if (param_1 != 0xd) {
    FUN_00338e00(param_4,"layout(location = 0) uniform highp sampler2D%s depth_sampler;\n","");
    if (*(char *)(param_4 + 0x808) == '\0') {
      pcVar3 = "vec2";
      ppuVar2 = &PTR_s_lookup_1x_0134a160;
    }
    else {
      pcVar3 = "ivec2";
      ppuVar2 = &PTR_s_lookup_1x_0134a070;
    }
    FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar3,ppuVar2[uVar6 * 2],pcVar3,
                 ppuVar2[uVar6 * 2 + 1]);
    FUN_00338e00(param_4,"void main()\n{\n");
    if (*(char *)(param_4 + 0x808) == '\0') {
      FUN_00338e00(param_4,"\t%s tex_coord_%s = %s(%s);\n",&DAT_01095f38,
                   (&PTR_s_lookup_1x_0134a160)[uVar6 * 2],(&PTR_s_lookup_1x_0134a160)[uVar6 * 2],
                   "tex_coord");
      if (*(char *)(param_4 + 0x808) != '\0') goto LAB_0033a484;
LAB_0033a5a8:
      pcVar3 = "\tvec4 v = texture( depth_sampler, tex_coord_%s);\n";
    }
    else {
      FUN_00338e00(param_4,"\t%s tex_coord_%s = %s(%s);\n","ivec2",
                   (&PTR_s_lookup_1x_0134a070)[uVar6 * 2],(&PTR_s_lookup_1x_0134a070)[uVar6 * 2],
                   "gl_FragPositionARM");
      if (*(char *)(param_4 + 0x808) == '\0') goto LAB_0033a5a8;
LAB_0033a484:
      pcVar3 = "\tvec4 v = texelFetch( depth_sampler, tex_coord_%s, 0);\n";
    }
    FUN_00338e00(param_4,pcVar3,ppuVar5[uVar6 * 2]);
    cVar1 = *param_2;
    goto joined_r0x0033a49c;
  }
  FUN_00338e00(param_4,"layout(location = 0) uniform highp sampler2D%s depth_sampler;\n",
               &DAT_011469a0);
  FUN_00338e00(param_4,"void main()\n{\n");
  if (*(char *)(param_4 + 0x808) == '\0') {
    FUN_00338e00(param_4,
                 "\tivec2 tex_coord_2dms = ivec2( interpolateAtOffset( tex_coord, vec2( 0.0 ) ) );\n"
                );
    pcVar3 = "tex_coord_2dms";
    if (*(char *)(param_4 + 0x808) != '\0') goto LAB_0033a358;
    if (param_3 != 0) goto LAB_0033a364;
LAB_0033a564:
    pcVar4 = "0";
  }
  else {
LAB_0033a358:
    pcVar3 = "gl_FragPositionARM";
    if (param_3 == 0) goto LAB_0033a564;
LAB_0033a364:
    pcVar4 = "gl_SampleID";
  }
  FUN_00338e00(param_4,"\tvec4 v = texelFetch( depth_sampler, %s, %s );\n",pcVar3,pcVar4);
  cVar1 = *param_2;
joined_r0x0033a49c:
  if (cVar1 == '\0') {
    cVar1 = param_2[0x14];
  }
  else {
    FUN_00338e00(param_4,"\t%s = %s(%s);\n","gl_FragDepth","",
                 "dot(v.rgb, vec3(255.0/16777216.0, 255.0 / 65536.0, 0.99609381))");
    cVar1 = param_2[0x14];
  }
  if (cVar1 == '\0') {
    FUN_00338e00(param_4,"}\n");
    return;
  }
  FUN_00338e00(param_4,"\t%s = %s(%s);\n","gl_FragStencil","int","( v.a * 255.0 )");
  FUN_00338e00(param_4,"}\n");
  return;
}

