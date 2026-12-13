// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a21e0
// address: 0x2a21e0
// body: available
// range: 0x2a21e0-0x2a2437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a224c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2264 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a241c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a21e0(long param_1,int param_2,uint param_3,float *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  puVar7 = *(uint **)(param_1 + 0x30);
  if (param_4 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (param_2 != 0x408) {
    FUN_002b8d80(param_1,1,0x2d);
    return;
  }
  if (param_3 == 0x1202) {
    uVar4 = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(puVar7 + 0x27) = *(undefined8 *)param_4;
    *(undefined8 *)(puVar7 + 0x29) = uVar4;
    *puVar7 = *puVar7 | 4;
    return;
  }
  if (param_3 < 0x1203) {
    if (param_3 == 0x1200) {
      uVar4 = *(undefined8 *)(param_4 + 2);
      *(undefined8 *)(puVar7 + 0x1f) = *(undefined8 *)param_4;
      *(undefined8 *)(puVar7 + 0x21) = uVar4;
LAB_002a22c0:
      *puVar7 = *puVar7 | 4;
      fVar9 = (float)puVar7[0x21];
      fVar8 = (float)puVar7[0x1f] * (float)puVar7[0x2f];
      fVar12 = (float)puVar7[0x31];
      fVar10 = (float)puVar7[0x20] * (float)puVar7[0x30];
LAB_002a22ec:
      fVar13 = (float)puVar7[0x2c];
      fVar11 = (float)puVar7[0x2d];
      uVar1 = stdlibp_neon_hard_f32_to_f16(fVar8 + (float)puVar7[0x2b]);
      uVar2 = stdlibp_neon_hard_f32_to_f16(fVar10 + fVar13);
      uVar3 = stdlibp_neon_hard_f32_to_f16(fVar9 * fVar12 + fVar11);
      lVar5 = *(long *)(puVar7 + 0x236);
      *(uint *)(lVar5 + 0x48) = CONCAT22(uVar2,uVar1);
      *(uint *)(lVar5 + 0x4a) = CONCAT22(uVar3,uVar2);
      return;
    }
    if (param_3 == 0x1201) {
      uVar4 = *(undefined8 *)(param_4 + 2);
      *(undefined8 *)(puVar7 + 0x23) = *(undefined8 *)param_4;
      *(undefined8 *)(puVar7 + 0x25) = uVar4;
      *puVar7 = *puVar7 | 4;
      return;
    }
  }
  else {
    if (param_3 == 0x1601) {
      fVar8 = *param_4;
      if ((0.0 <= fVar8) && (fVar8 <= 128.0)) {
        puVar7[0x33] = (uint)fVar8;
        uVar1 = stdlibp_neon_hard_f32_to_f16(fVar8);
        *(undefined2 *)(*(long *)(puVar7 + 0x236) + 0xe) = uVar1;
        return;
      }
      uVar6 = 0x71;
      uVar4 = 2;
      goto LAB_002a223c;
    }
    if (param_3 == 0x1602) {
      uVar4 = *(undefined8 *)(param_4 + 2);
      *(undefined8 *)(puVar7 + 0x1f) = *(undefined8 *)param_4;
      *(undefined8 *)(puVar7 + 0x21) = uVar4;
      uVar4 = *(undefined8 *)(param_4 + 2);
      *(undefined8 *)(puVar7 + 0x23) = *(undefined8 *)param_4;
      *(undefined8 *)(puVar7 + 0x25) = uVar4;
      goto LAB_002a22c0;
    }
    if (param_3 == 0x1600) {
      uVar4 = *(undefined8 *)(param_4 + 2);
      *(undefined8 *)(puVar7 + 0x2b) = *(undefined8 *)param_4;
      *(undefined8 *)(puVar7 + 0x2d) = uVar4;
      uVar1 = stdlibp_neon_hard_f32_to_f16(puVar7[0x2b]);
      uVar2 = stdlibp_neon_hard_f32_to_f16(puVar7[0x2c]);
      uVar3 = stdlibp_neon_hard_f32_to_f16(puVar7[0x2d]);
      lVar5 = *(long *)(puVar7 + 0x236);
      *(uint *)(lVar5 + 0x2f0) = CONCAT22(uVar2,uVar1);
      *(uint *)(lVar5 + 0x2f2) = CONCAT22(uVar3,uVar2);
      fVar8 = (float)puVar7[0x1f] * (float)puVar7[0x2f];
      fVar10 = (float)puVar7[0x20] * (float)puVar7[0x30];
      fVar9 = (float)puVar7[0x21];
      fVar12 = (float)puVar7[0x31];
      goto LAB_002a22ec;
    }
  }
  uVar6 = 0xb;
  uVar4 = 1;
LAB_002a223c:
  FUN_002b8d80(param_1,uVar4,uVar6);
  return;
}

