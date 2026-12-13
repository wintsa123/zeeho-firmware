// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a6c60
// address: 0x2a6c60
// body: available
// range: 0x2a6c60-0x2a6e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a6cd8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a6e78 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a6e90 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6c60(long param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (param_2 == 0x8129) {
    fVar6 = (float)FUN_002b5c40(*param_3);
    fVar8 = (float)FUN_002b5c40(param_3[1]);
    fVar7 = (float)FUN_002b5c40(param_3[2]);
    lVar4 = *(long *)(param_1 + 0x30);
    lVar2 = *(long *)(lVar4 + 0x8d8);
    *(uint *)(lVar4 + 0x880) =
         *(uint *)(lVar4 + 0x880) & 0xfffff7ff |
         (uint)(fVar7 != 0.0 || (fVar6 != 1.0 || fVar8 != 0.0)) << 0xb;
    *(float *)(lVar2 + 0x30) = fVar6;
    *(float *)(lVar2 + 0x34) = fVar8;
    *(float *)(lVar2 + 0x38) = fVar7;
    return;
  }
  fVar6 = (float)FUN_002b5c40(*param_3);
  puVar5 = *(uint **)(param_1 + 0x30);
  if (fVar6 < 0.0) {
    FUN_002b8d80(param_1,2,0x41);
    return;
  }
  if (param_2 == 0x8127) {
    uVar3 = 0x80000000;
    puVar5[0x139] = (uint)fVar6;
    lVar2 = (long)(fVar6 * 65536.0);
    if (1024.0 <= fVar6) {
      fVar6 = 1024.0;
    }
    if (-0x80000000 < lVar2) {
      if (0x7fffffff < lVar2) {
        lVar2 = 0x7fffffff;
      }
      uVar3 = (uint)lVar2;
    }
    puVar5[0x13a] = uVar3;
    uVar1 = stdlibp_neon_hard_f32_to_f16(fVar6);
    *(undefined2 *)(*(long *)(puVar5 + 0x236) + 0x42) = uVar1;
    return;
  }
  if (param_2 == 0x8128) {
    puVar5[0x13b] = (uint)fVar6;
    uVar3 = 0x80000000;
    lVar2 = (long)(fVar6 * 65536.0);
    if (-0x80000000 < lVar2) {
      if (0x7fffffff < lVar2) {
        lVar2 = 0x7fffffff;
      }
      uVar3 = (uint)lVar2;
    }
    puVar5[0x13c] = uVar3;
    uVar1 = stdlibp_neon_hard_f32_to_f16(0);
    *(undefined2 *)(*(long *)(puVar5 + 0x236) + 0x44) = uVar1;
    return;
  }
  if (param_2 != 0x8126) {
    FUN_002b8d80(param_1,1,0xb);
    return;
  }
  uVar3 = 0x80000000;
  puVar5[0x137] = (uint)fVar6;
  lVar2 = (long)(fVar6 * 65536.0);
  fVar8 = 1.0;
  if (1.0 <= fVar6) {
    fVar8 = fVar6;
  }
  if (-0x80000000 < lVar2) {
    if (0x7fffffff < lVar2) {
      lVar2 = 0x7fffffff;
    }
    uVar3 = (uint)lVar2;
  }
  puVar5[0x138] = uVar3;
  if ((*puVar5 >> 0xc & 1) != 0) {
    fVar8 = fVar8 + 0.5;
  }
  uVar1 = stdlibp_neon_hard_f32_to_f16(fVar8);
  *(undefined2 *)(*(long *)(puVar5 + 0x236) + 0x40) = uVar1;
  return;
}

