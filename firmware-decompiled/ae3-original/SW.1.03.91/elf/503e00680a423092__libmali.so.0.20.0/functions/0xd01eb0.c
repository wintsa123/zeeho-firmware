// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00d01eb0
// address: 0xd01eb0
// body: available
// range: 0xd01eb0-0xd02207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d01eb0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_2 + 0x10) != '\x1b') {
    lVar8 = *(long *)(param_2 + -0x48);
    uVar11 = *(undefined8 *)
              (param_2 + (ulong)((*(ushort *)(lVar8 + 0x12) & 0x7fff) == 0x21) * -0x18 + -0x18);
    local_10 = FUN_00d00ca8(*(undefined8 *)(lVar8 + -0x18),*param_1);
    local_8 = uVar11;
    FUN_00d013f0(param_3,&local_10);
    return *(undefined8 *)
            (param_2 + (ulong)((*(ushort *)(lVar8 + 0x12) & 0x7fff) == 0x20) * -0x18 + -0x18);
  }
  puVar10 = (undefined8 *)*param_3;
  puVar6 = (undefined8 *)param_3[2];
  uVar14 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
  if ((ulong)((long)puVar6 - (long)puVar10 >> 4) < uVar14) {
    puVar6 = (undefined8 *)param_3[1];
    lVar8 = (long)puVar6 - (long)puVar10;
    if (uVar14 == 0) {
      puVar9 = (undefined8 *)0x0;
      uVar14 = 0;
      puVar2 = puVar9;
    }
    else {
      uVar14 = uVar14 << 4;
      puVar9 = operator_new(uVar14);
      puVar2 = puVar9;
    }
    for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        uVar11 = puVar10[1];
        *puVar9 = *puVar10;
        puVar9[1] = uVar11;
      }
      puVar9 = puVar9 + 2;
    }
    if ((void *)*param_3 != (void *)0x0) {
      operator_delete((void *)*param_3);
    }
    *param_3 = puVar2;
    puVar6 = (undefined8 *)((long)puVar2 + uVar14);
    param_3[1] = (long)puVar2 + lVar8;
    param_3[2] = puVar6;
    uVar14 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
  }
  if ((int)uVar14 == 0) {
LAB_00d02104:
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar11 = *(undefined8 *)
                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    }
    else {
      uVar11 = *(undefined8 *)(*(long *)(param_2 + -8) + 0x18);
    }
    return uVar11;
  }
  puVar10 = (undefined8 *)param_3[1];
  uVar12 = 3;
  lVar8 = 0;
  do {
    uVar3 = (ulong)((int)uVar12 - 1);
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar11 = *(undefined8 *)
                (param_2 + uVar3 * 0x18 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      if ((int)lVar8 == -2) {
        lVar4 = 0x18;
      }
      else {
        lVar4 = uVar12 * 0x18;
      }
      uVar13 = *(undefined8 *)
                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + lVar4);
      if (puVar6 == puVar10) goto LAB_00d02038;
LAB_00d01fc4:
      lVar4 = 0;
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = uVar11;
        puVar10[1] = uVar13;
        lVar4 = param_3[1];
      }
      puVar10 = (undefined8 *)(lVar4 + 0x10);
      param_3[1] = puVar10;
    }
    else {
      uVar11 = *(undefined8 *)(*(long *)(param_2 + -8) + uVar3 * 0x18);
      if ((int)lVar8 == -2) {
        lVar4 = 0x18;
      }
      else {
        lVar4 = uVar12 * 0x18;
      }
      uVar13 = *(undefined8 *)(*(long *)(param_2 + -8) + lVar4);
      if (puVar6 != puVar10) goto LAB_00d01fc4;
LAB_00d02038:
      puVar6 = (undefined8 *)*param_3;
      lVar4 = (long)puVar10 - (long)puVar6;
      uVar3 = lVar4 >> 4;
      if (uVar3 == 0) {
        uVar7 = 0x10;
LAB_00d02058:
        puVar2 = operator_new(uVar7);
        puVar6 = (undefined8 *)*param_3;
        puVar9 = puVar2 + 2;
        puVar10 = (undefined8 *)param_3[1];
        lVar4 = (long)puVar10 - (long)puVar6;
      }
      else {
        uVar1 = uVar3 * 2;
        uVar7 = 0xfffffffffffffff0;
        if (((uVar1 < uVar3) || (0xfffffffffffffff < uVar1)) || (uVar7 = uVar3 << 5, uVar1 != 0))
        goto LAB_00d02058;
        puVar2 = (undefined8 *)0x0;
        puVar9 = (undefined8 *)&DAT_00000010;
      }
      if ((long)puVar2 + lVar4 != 0) {
        *(undefined8 *)((long)puVar2 + lVar4) = uVar11;
        *(undefined8 *)((long)puVar2 + lVar4 + 8) = uVar13;
        puVar10 = (undefined8 *)param_3[1];
        puVar6 = (undefined8 *)*param_3;
      }
      if (puVar6 != puVar10) {
        puVar5 = puVar2;
        puVar9 = puVar6;
        do {
          if (puVar5 != (undefined8 *)0x0) {
            uVar11 = puVar9[1];
            *puVar5 = *puVar9;
            puVar5[1] = uVar11;
          }
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
        } while (puVar9 != puVar10);
        uVar3 = (long)puVar10 - (long)(puVar6 + 2);
        puVar10 = (undefined8 *)*param_3;
        puVar9 = (undefined8 *)((long)puVar2 + (uVar3 & 0xfffffffffffffff0) + 0x20);
      }
      if (puVar10 != (undefined8 *)0x0) {
        operator_delete(puVar10);
      }
      *param_3 = puVar2;
      param_3[1] = puVar9;
      param_3[2] = (long)puVar2 + uVar7;
      puVar10 = puVar9;
    }
    if (lVar8 == uVar14 - 1) goto LAB_00d02104;
    uVar12 = (ulong)((int)uVar12 + 2);
    puVar6 = (undefined8 *)param_3[2];
    lVar8 = lVar8 + 1;
  } while( true );
}

