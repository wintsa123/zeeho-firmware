// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a68a0
// address: 0x2a68a0
// body: available
// range: 0x2a68a0-0x2a6a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a69a4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a6a54 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a6a64 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a68a0(long param_1,uint param_2,float *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  
  puVar4 = *(uint **)(param_1 + 0x30);
  if (param_3 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (param_2 < 0x8126) {
LAB_002a6994:
    FUN_002b8d80(param_1,1,0xb);
    return;
  }
  if (param_2 < 0x8129) {
    fVar5 = *param_3;
    if (fVar5 < 0.0) {
      FUN_002b8d80(param_1,2,0x41);
      return;
    }
    if (param_2 == 0x8127) {
      uVar2 = 0x80000000;
      puVar4[0x139] = (uint)fVar5;
      lVar3 = (long)(fVar5 * 65536.0);
      if (1024.0 <= fVar5) {
        fVar5 = 1024.0;
      }
      if (-0x80000000 < lVar3) {
        if (0x7fffffff < lVar3) {
          lVar3 = 0x7fffffff;
        }
        uVar2 = (uint)lVar3;
      }
      puVar4[0x13a] = uVar2;
      uVar1 = stdlibp_neon_hard_f32_to_f16(fVar5);
      *(undefined2 *)(*(long *)(puVar4 + 0x236) + 0x42) = uVar1;
    }
    else if (param_2 == 0x8128) {
      puVar4[0x13b] = (uint)fVar5;
      uVar2 = 0x80000000;
      lVar3 = (long)(fVar5 * 65536.0);
      if (-0x80000000 < lVar3) {
        if (0x7fffffff < lVar3) {
          lVar3 = 0x7fffffff;
        }
        uVar2 = (uint)lVar3;
      }
      puVar4[0x13c] = uVar2;
      uVar1 = stdlibp_neon_hard_f32_to_f16(0);
      *(undefined2 *)(*(long *)(puVar4 + 0x236) + 0x44) = uVar1;
    }
    else {
      uVar2 = 0x80000000;
      puVar4[0x137] = (uint)fVar5;
      lVar3 = (long)(fVar5 * 65536.0);
      fVar6 = 1.0;
      if (1.0 <= fVar5) {
        fVar6 = fVar5;
      }
      if (-0x80000000 < lVar3) {
        if (0x7fffffff < lVar3) {
          lVar3 = 0x7fffffff;
        }
        uVar2 = (uint)lVar3;
      }
      puVar4[0x138] = uVar2;
      if ((*puVar4 >> 0xc & 1) != 0) {
        fVar6 = fVar6 + 0.5;
      }
      uVar1 = stdlibp_neon_hard_f32_to_f16(fVar6);
      *(undefined2 *)(*(long *)(puVar4 + 0x236) + 0x40) = uVar1;
    }
  }
  else {
    if (param_2 != 0x8129) goto LAB_002a6994;
    uVar2 = 0x800;
    if ((*param_3 == 1.0) && (param_3[1] == 0.0)) {
      uVar2 = (uint)(param_3[2] != 0.0) << 0xb;
    }
    lVar3 = *(long *)(puVar4 + 0x236);
    puVar4[0x220] = uVar2 ^ puVar4[0x220] & 0xfffff7ff;
    *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)param_3;
    *(float *)(lVar3 + 0x38) = param_3[2];
  }
  return;
}

