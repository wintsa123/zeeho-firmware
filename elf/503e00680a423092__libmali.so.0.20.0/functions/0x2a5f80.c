// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a5f80
// address: 0x2a5f80
// body: available
// range: 0x2a5f80-0x2a62c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a5fc0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a5f80(long param_1,undefined4 param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  
  lVar12 = *(long *)(param_1 + 0x30);
  if (param_3 == (float *)0x0) {
    uVar11 = 0x3b;
    uVar9 = 2;
LAB_002a5fb0:
    FUN_002b8d80(param_1,uVar9,uVar11);
    return;
  }
  switch(param_2) {
  case 0xb62:
    if (*param_3 < 0.0) {
      uVar11 = 0x41;
      uVar9 = 2;
      goto LAB_002a5fb0;
    }
    bVar1 = true;
    bVar2 = false;
    *(float *)(lVar12 + 0x6c) = *param_3;
    break;
  case 0xb63:
    *(float *)(lVar12 + 0x70) = *param_3;
    goto LAB_002a607c;
  case 0xb64:
    *(float *)(lVar12 + 0x74) = *param_3;
LAB_002a607c:
    lVar13 = *(long *)(param_1 + 0x30);
    lVar12 = lVar13 + 0x5c;
    fVar16 = *(float *)(lVar13 + 0x74) - *(float *)(lVar13 + 0x70);
    if (fVar16 == 0.0) {
      uVar3 = 0;
    }
    else {
      uVar3 = stdlibp_neon_hard_f32_to_f16(*(float *)(lVar13 + 0x74) / fVar16);
    }
    *(undefined2 *)(*(long *)(lVar13 + 0x8e0) + 0x68) = uVar3;
    goto LAB_002a60a4;
  case 0xb65:
    uVar6 = (uint)*param_3;
    if (*param_3 != (float)uVar6) {
      uVar11 = 0x41;
      uVar9 = 1;
      goto LAB_002a5fb0;
    }
    iVar7 = *(int *)(lVar12 + 0x78);
    if (uVar6 == 0x801) {
      iVar14 = 3;
    }
    else if (uVar6 == 0x2601) {
      iVar14 = 1;
    }
    else if (uVar6 == 0x800) {
      iVar14 = 2;
    }
    else {
      FUN_002b8d80(param_1,1,0x41);
      iVar14 = iVar7;
      iVar7 = *(int *)(lVar12 + 0x78);
    }
    if (iVar14 == iVar7) {
      return;
    }
    *(int *)(lVar12 + 0x78) = iVar14;
    puVar8 = *(uint **)(param_1 + 0x30);
    if ((*puVar8 >> 4 & 1) == 0) {
      puVar8[0x220] = puVar8[0x220] & 0xffffdfff;
      puVar8[0x222] = puVar8[0x222] & 0xe7ffffff;
    }
    else {
      puVar8[0x220] = puVar8[0x220] | 0x2000;
      puVar8[0x222] = puVar8[0x222] & 0xe7ffffff ^ puVar8[0x1e] << 0x1b;
    }
    lVar13 = *(long *)(param_1 + 0x30);
    lVar12 = lVar13 + 0x5c;
    fVar16 = *(float *)(lVar13 + 0x74) - *(float *)(lVar13 + 0x70);
    goto LAB_002a60a4;
  case 0xb66:
    fVar16 = *param_3;
    if (fVar16 <= 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = 1.0;
      if (fVar16 <= 1.0) {
        fVar15 = fVar16;
      }
    }
    *(float *)(lVar12 + 0x5c) = fVar15;
    fVar16 = param_3[1];
    if (fVar16 <= 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = 1.0;
      if (fVar16 <= 1.0) {
        fVar15 = fVar16;
      }
    }
    *(float *)(lVar12 + 0x60) = fVar15;
    fVar16 = param_3[2];
    if (fVar16 <= 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = 1.0;
      if (fVar16 <= 1.0) {
        fVar15 = fVar16;
      }
    }
    *(float *)(lVar12 + 100) = fVar15;
    fVar16 = param_3[3];
    if (fVar16 <= 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = 1.0;
      if (fVar16 <= 1.0) {
        fVar15 = fVar16;
      }
    }
    *(float *)(lVar12 + 0x68) = fVar15;
    bVar1 = false;
    bVar2 = true;
    break;
  default:
    uVar11 = 0xb;
    uVar9 = 1;
    goto LAB_002a5fb0;
  }
  lVar13 = *(long *)(param_1 + 0x30);
  lVar12 = lVar13 + 0x5c;
  fVar16 = *(float *)(lVar13 + 0x74) - *(float *)(lVar13 + 0x70);
  if (bVar2) {
    uVar3 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar13 + 0x5c));
    uVar4 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar13 + 0x60));
    uVar5 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar13 + 100));
    lVar10 = *(long *)(lVar13 + 0x8e0);
    *(undefined2 *)(lVar10 + 0x60) = uVar3;
    *(undefined2 *)(lVar10 + 0x62) = uVar4;
    *(undefined2 *)(lVar10 + 100) = uVar5;
  }
  if (!bVar1) {
    return;
  }
LAB_002a60a4:
  iVar7 = *(int *)(lVar12 + 0x1c);
  if (iVar7 == 2) {
    fVar15 = *(float *)(lVar12 + 0x10) * 1.442695;
  }
  else if (iVar7 == 3) {
    fVar15 = *(float *)(lVar12 + 0x10) * 1.2011224;
  }
  else {
    fVar15 = 0.0;
    if ((iVar7 == 1) && (fVar15 = -1.0, fVar16 != 0.0)) {
      fVar15 = -1.0 / fVar16;
    }
  }
  uVar3 = stdlibp_neon_hard_f32_to_f16(fVar15);
  *(undefined2 *)(*(long *)(lVar13 + 0x8d8) + 0x3e) = uVar3;
  return;
}

