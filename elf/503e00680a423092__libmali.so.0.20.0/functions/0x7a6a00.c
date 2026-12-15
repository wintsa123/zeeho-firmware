// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007a6a00
// address: 0x7a6a00
// body: available
// range: 0x7a6a00-0x7a6bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a6a00(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar11 - (long)puVar9;
  lVar3 = lVar6 >> 3;
  if (lVar3 * 0x2e8ba2e8ba2e8ba3 == 0) {
    uVar10 = 0x58;
  }
  else {
    uVar7 = lVar3 * 0x5d1745d1745d1746;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar3 * 0x2e8ba2e8ba2e8ba3) <= uVar7) && (uVar7 < 0x2e8ba2e8ba2e8bb)) {
      puVar4 = (undefined8 *)0x0;
      puVar8 = (undefined8 *)&DAT_00000058;
      uVar10 = lVar3 * 0x10;
      if (uVar7 == 0) goto LAB_007a6a70;
    }
  }
  puVar4 = operator_new(uVar10);
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  puVar8 = puVar4 + 0xb;
  lVar6 = (long)puVar11 - (long)puVar9;
LAB_007a6a70:
  lVar3 = (long)puVar4 + lVar6;
  if (lVar3 != 0) {
    *(undefined8 *)((long)puVar4 + lVar6) = *param_2;
    *(long *)(lVar3 + 8) = lVar3 + 0x18;
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(undefined4 *)(lVar3 + 0x14) = 8;
    if (*(int *)(param_2 + 2) != 0) {
      FUN_007a4394(lVar3 + 8,param_2 + 1);
    }
    puVar11 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar11 != puVar9) {
    puVar5 = puVar4;
    do {
      while (puVar8 = puVar5, puVar8 == (undefined8 *)0x0) {
LAB_007a6ac4:
        puVar9 = puVar9 + 0xb;
        puVar5 = puVar8 + 0xb;
        if (puVar9 == puVar11) goto LAB_007a6b3c;
      }
      puVar5 = puVar8 + 3;
      *puVar8 = *puVar9;
      *(undefined4 *)(puVar8 + 2) = 0;
      *(undefined4 *)((long)puVar8 + 0x14) = 8;
      puVar8[1] = puVar5;
      uVar2 = *(uint *)(puVar9 + 2);
      if (uVar2 == 0) goto LAB_007a6ac4;
      uVar7 = (ulong)uVar2;
      if (puVar8 + 1 == puVar9 + 1) goto LAB_007a6ac4;
      if (8 < uVar7) {
        FUN_00ffe354(puVar8 + 1,puVar5,uVar7,8);
        uVar7 = (ulong)*(uint *)(puVar9 + 2);
        puVar5 = (undefined8 *)puVar8[1];
      }
      if (uVar7 != 0) {
        memcpy(puVar5,(void *)puVar9[1],uVar7 << 3);
      }
      puVar9 = puVar9 + 0xb;
      *(uint *)(puVar8 + 2) = uVar2;
      puVar5 = puVar8 + 0xb;
    } while (puVar9 != puVar11);
LAB_007a6b3c:
    puVar9 = (undefined8 *)*param_1;
    puVar8 = puVar8 + 0x16;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar9 != puVar11) {
      do {
        puVar5 = puVar9 + 1;
        puVar1 = puVar9 + 3;
        puVar9 = puVar9 + 0xb;
        if ((undefined8 *)*puVar5 != puVar1) {
          free((undefined8 *)*puVar5);
        }
      } while (puVar11 != puVar9);
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar4;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar4 + uVar10;
  return;
}

