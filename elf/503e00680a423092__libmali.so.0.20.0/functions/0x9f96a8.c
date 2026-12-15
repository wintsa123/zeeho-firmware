// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009f96a8
// address: 0x9f96a8
// body: available
// range: 0x9f96a8-0x9f98bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f96a8(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (uVar2 == 0) {
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  puVar7 = puVar9 + (ulong)uVar2 * 3;
  lVar5 = ((long)((ulong)uVar2 * 0x18) >> 3) * -0x5555555555555555 >> 2;
  puVar3 = puVar9;
  if (lVar5 == 0) {
LAB_009f9754:
    lVar5 = ((long)puVar7 - (long)puVar3 >> 3) * -0x5555555555555555;
    if (lVar5 == 2) {
LAB_009f9864:
      if (param_2 == (int *)puVar3[2]) goto LAB_009f9790;
      puVar3 = puVar3 + 3;
    }
    else {
      if (lVar5 == 3) {
        if (param_2 == (int *)puVar3[2]) goto LAB_009f9790;
        puVar3 = puVar3 + 3;
        goto LAB_009f9864;
      }
      if (lVar5 != 1) goto LAB_009f97d8;
    }
    if (param_2 != (int *)puVar3[2]) goto LAB_009f97d8;
  }
  else if (param_2 != (int *)puVar9[2]) {
    if (param_2 == (int *)puVar9[5]) {
      puVar3 = puVar9 + 3;
    }
    else if (param_2 == (int *)puVar9[8]) {
      puVar3 = puVar9 + 6;
    }
    else {
      puVar6 = puVar9;
      if (param_2 != (int *)puVar9[0xb]) {
        while( true ) {
          lVar5 = lVar5 + -1;
          puVar3 = puVar6 + 0xc;
          if (lVar5 == 0) break;
          if (param_2 == (int *)puVar6[0xe]) goto LAB_009f9790;
          if (param_2 == (int *)puVar6[0x11]) {
            puVar3 = puVar6 + 0xf;
            goto LAB_009f9790;
          }
          if (param_2 == (int *)puVar6[0x14]) {
            puVar3 = puVar6 + 0x12;
            goto LAB_009f9790;
          }
          if (param_2 == (int *)puVar6[0x17]) {
            puVar3 = puVar6 + 0x15;
            goto LAB_009f9790;
          }
          puVar6 = puVar3;
        }
        goto LAB_009f9754;
      }
      puVar3 = puVar9 + 9;
    }
  }
LAB_009f9790:
  if (puVar7 != puVar3) {
    puVar6 = puVar3 + 3;
    puVar4 = puVar3;
    if (puVar7 != puVar6) {
      do {
        puVar3 = puVar4;
        if (param_2 != (int *)puVar6[2]) {
          uVar1 = puVar6[1];
          *puVar4 = *puVar6;
          puVar4[1] = uVar1;
          puVar3 = puVar4 + 3;
          puVar4[2] = puVar6[2];
        }
        puVar6 = puVar6 + 3;
        puVar4 = puVar3;
      } while (puVar7 != puVar6);
      puVar9 = (undefined8 *)*param_1;
    }
    puVar7 = puVar3;
  }
LAB_009f97d8:
  *(int *)(param_1 + 1) = (int)((long)puVar7 - (long)puVar9 >> 3) * -0x55555555;
  iVar8 = *(int *)(param_1 + 9);
  if (*param_2 != *(int *)(param_1 + 9) + -1) {
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  do {
    uVar2 = iVar8 - 1;
    *(uint *)(param_1 + 9) = uVar2;
    if (uVar2 == 0) {
      return;
    }
    iVar8 = iVar8 + -1;
  } while ((*(ulong *)(*(long *)(param_1[8] + (ulong)uVar2 * 8 + -8) + 8) & 0xfffffffffffffff8) == 0
          );
  return;
}

