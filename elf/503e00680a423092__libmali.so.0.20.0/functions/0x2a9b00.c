// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a9b00
// address: 0x2a9b00
// body: available
// range: 0x2a9b00-0x2a9ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a9c68 to 0x2a84a0 FUN_002a84a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a9ca0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a9b00(long param_1,int param_2,int param_3,float *param_4)

{
  long lVar1;
  undefined2 uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_8;
  
  if (param_4 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if ((param_2 != 0x2300) || (param_3 != 0x2201)) {
    iVar4 = (int)*param_4;
    if (*param_4 != (float)iVar4) {
      FUN_002b8d80(param_1,1,0x41);
    }
    FUN_002a84a0(param_1,param_2,param_3,iVar4);
    return;
  }
  uVar3 = FUN_002ce900();
  lVar6 = *(long *)(param_1 + 0x30);
  fVar9 = *param_4;
  uVar7 = uVar3 & 0xffffffff;
  if (fVar9 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0;
    if (fVar9 <= 1.0) {
      fVar8 = fVar9;
    }
  }
  *(float *)(lVar6 + uVar7 * 100 + 0x544) = fVar8;
  fVar9 = param_4[1];
  if (fVar9 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0;
    if (fVar9 <= 1.0) {
      fVar8 = fVar9;
    }
  }
  *(float *)(lVar6 + uVar7 * 100 + 0x548) = fVar8;
  fVar9 = param_4[2];
  if (fVar9 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0;
    if (fVar9 <= 1.0) {
      fVar8 = fVar9;
    }
  }
  *(float *)(lVar6 + uVar7 * 100 + 0x54c) = fVar8;
  fVar9 = param_4[3];
  if (fVar9 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0;
    if (fVar9 <= 1.0) {
      fVar8 = fVar9;
    }
  }
  lVar5 = 0;
  lVar1 = lVar6 + uVar7 * 100;
  *(float *)(lVar1 + 0x550) = fVar8;
  do {
    uVar2 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 0x544 + lVar5 * 4));
    *(undefined2 *)((long)&local_8 + lVar5 * 2) = uVar2;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  *(undefined8 *)(*(long *)(lVar6 + 0x8e0) + (uVar3 & 0x1fffffff) * 8 + 0x10) = local_8;
  return;
}

