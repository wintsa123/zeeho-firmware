// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fb1304
// address: 0xfb1304
// body: available
// range: 0xfb1304-0xfb157b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fb1304(long param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  puVar2 = operator_new(0x80);
  puVar3 = puVar2 + 5;
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 2) = 0;
  puVar2[3] = puVar3;
  *(undefined4 *)(puVar2 + 4) = 0;
  *(undefined4 *)((long)puVar2 + 0x24) = 8;
  if (param_3 < 9) {
    iVar7 = 0;
    if (param_3 != 0) goto LAB_00fb1364;
  }
  else {
    FUN_00ffe354(puVar2 + 3,puVar3,param_3,1);
    puVar3 = (undefined8 *)(puVar2[3] + (ulong)*(uint *)(puVar2 + 4));
LAB_00fb1364:
    memcpy(puVar3,param_2,param_3);
    iVar7 = *(int *)(puVar2 + 4);
  }
  puVar2[7] = puVar2 + 9;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(int *)(puVar2 + 4) = iVar7 + (int)param_3;
  *(undefined4 *)((long)puVar2 + 0x44) = 1;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  puVar2[0xf] = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  if (puVar3 != *(undefined8 **)(param_1 + 0x60)) {
    lVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = puVar2;
      puVar2 = (undefined8 *)0x0;
      lVar4 = *(long *)(param_1 + 0x58);
    }
    puVar5 = (undefined8 *)(lVar4 + 8);
    *(undefined8 **)(param_1 + 0x58) = puVar5;
    goto LAB_00fb13cc;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x50);
  lVar4 = (long)puVar3 - (long)puVar10;
  uVar8 = lVar4 >> 3;
  if (uVar8 == 0) {
    uVar12 = 8;
LAB_00fb145c:
    puVar6 = operator_new(uVar12);
    puVar3 = *(undefined8 **)(param_1 + 0x58);
    puVar10 = *(undefined8 **)(param_1 + 0x50);
    puVar5 = puVar6 + 1;
    lVar4 = (long)puVar3 - (long)puVar10;
  }
  else {
    uVar1 = uVar8 * 2;
    uVar12 = 0xfffffffffffffff8;
    if (((uVar1 < uVar8) || (0x1fffffffffffffff < uVar1)) || (uVar12 = uVar8 << 4, uVar1 != 0))
    goto LAB_00fb145c;
    puVar5 = (undefined8 *)&DAT_00000008;
    puVar6 = (undefined8 *)0x0;
  }
  if ((long)puVar6 + lVar4 != 0) {
    *(undefined8 **)((long)puVar6 + lVar4) = puVar2;
    puVar2 = (undefined8 *)0x0;
    puVar3 = *(undefined8 **)(param_1 + 0x58);
    puVar10 = *(undefined8 **)(param_1 + 0x50);
  }
  if (puVar10 != puVar3) {
    puVar5 = puVar10;
    puVar13 = puVar6;
    do {
      if (puVar13 != (undefined8 *)0x0) {
        uVar9 = *puVar5;
        *puVar5 = 0;
        *puVar13 = uVar9;
      }
      puVar5 = puVar5 + 1;
      puVar13 = puVar13 + 1;
    } while (puVar5 != puVar3);
    puVar13 = *(undefined8 **)(param_1 + 0x50);
    uVar8 = (long)puVar3 - (long)(puVar10 + 1);
    puVar3 = *(undefined8 **)(param_1 + 0x58);
    puVar5 = (undefined8 *)((long)puVar6 + (uVar8 & 0xfffffffffffffff8) + 0x10);
    if (puVar13 != puVar3) {
      do {
        pvVar11 = (void *)*puVar13;
        puVar13 = puVar13 + 1;
        if (pvVar11 != (void *)0x0) {
          if (*(void **)((long)pvVar11 + 0x38) != (void *)((long)pvVar11 + 0x48)) {
            free(*(void **)((long)pvVar11 + 0x38));
          }
          if (*(void **)((long)pvVar11 + 0x18) != (void *)((long)pvVar11 + 0x28)) {
            free(*(void **)((long)pvVar11 + 0x18));
          }
          operator_delete(pvVar11);
        }
      } while (puVar3 != puVar13);
      puVar3 = *(undefined8 **)(param_1 + 0x50);
    }
  }
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  *(undefined8 **)(param_1 + 0x50) = puVar6;
  *(undefined8 **)(param_1 + 0x58) = puVar5;
  *(ulong *)(param_1 + 0x60) = (long)puVar6 + uVar12;
LAB_00fb13cc:
  if (puVar2 != (undefined8 *)0x0) {
    if ((undefined8 *)puVar2[7] != puVar2 + 9) {
      free((undefined8 *)puVar2[7]);
    }
    if ((undefined8 *)puVar2[3] != puVar2 + 5) {
      free((undefined8 *)puVar2[3]);
    }
    operator_delete(puVar2);
    puVar5 = *(undefined8 **)(param_1 + 0x58);
  }
  return puVar5[-1];
}

