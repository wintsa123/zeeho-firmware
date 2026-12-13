// 功能：功能未能确认；函数体调用了 FUN_00338e00。
// rea decompile_all
// name: FUN_00339180
// address: 0x339180
// body: available
// range: 0x339180-0x339423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33920c to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x339420 to 0x338e00 FUN_00338e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339180(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  
  FUN_00338e00(param_4,
               "#version 300 es\n#extension GL_ARM_shader_framebuffer_fetch_raw_explicit : enable\nprecision highp float;\n"
              );
  if (*param_2 == '\0') {
    cVar1 = param_2[0x14];
  }
  else {
    FUN_00338e00(param_4,
                 "#define TILE_BUFFER_READ_%i %s\nlayout(location = %i) out %s fragColor%i;\n",0,
                 (&PTR_s_tileBufferReadRGBA16ARM_0134a0e0)[*(uint *)(param_2 + 4)],0,
                 (&PTR_DAT_0134a100)[*(uint *)(param_2 + 4)],0);
    cVar1 = param_2[0x14];
  }
  if (cVar1 == '\0') {
    cVar1 = param_2[0x28];
  }
  else {
    FUN_00338e00(param_4,
                 "#define TILE_BUFFER_READ_%i %s\nlayout(location = %i) out %s fragColor%i;\n",1,
                 (&PTR_s_tileBufferReadRGBA16ARM_0134a0e0)[*(uint *)(param_2 + 0x18)],1,
                 (&PTR_DAT_0134a100)[*(uint *)(param_2 + 0x18)]);
    cVar1 = param_2[0x28];
  }
  if (cVar1 == '\0') {
    cVar1 = param_2[0x3c];
  }
  else {
    FUN_00338e00(param_4,
                 "#define TILE_BUFFER_READ_%i %s\nlayout(location = %i) out %s fragColor%i;\n",2,
                 (&PTR_s_tileBufferReadRGBA16ARM_0134a0e0)[*(uint *)(param_2 + 0x2c)],2,
                 (&PTR_DAT_0134a100)[*(uint *)(param_2 + 0x2c)]);
    cVar1 = param_2[0x3c];
  }
  if (cVar1 == '\0') {
    FUN_00338e00(param_4,"void main()\n{\n");
    cVar1 = *param_2;
  }
  else {
    FUN_00338e00(param_4,
                 "#define TILE_BUFFER_READ_%i %s\nlayout(location = %i) out %s fragColor%i;\n",3,
                 (&PTR_s_tileBufferReadRGBA16ARM_0134a0e0)[*(uint *)(param_2 + 0x40)],3,
                 (&PTR_DAT_0134a100)[*(uint *)(param_2 + 0x40)]);
    FUN_00338e00(param_4,"void main()\n{\n");
    cVar1 = *param_2;
  }
  if (cVar1 == '\0') {
    cVar1 = param_2[0x14];
  }
  else {
    FUN_00338e00(param_4,
                 "\tfragColor%i =\n\t\tTILE_BUFFER_READ_%i(%i, 0) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 1) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 2) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 3) * 0.25;\n"
                 ,0,0,0,0,0,0,0,0,0);
    cVar1 = param_2[0x14];
  }
  if (cVar1 == '\0') {
    cVar1 = param_2[0x28];
  }
  else {
    FUN_00338e00(param_4,
                 "\tfragColor%i =\n\t\tTILE_BUFFER_READ_%i(%i, 0) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 1) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 2) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 3) * 0.25;\n"
                 ,1,1,1,1,1,1,1,1,1);
    cVar1 = param_2[0x28];
  }
  if (cVar1 == '\0') {
    cVar1 = param_2[0x3c];
  }
  else {
    FUN_00338e00(param_4,
                 "\tfragColor%i =\n\t\tTILE_BUFFER_READ_%i(%i, 0) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 1) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 2) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 3) * 0.25;\n"
                 ,2,2,2,2,2,2,2,2,2);
    cVar1 = param_2[0x3c];
  }
  if (cVar1 == '\0') {
    FUN_00338e00(param_4,"}\n");
    return;
  }
  FUN_00338e00(param_4,
               "\tfragColor%i =\n\t\tTILE_BUFFER_READ_%i(%i, 0) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 1) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 2) * 0.25 +\n\t\tTILE_BUFFER_READ_%i(%i, 3) * 0.25;\n"
               ,3,3,3,3,3,3,3,3,3);
  FUN_00338e00(param_4,"}\n");
  return;
}

