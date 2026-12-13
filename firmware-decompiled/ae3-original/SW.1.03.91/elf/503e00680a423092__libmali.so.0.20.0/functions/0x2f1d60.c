// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_2 偏移 100 处的操作。
// rea decompile_all
// name: FUN_002f1d60
// address: 0x2f1d60
// body: available
// range: 0x2f1d60-0x2f2377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f1d60(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  undefined4 local_4;
  
  lVar4 = *(long *)(param_1 + 1000);
  *(undefined8 *)(param_2 + 100) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x6c) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x74) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x7c) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x84) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x8c) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x94) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x9c) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xa4) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xac) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xb4) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xbc) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xc4) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xcc) = 0xffffffffffffffff;
  if (*(long *)(param_1 + 0x18) == 0) {
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesVertex",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 100) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorVertex",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x68) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesFragment",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x9c) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_SampleNumMask",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xa0) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_ImageSizesFragment",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xa4) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_SamplePosition",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xac) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_SampleBuffers",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xb0) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_NumSamples",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xa8) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorFragment",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xb4) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesTessCtrl",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x70) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_NumWorkGroupsTessCtrl",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x6c) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_PatchVerticesInTessCtrl",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x74) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorTessCtrl",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x78) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesTessEval",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x80) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_NumWorkGroupsTessEval",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x7c) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_PatchVerticesInTessEval",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x84) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorTessEval",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x88) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesGeometry",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x90) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_NumWorkGroupsGeometry",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x8c) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorGeometry",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x94) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_PrimitivesGenerated",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x98) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TessIsPreviousGeometry",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xc4) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TessIsPreviousFragment",&local_4);
    if (lVar2 == 0) {
      local_4 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 200) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_VertexIsPreviousFragment",&local_4);
    if (lVar2 == 0) {
      *(undefined4 *)(param_2 + 0xcc) = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_2 + 0xcc) = local_4;
    }
    goto LAB_002f1e14;
  }
  local_4 = 0;
  lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureSizesCompute",&local_4);
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 0xb8) = 0xffffffff;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_ImageSizesCompute",&local_4);
    if (lVar2 != 0) goto LAB_002f1de8;
LAB_002f2288:
    *(undefined4 *)(param_2 + 0xbc) = 0xffffffff;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorCompute",&local_4);
    if (lVar2 == 0) {
LAB_002f22ac:
      local_4 = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0xb8) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_ImageSizesCompute",&local_4);
    if (lVar2 == 0) goto LAB_002f2288;
LAB_002f1de8:
    *(undefined4 *)(param_2 + 0xbc) = local_4;
    local_4 = 0;
    lVar2 = FUN_0037c160(lVar4,"gl_mali_TextureGatherMirrorCompute",&local_4);
    if (lVar2 == 0) goto LAB_002f22ac;
  }
  *(undefined4 *)(param_2 + 0xc0) = local_4;
LAB_002f1e14:
  local_4 = 0;
  lVar4 = FUN_0037c1c0(lVar4 + 0xc0,"gl_mali_non_rmu_buffer",&local_4);
  if (lVar4 == 0) {
    bVar1 = 0;
    local_4 = 0xffffffff;
  }
  else {
    bVar1 = (byte)~(byte)((uint)local_4 >> 0x18) >> 7;
  }
  *(undefined4 *)(param_2 + 0xd0) = local_4;
  bVar3 = 1;
  if ((((*(int *)(param_2 + 100) < 0) && (*(int *)(param_2 + 0x70) < 0)) &&
      (*(int *)(param_2 + 0x80) < 0)) &&
     ((*(int *)(param_2 + 0x90) < 0 && (*(int *)(param_2 + 0x9c) < 0)))) {
    bVar3 = (byte)~(byte)((uint)*(undefined4 *)(param_2 + 0xb8) >> 0x18) >> 7;
  }
  *(byte *)(param_2 + 0x46) = bVar3;
  bVar3 = 1;
  if (*(int *)(param_2 + 0xbc) < 0) {
    bVar3 = (byte)~(byte)((uint)*(undefined4 *)(param_2 + 0xa4) >> 0x18) >> 7;
  }
  *(byte *)(param_2 + 0x48) = bVar1;
  bVar1 = 1;
  *(byte *)(param_2 + 0x47) = bVar3;
  if (((*(int *)(param_2 + 0x74) < 0) && (*(int *)(param_2 + 0x84) < 0)) &&
     ((*(int *)(param_2 + 0x98) < 0 &&
      ((*(int *)(param_2 + 0xcc) < 0 && (*(int *)(param_2 + 0xc4) < 0)))))) {
    bVar1 = (byte)~(byte)((uint)*(undefined4 *)(param_2 + 200) >> 0x18) >> 7;
  }
  *(byte *)(param_2 + 0x49) = bVar1;
  return;
}

