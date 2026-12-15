// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0033a5c0
// address: 0x33a5c0
// body: available
// range: 0x33a5c0-0x33aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33a754 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033a5c0(int param_1,char *param_2,uint param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined **ppuVar8;
  ulong uVar9;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  bVar2 = param_1 == 0xb;
  uVar9 = (ulong)*(uint *)(&DAT_01146280 + (ulong)param_3 * 4);
  if (*(char *)(param_4 + 0x808) == '\0') {
    ppuVar8 = &PTR_s_lookup_1x_0134a160;
    FUN_00338e00(param_4,
                 "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
                );
    cVar1 = *(char *)(param_4 + 0x808);
  }
  else {
    ppuVar8 = &PTR_s_lookup_1x_0134a070;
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
  if (*param_2 != '\0') {
    if (bVar2) {
      pcVar4 = "MS";
    }
    else {
      pcVar4 = "";
    }
    FUN_00338e00(param_4,"layout(location = %u) uniform highp %s%s %s;\n",0,"sampler2D",pcVar4,
                 "depth_sampler");
  }
  if (param_2[0x14] != '\0') {
    if (bVar2) {
      pcVar4 = "MS";
    }
    else {
      pcVar4 = "";
    }
    FUN_00338e00(param_4,"layout(location = %u) uniform highp %s%s %s;\n",1,"usampler2D",pcVar4,
                 "stencil_sampler");
  }
  if (!bVar2) {
    local_8 = 0;
    local_4 = 0;
    local_2 = 0;
    uVar3 = uVar9;
    if (param_2[0x10] != '\0') {
      uVar3 = (ulong)*(uint *)(&DAT_011462a0 + (ulong)param_3 * 4);
    }
    if ((*param_2 != '\0') && (*(char *)((long)&local_8 + uVar3) == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar4 = "vec2";
        ppuVar6 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar4 = "ivec2";
        ppuVar6 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar4,ppuVar6[uVar3 * 2],pcVar4,
                   ppuVar6[uVar3 * 2 + 1]);
      *(undefined1 *)((long)&local_8 + uVar3) = 1;
    }
    uVar3 = uVar9;
    if (param_2[0x24] != '\0') {
      uVar3 = (ulong)*(uint *)(&DAT_011462a0 + (ulong)param_3 * 4);
    }
    if ((param_2[0x14] != '\0') && (*(char *)((long)&local_8 + uVar3) == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar4 = "vec2";
        ppuVar6 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar4 = "ivec2";
        ppuVar6 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar4,ppuVar6[uVar3 * 2],pcVar4,
                   ppuVar6[uVar3 * 2 + 1]);
    }
    FUN_00338e00(param_4,"void main()\n{\n");
    if (*(char *)(param_4 + 0x808) == '\0') {
      pcVar4 = "vec2";
      pcVar7 = "tex_coord";
      puVar5 = (&PTR_s_lookup_1x_0134a160)[uVar9 * 2];
    }
    else {
      pcVar4 = "ivec2";
      pcVar7 = "gl_FragPositionARM";
      puVar5 = (&PTR_s_lookup_1x_0134a070)[uVar9 * 2];
    }
    FUN_00338e00(param_4,"\t%s tex_coord_%s = %s(%s);\n",pcVar4,puVar5,puVar5,pcVar7);
    if (*param_2 == '\0') goto LAB_0033a6dc;
    if (*(char *)(param_4 + 0x808) == '\0') {
      pcVar4 = "\t%s = %s(texture( %s, tex_coord_%s).%s);\n";
    }
    else {
      pcVar4 = "\t%s = %s(texelFetch( %s, tex_coord_%s, 0).%s);\n";
    }
    ppuVar6 = ppuVar8 + uVar9 * 2;
    FUN_00338e00(param_4,pcVar4,"gl_FragDepth","","depth_sampler",ppuVar8[uVar9 * 2],"x");
    if (param_2[0x14] == '\0') goto LAB_0033a734;
    if (*(char *)(param_4 + 0x808) == '\0') goto LAB_0033a810;
LAB_0033a994:
    pcVar4 = "\t%s = %s(texelFetch( %s, tex_coord_%s, 0).%s);\n";
LAB_0033a818:
    FUN_00338e00(param_4,pcVar4,"gl_FragStencil","int","stencil_sampler",*ppuVar6,"y");
    goto LAB_0033a734;
  }
  FUN_00338e00(param_4,"void main()\n{\n");
  if (*(char *)(param_4 + 0x808) == '\0') {
    FUN_00338e00(param_4,
                 "\tivec2 tex_coord_2dms = ivec2( interpolateAtOffset( tex_coord, vec2( 0.0 ) ) );\n"
                );
    if (*param_2 != '\0') goto LAB_0033a78c;
LAB_0033a6dc:
    if (param_2[0x14] == '\0') goto LAB_0033a734;
    if (!bVar2) {
      ppuVar6 = ppuVar8 + uVar9 * 2;
      if (*(char *)(param_4 + 0x808) != '\0') goto LAB_0033a994;
LAB_0033a810:
      pcVar4 = "\t%s = %s(texture( %s, tex_coord_%s).%s);\n";
      goto LAB_0033a818;
    }
    if (*(char *)(param_4 + 0x808) != '\0') goto LAB_0033a6f4;
LAB_0033a7e8:
    pcVar4 = "tex_coord_2dms";
    if (param_3 == 0) goto LAB_0033a7f4;
LAB_0033a700:
    pcVar7 = "gl_SampleID";
  }
  else {
    if (*param_2 == '\0') goto LAB_0033a6dc;
LAB_0033a78c:
    if (*(char *)(param_4 + 0x808) == '\0') {
      pcVar4 = "tex_coord_2dms";
      if (param_3 == 0) goto LAB_0033a9f0;
LAB_0033a7a0:
      pcVar7 = "gl_SampleID";
    }
    else {
      pcVar4 = "gl_FragPositionARM";
      if (param_3 != 0) goto LAB_0033a7a0;
LAB_0033a9f0:
      pcVar7 = "0";
    }
    FUN_00338e00(param_4,"\t%s = %s(texelFetch( %s, %s, %s ).%s);\n","gl_FragDepth","",
                 "depth_sampler",pcVar4,pcVar7,"x");
    if (param_2[0x14] == '\0') goto LAB_0033a734;
    if (*(char *)(param_4 + 0x808) == '\0') goto LAB_0033a7e8;
LAB_0033a6f4:
    pcVar4 = "gl_FragPositionARM";
    if (param_3 != 0) goto LAB_0033a700;
LAB_0033a7f4:
    pcVar7 = "0";
  }
  FUN_00338e00(param_4,"\t%s = %s(texelFetch( %s, %s, %s ).%s);\n","gl_FragStencil","int",
               "stencil_sampler",pcVar4,pcVar7,"y");
LAB_0033a734:
  FUN_00338e00(param_4,"}\n");
  return;
}

