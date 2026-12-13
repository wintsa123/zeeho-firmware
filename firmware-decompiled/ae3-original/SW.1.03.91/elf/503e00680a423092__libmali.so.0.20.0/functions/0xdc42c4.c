// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00dc42c4
// address: 0xdc42c4
// body: available
// range: 0xdc42c4-0xdc44ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc42c4(undefined8 *param_1,ulong param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong local_10;
  ulong uStack_8;
  
  puVar9 = (ulong *)*param_1;
  puVar10 = (ulong *)param_1[1];
  uVar6 = (long)puVar10 - (long)puVar9 >> 4;
  lVar3 = uVar6 - (param_2 & 0xffffffff);
  if (lVar3 != 1) {
    if (uVar6 == (param_2 & 0xffffffff)) {
      return;
    }
    if (lVar3 != 2) {
      if (puVar9 == puVar10) {
        return;
      }
      FUN_00dc2e84(puVar9,puVar10,(0x3f - LZCOUNT(uVar6)) * 2);
      if ((long)puVar10 - (long)puVar9 < 0x110) {
        FUN_00dc2144(puVar9,puVar10,0);
        return;
      }
      puVar7 = puVar9 + 0x20;
      FUN_00dc2144(puVar9,puVar7,0);
      if (puVar10 == puVar7) {
        return;
      }
      do {
        uVar8 = puVar7[1];
        uVar6 = *puVar7;
        puVar9 = puVar7;
        if (uVar6 < puVar7[-2]) {
          do {
            puVar2 = puVar9 + -2;
            puVar1 = puVar9 + -4;
            *puVar9 = *puVar2;
            puVar9[1] = puVar9[-1];
            puVar9 = puVar2;
          } while (uVar6 < *puVar1);
        }
        else {
          puVar2 = puVar7;
        }
        puVar7 = puVar7 + 2;
        *puVar2 = uVar6;
        puVar2[1] = uVar8;
      } while (puVar10 != puVar7);
      return;
    }
    local_10 = puVar10[-2];
    uStack_8 = puVar10[-1];
    param_1[1] = puVar10 + -2;
    lVar3 = (long)puVar10 + (-0x20 - (long)puVar9) >> 4;
    while (0 < lVar3) {
      lVar4 = lVar3 >> 1;
      lVar5 = lVar4;
      if (local_10 < puVar9[lVar4 * 2]) {
        while( true ) {
          lVar4 = lVar5 >> 1;
          if (lVar5 == 0) goto LAB_00dc4360;
          if (puVar9[lVar4 * 2] <= local_10) break;
          lVar5 = lVar4;
        }
      }
      else {
        lVar5 = lVar3;
      }
      puVar9 = puVar9 + lVar4 * 2 + 2;
      lVar3 = (lVar5 - lVar4) + -1;
    }
LAB_00dc4360:
    FUN_00dbfdac(param_1,puVar9,&local_10);
    puVar10 = (ulong *)param_1[1];
    puVar9 = (ulong *)*param_1;
    uVar6 = (long)puVar10 - (long)puVar9 >> 4;
  }
  if (uVar6 != 1) {
    puVar7 = puVar10 + -2;
    local_10 = *puVar7;
    uStack_8 = puVar10[-1];
    param_1[1] = puVar7;
    lVar3 = (long)puVar7 - (long)puVar9 >> 4;
    while (0 < lVar3) {
      lVar4 = lVar3 >> 1;
      lVar5 = lVar4;
      if (local_10 < puVar9[lVar4 * 2]) {
        while( true ) {
          lVar4 = lVar5 >> 1;
          if (lVar5 == 0) goto LAB_00dc43e8;
          if (puVar9[lVar4 * 2] <= local_10) break;
          lVar5 = lVar4;
        }
      }
      else {
        lVar5 = lVar3;
      }
      puVar9 = puVar9 + lVar4 * 2 + 2;
      lVar3 = (lVar5 - lVar4) + -1;
    }
LAB_00dc43e8:
    FUN_00dbfdac(param_1,puVar9,&local_10);
  }
  return;
}

