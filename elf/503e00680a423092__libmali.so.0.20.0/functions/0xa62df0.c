// 功能：功能未能确认；检查 uVar14 与掩码 0x30000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a62df0
// address: 0xa62df0
// body: available
// range: 0xa62df0-0xa63107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a62df0(long *param_1,uint param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  uint *puVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *__ptr;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined4 local_34;
  
  puVar10 = (uint *)param_1[2];
  uVar15 = 0;
  puVar9 = (uint *)param_1[3];
  lVar16 = 0;
  uVar17 = 0;
  while (puVar10 != puVar9) {
    puVar7 = puVar10;
    if (((char)*puVar10 == '\0') && (puVar10[1] == param_2)) {
      if (param_3 != (undefined8 *)0x0) {
        uVar14 = *(uint *)(param_3 + 1);
        lVar5 = *(long *)(*param_1 + 0x28);
        uVar12 = *(undefined8 *)(puVar10 + 2);
        if (uVar14 < *(uint *)((long)param_3 + 0xc)) {
          puVar6 = (undefined8 *)*param_3;
          lVar13 = (ulong)uVar14 << 4;
        }
        else {
          uVar11 = (ulong)*(uint *)((long)param_3 + 0xc) + 2;
          uVar8 = uVar11 | uVar11 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar11 = (uVar8 | uVar8 >> 0x10 | uVar11 >> 0x20) + 1;
          if (uVar11 < 0x100000000) {
            __size = uVar11 * 0x10;
            local_34 = (undefined4)uVar11;
          }
          else {
            local_34 = 0xffffffff;
            __size = 0xffffffff0;
          }
          puVar6 = malloc(__size);
          if (puVar6 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar14 = *(uint *)(param_3 + 1);
          }
          __ptr = (undefined8 *)*param_3;
          lVar13 = (ulong)uVar14 * 0x10;
          puVar4 = puVar6;
          for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar1 = puVar3[1];
              *puVar4 = *puVar3;
              puVar4[1] = uVar1;
            }
            puVar4 = puVar4 + 2;
          }
          if (__ptr != param_3 + 2) {
            free(__ptr);
            uVar14 = *(uint *)(param_3 + 1);
            lVar13 = (ulong)uVar14 << 4;
          }
          *(undefined4 *)((long)param_3 + 0xc) = local_34;
          *param_3 = puVar6;
        }
        if ((long)puVar6 + lVar13 != 0) {
          *(undefined8 *)((long)puVar6 + lVar13) = uVar12;
          *(int *)((long)puVar6 + lVar13 + 8) = (int)((long)puVar10 - lVar5 >> 5);
          uVar14 = *(uint *)(param_3 + 1);
        }
        *(uint *)(param_3 + 1) = uVar14 + 1;
        puVar7 = (uint *)param_1[2];
        puVar9 = (uint *)param_1[3];
      }
      uVar14 = *puVar10;
      if ((uVar14 & 0x30000000) == 0) {
        if ((uVar14 & 0x1000000) == 0) {
          uVar17 = 1;
          goto joined_r0x00a62f98;
        }
        if ((*puVar10 >> 8 & 0xfff) != 0) {
          uVar15 = 1;
          uVar17 = 1;
        }
      }
      else if ((uVar14 & 0x1000000) == 0) {
joined_r0x00a62f98:
        if ((((int)uVar15 == 0) &&
            (uVar11 = (long)puVar7 - *(long *)(*param_1 + 0x28) & 0x1fffffffe0,
            lVar5 = *(long *)(*(long *)(puVar10 + 2) + 0x28) + uVar11,
            *(char *)(*(long *)(*(long *)(puVar10 + 2) + 0x28) + uVar11) == '\0')) &&
           ((*(byte *)(lVar5 + 3) & 1) == 0)) {
          uVar15 = (ulong)((*(byte *)(lVar5 + 2) & 0xf0) != 0);
        }
        goto LAB_00a62e58;
      }
      lVar16 = 1;
    }
LAB_00a62e58:
    puVar10 = puVar7 + 8;
    param_1[2] = (long)puVar10;
    if (puVar10 == puVar9) {
      lVar5 = *(long *)(*param_1 + 8);
      *param_1 = lVar5;
      if (lVar5 == param_1[1]) break;
      uVar2 = *(ushort *)(lVar5 + 0x36);
      while( true ) {
        if ((uVar2 >> 2 & 1) == 0) goto LAB_00a62ed4;
        puVar10 = *(uint **)(lVar5 + 0x28);
        param_1[2] = (long)puVar10;
        puVar9 = (uint *)(*(long *)(lVar5 + 0x28) + (ulong)*(uint *)(lVar5 + 0x30) * 0x20);
        param_1[3] = (long)puVar9;
        if (puVar10 != puVar9) break;
        lVar5 = *(long *)(lVar5 + 8);
        *param_1 = lVar5;
        if (lVar5 == param_1[1]) goto LAB_00a62ed4;
        uVar2 = *(ushort *)(lVar5 + 0x36);
      }
    }
  }
LAB_00a62ed4:
  return uVar17 | lVar16 << 8 | uVar15 << 0x10;
}

