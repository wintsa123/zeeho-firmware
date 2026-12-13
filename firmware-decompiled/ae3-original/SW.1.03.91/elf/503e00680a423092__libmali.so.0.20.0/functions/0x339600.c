// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00339600
// address: 0x339600
// body: available
// range: 0x339600-0x339c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3397c8 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339600(int param_1,char *param_2,uint param_3,long param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  char *pcVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  undefined **ppuVar12;
  char local_8 [8];
  
  uVar11 = (ulong)param_3;
  if (*(char *)(param_4 + 0x808) == '\0') {
    ppuVar12 = &PTR_s_lookup_1x_0134a160;
    FUN_00338e00(param_4,
                 "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
                );
    cVar2 = *(char *)(param_4 + 0x808);
  }
  else {
    ppuVar12 = &PTR_s_lookup_1x_0134a070;
    FUN_00338e00(param_4,
                 "#version 310 es\n#extension GL_ARM_framebuffer_write : enable\n#extension GL_OES_sample_variables : enable\n#extension GL_OES_shader_multisample_interpolation : enable\n"
                );
    cVar2 = *(char *)(param_4 + 0x808);
  }
  if (cVar2 != '\0') {
    FUN_00338e00(param_4,
                 "#extension GL_ARM_integer_fragment_position : enable\n#pragma disable_alpha_to_coverage\n"
                );
    FUN_00338e00(param_4,"layout(early_fragment_tests) in;\n");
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
  if (param_1 != 3) {
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[6] = 0;
    if (param_2[0x10] == '\0') {
      uVar3 = *(uint *)(&DAT_01146280 + uVar11 * 4);
    }
    else {
      uVar3 = *(uint *)(&DAT_011462a0 + uVar11 * 4);
    }
    if ((*param_2 != '\0') && (uVar9 = (ulong)uVar3, local_8[uVar9] == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar5 = "vec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar5 = "ivec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar5,ppuVar7[uVar9 * 2],pcVar5,
                   ppuVar7[uVar9 * 2 + 1]);
      local_8[uVar9] = '\x01';
    }
    if (param_2[0x24] == '\0') {
      uVar3 = *(uint *)(&DAT_01146280 + uVar11 * 4);
    }
    else {
      uVar3 = *(uint *)(&DAT_011462a0 + uVar11 * 4);
    }
    if ((param_2[0x14] != '\0') && (uVar9 = (ulong)uVar3, local_8[uVar9] == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar5 = "vec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar5 = "ivec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar5,ppuVar7[uVar9 * 2],pcVar5,
                   ppuVar7[uVar9 * 2 + 1]);
      local_8[uVar9] = '\x01';
    }
    if (param_2[0x38] == '\0') {
      uVar3 = *(uint *)(&DAT_01146280 + uVar11 * 4);
    }
    else {
      uVar3 = *(uint *)(&DAT_011462a0 + uVar11 * 4);
    }
    if ((param_2[0x28] != '\0') && (uVar9 = (ulong)uVar3, local_8[uVar9] == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar5 = "vec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar5 = "ivec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar5,ppuVar7[uVar9 * 2],pcVar5,
                   ppuVar7[uVar9 * 2 + 1]);
      local_8[uVar9] = '\x01';
    }
    if (param_2[0x4c] == '\0') {
      uVar3 = *(uint *)(&DAT_01146280 + uVar11 * 4);
    }
    else {
      uVar3 = *(uint *)(&DAT_011462a0 + uVar11 * 4);
    }
    if ((param_2[0x3c] != '\0') && (uVar9 = (ulong)uVar3, local_8[uVar9] == '\0')) {
      if (*(char *)(param_4 + 0x808) == '\0') {
        pcVar5 = "vec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a160;
      }
      else {
        pcVar5 = "ivec2";
        ppuVar7 = &PTR_s_lookup_1x_0134a070;
      }
      FUN_00338e00(param_4,"%s %s(%s tex_coord)\n{\n%s}\n",pcVar5,ppuVar7[uVar9 * 2],pcVar5,
                   ppuVar7[uVar9 * 2 + 1]);
    }
    iVar10 = 0;
    pcVar5 = param_2;
    do {
      if (*pcVar5 != '\0') {
        iVar1 = *(int *)(pcVar5 + 0xc);
        if (iVar1 == 1) {
          pcVar8 = "isampler2D";
          pcVar4 = "ivec4";
        }
        else if (iVar1 == 0) {
          pcVar8 = "sampler2D";
          pcVar4 = "vec4";
        }
        else if (iVar1 == 2) {
          pcVar8 = "usampler2D";
          pcVar4 = "uvec4";
        }
        else {
          pcVar8 = (char *)0x0;
          pcVar4 = (char *)0x0;
        }
        FUN_00338e00(param_4,
                     "layout(location = %d) out highp %s fragColor%d;\nlayout(location = %d) uniform highp %s%s sampler%d;\n"
                     ,iVar10,pcVar4,iVar10,iVar10,pcVar8,"");
      }
      iVar10 = iVar10 + 1;
      pcVar5 = pcVar5 + 0x14;
    } while (iVar10 != 4);
    FUN_00338e00(param_4,"void main()\n{\n");
  }
  else {
    iVar10 = 0;
    pcVar5 = param_2;
    do {
      if (*pcVar5 != '\0') {
        iVar1 = *(int *)(pcVar5 + 0xc);
        if (iVar1 == 1) {
          pcVar8 = "isampler2D";
          pcVar4 = "ivec4";
        }
        else if (iVar1 == 0) {
          pcVar8 = "sampler2D";
          pcVar4 = "vec4";
        }
        else if (iVar1 == 2) {
          pcVar8 = "usampler2D";
          pcVar4 = "uvec4";
        }
        else {
          pcVar8 = (char *)0x0;
          pcVar4 = (char *)0x0;
        }
        FUN_00338e00(param_4,
                     "layout(location = %d) out highp %s fragColor%d;\nlayout(location = %d) uniform highp %s%s sampler%d;\n"
                     ,iVar10,pcVar4,iVar10,iVar10,pcVar8,&DAT_011469a0);
      }
      iVar10 = iVar10 + 1;
      pcVar5 = pcVar5 + 0x14;
    } while (iVar10 != 4);
    FUN_00338e00(param_4,"void main()\n{\n");
    if (*(char *)(param_4 + 0x808) == '\0') {
      FUN_00338e00(param_4,
                   "\tivec2 tex_coord_2dms = ivec2( interpolateAtOffset( tex_coord, vec2( 0.0 ) ) );\n"
                  );
    }
  }
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  iVar10 = 0;
  local_8[4] = '\0';
  local_8[5] = '\0';
  local_8[6] = 0;
  do {
    if (*param_2 != '\0') {
      if (param_1 != 3) {
        if (param_2[0x10] == '\0') {
          uVar9 = (ulong)*(uint *)(&DAT_01146280 + uVar11 * 4);
          cVar2 = local_8[uVar9];
        }
        else {
          uVar9 = (ulong)*(uint *)(&DAT_011462a0 + uVar11 * 4);
          cVar2 = local_8[uVar9];
        }
        if (cVar2 == '\0') {
          if (*(char *)(param_4 + 0x808) == '\0') {
            pcVar5 = "vec2";
            pcVar4 = "tex_coord";
            puVar6 = (&PTR_s_lookup_1x_0134a160)[uVar9 * 2];
          }
          else {
            pcVar5 = "ivec2";
            pcVar4 = "gl_FragPositionARM";
            puVar6 = (&PTR_s_lookup_1x_0134a070)[uVar9 * 2];
          }
          FUN_00338e00(param_4,"\t%s tex_coord_%s = %s(%s);\n",pcVar5,puVar6,puVar6,pcVar4);
          local_8[uVar9] = '\x01';
        }
        pcVar5 = "\tfragColor%d = texelFetch( sampler%d, tex_coord_%s, 0);\n";
        if (*(char *)(param_4 + 0x808) == '\0') {
          pcVar5 = "\tfragColor%d = texture( sampler%d, tex_coord_%s);\n";
        }
        FUN_00338e00(param_4,pcVar5,iVar10,iVar10,ppuVar12[uVar9 * 2]);
      }
      else {
        if (*(char *)(param_4 + 0x808) == '\0') {
          pcVar5 = "tex_coord_2dms";
          if (param_3 == 0) goto LAB_00339824;
LAB_00339770:
          pcVar4 = "gl_SampleID";
        }
        else {
          pcVar5 = "gl_FragPositionARM";
          if (param_3 != 0) goto LAB_00339770;
LAB_00339824:
          pcVar4 = "0";
        }
        FUN_00338e00(param_4,"\tfragColor%d = texelFetch( sampler%d, %s, %s );\n",iVar10,iVar10,
                     pcVar5,pcVar4);
      }
    }
    iVar10 = iVar10 + 1;
    param_2 = param_2 + 0x14;
    if (iVar10 == 4) {
      FUN_00338e00(param_4,"}\n");
      return;
    }
  } while( true );
}

