// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a2ca0
// address: 0x2a2ca0
// body: available
// range: 0x2a2ca0-0x2a2def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a2d9c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2dec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2ca0(long param_1,int param_2,float *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar8 = *(uint **)(param_1 + 0x30);
  if (param_3 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (param_2 == 0xb52) {
    uVar2 = *puVar8;
    if (*param_3 == 0.0) {
      uVar6 = uVar2 & 0xfffffbff;
      *puVar8 = uVar6;
    }
    else {
      uVar6 = uVar2 | 0x400;
      *puVar8 = uVar6;
    }
    if (uVar2 != uVar6) {
      *puVar8 = uVar6 | 4;
    }
  }
  else {
    if (param_2 != 0xb53) {
      FUN_002b8d80(param_1,1,0xb);
      return;
    }
    uVar1 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(puVar8 + 0x2f) = *(undefined8 *)param_3;
    *(undefined8 *)(puVar8 + 0x31) = uVar1;
    uVar3 = stdlibp_neon_hard_f32_to_f16(puVar8[0x2f]);
    uVar4 = stdlibp_neon_hard_f32_to_f16(puVar8[0x30]);
    uVar5 = stdlibp_neon_hard_f32_to_f16(puVar8[0x31]);
    lVar7 = *(long *)(puVar8 + 0x236);
    *(uint *)(lVar7 + 0x50) = CONCAT22(uVar4,uVar3);
    *(uint *)(lVar7 + 0x52) = CONCAT22(uVar5,uVar4);
    fVar13 = (float)puVar8[0x30];
    fVar11 = (float)puVar8[0x31];
    fVar10 = (float)puVar8[0x20];
    fVar9 = (float)puVar8[0x21];
    fVar14 = (float)puVar8[0x2c];
    fVar12 = (float)puVar8[0x2d];
    uVar3 = stdlibp_neon_hard_f32_to_f16
                      ((float)puVar8[0x1f] * (float)puVar8[0x2f] + (float)puVar8[0x2b]);
    uVar4 = stdlibp_neon_hard_f32_to_f16(fVar10 * fVar13 + fVar14);
    uVar5 = stdlibp_neon_hard_f32_to_f16(fVar9 * fVar11 + fVar12);
    lVar7 = *(long *)(puVar8 + 0x236);
    *(uint *)(lVar7 + 0x48) = CONCAT22(uVar4,uVar3);
    *(uint *)(lVar7 + 0x4a) = CONCAT22(uVar5,uVar4);
  }
  return;
}

