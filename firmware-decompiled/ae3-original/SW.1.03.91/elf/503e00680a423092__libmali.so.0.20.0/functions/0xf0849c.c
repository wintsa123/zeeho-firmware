// 功能：功能未能确认；可见将 0xe 写入 puVar16 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f0849c
// address: 0xf0849c
// body: available
// range: 0xf0849c-0xf0899f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0849c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  size_t __size;
  uint uVar15;
  undefined8 *puVar16;
  ulong *local_18;
  undefined8 *local_10;
  ulong local_8;
  
  lVar12 = *(long *)*param_1;
  uVar15 = *(uint *)(lVar12 + 0x900);
  puVar14 = *(ulong **)(lVar12 + 0x8f0);
  local_10 = param_1;
  local_8 = param_2;
  if (uVar15 != 0) {
    uVar1 = uVar15 - 1;
    iVar8 = 1;
    puVar13 = (ulong *)0x0;
    lVar4 = CONCAT44((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9,
                     (int)param_2 * 0x25);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar1 & uVar3;
      puVar10 = puVar14 + (ulong)uVar3 * 3;
      puVar16 = (undefined8 *)puVar14[(ulong)uVar3 * 3];
      if ((param_1 == puVar16) && (param_2 == puVar10[1])) {
        if (puVar10[2] != 0) {
          return;
        }
        goto LAB_00f08604;
      }
      if (puVar16 == (undefined8 *)&DAT_fffffffffffffff8) {
        if (puVar10[1] == 0xffffffffffffffff) goto code_r0x00f08714;
      }
      else if (((puVar16 == (undefined8 *)&DAT_fffffffffffffff0) &&
               (puVar10[1] == 0xfffffffffffffffe)) && (puVar13 == (ulong *)0x0)) {
        puVar13 = puVar10;
      }
      uVar3 = iVar8 + uVar3;
      iVar8 = iVar8 + 1;
    } while( true );
  }
LAB_00f085ac:
  FUN_00f08234(lVar12 + 0x8f0,uVar15 * 2);
LAB_00f085b8:
  FUN_00f06a78(lVar12 + 0x8f0,&local_10,&local_18);
  iVar8 = *(int *)(lVar12 + 0x8f8) + 1;
  puVar10 = local_18;
LAB_00f085d8:
  *(int *)(lVar12 + 0x8f8) = iVar8;
  if ((*puVar10 != 0xfffffffffffffff8) || (puVar10[1] != 0xffffffffffffffff)) {
    *(int *)(lVar12 + 0x8fc) = *(int *)(lVar12 + 0x8fc) + -1;
  }
  *puVar10 = (ulong)local_10;
  puVar10[1] = local_8;
  puVar10[2] = 0;
LAB_00f08604:
  *(long *)(lVar12 + 0x868) = *(long *)(lVar12 + 0x868) + 0x28;
  lVar9 = *(long *)(lVar12 + 0x818);
  lVar4 = (lVar9 + 0xfU & 0xfffffffffffffff0) - lVar9;
  if ((ulong)(*(long *)(lVar12 + 0x820) - lVar9) < lVar4 + 0x28U) {
    uVar15 = *(uint *)(lVar12 + 0x830);
    __size = 0x40000000000;
    if (uVar15 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar15 >> 7) & 0x3f);
    }
    puVar6 = malloc(__size);
    if (puVar6 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar15 = *(uint *)(lVar12 + 0x830);
    }
    local_10 = puVar6;
    if (*(uint *)(lVar12 + 0x834) <= uVar15) {
      FUN_00ffe354(lVar12 + 0x828,lVar12 + 0x838,0,8);
      uVar15 = *(uint *)(lVar12 + 0x830);
    }
    puVar16 = (undefined8 *)((long)puVar6 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(*(long *)(lVar12 + 0x828) + (ulong)uVar15 * 8) = local_10;
    *(int *)(lVar12 + 0x830) = *(int *)(lVar12 + 0x830) + 1;
    *(size_t *)(lVar12 + 0x820) = (long)puVar6 + __size;
    *(undefined8 **)(lVar12 + 0x818) = puVar16 + 5;
  }
  else {
    puVar16 = (undefined8 *)(lVar9 + lVar4);
    *(undefined8 **)(lVar12 + 0x818) = puVar16 + 5;
  }
  *puVar16 = *param_1;
  puVar16[3] = param_1;
  puVar16[2] = puVar16 + 3;
  puVar16[4] = param_2;
  *(undefined4 *)(puVar16 + 1) = 0xe;
  *(undefined4 *)((long)puVar16 + 0xc) = 1;
  puVar10[2] = (ulong)puVar16;
  return;
code_r0x00f08714:
  iVar8 = *(int *)(lVar12 + 0x8f8) + 1;
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar10;
  }
  if (uVar15 * 3 <= (uint)(iVar8 * 4)) goto LAB_00f085ac;
  puVar10 = puVar13;
  if (uVar15 >> 3 < (uVar15 - *(int *)(lVar12 + 0x8fc)) - iVar8) goto LAB_00f085d8;
  uVar1 = uVar1 | uVar1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar3 = (uVar1 | uVar1 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  *(uint *)(lVar12 + 0x900) = uVar3;
  puVar16 = operator_new((ulong)uVar3 * 0x18);
  *(undefined8 **)(lVar12 + 0x8f0) = puVar16;
  if (puVar14 == (ulong *)0x0) {
    *(undefined4 *)(lVar12 + 0x8f8) = 0;
    *(undefined4 *)(lVar12 + 0x8fc) = 0;
    puVar6 = puVar16 + (ulong)*(uint *)(lVar12 + 0x900) * 3;
    for (; puVar16 != puVar6; puVar16 = puVar16 + 3) {
      if (puVar16 != (undefined8 *)0x0) {
        *puVar16 = 0xfffffffffffffff8;
        puVar16[1] = 0xffffffffffffffff;
      }
    }
  }
  else {
    *(undefined4 *)(lVar12 + 0x8f8) = 0;
    *(undefined4 *)(lVar12 + 0x8fc) = 0;
    puVar6 = puVar16 + (ulong)*(uint *)(lVar12 + 0x900) * 3;
    for (; puVar16 != puVar6; puVar16 = puVar16 + 3) {
      if (puVar16 != (undefined8 *)0x0) {
        *puVar16 = 0xfffffffffffffff8;
        puVar16[1] = 0xffffffffffffffff;
      }
    }
    puVar13 = puVar14;
    if (puVar14 != puVar14 + (ulong)uVar15 * 3) {
LAB_00f087e0:
      uVar5 = *puVar13;
      if (uVar5 == 0xfffffffffffffff8) {
        if (puVar13[1] != 0xffffffffffffffff) goto LAB_00f087f4;
      }
      else if ((uVar5 != 0xfffffffffffffff0) || (puVar13[1] != 0xfffffffffffffffe)) {
LAB_00f087f4:
        if (*(int *)(lVar12 + 0x900) == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xf08898);
          uRam0000000000000000 = uVar5;
          (*pcVar2)();
        }
        iVar8 = 1;
        puVar10 = (ulong *)0x0;
        lVar4 = CONCAT44((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9,(int)puVar13[1] * 0x25);
        uVar7 = (lVar4 - (lVar4 << 0x20)) - 1;
        uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
        uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
        uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
        uVar3 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
        do {
          uVar3 = *(int *)(lVar12 + 0x900) - 1U & uVar3;
          lVar4 = (ulong)uVar3 * 0x18;
          puVar11 = (ulong *)(*(long *)(lVar12 + 0x8f0) + lVar4);
          uVar7 = *(ulong *)(*(long *)(lVar12 + 0x8f0) + lVar4);
          if ((uVar5 == uVar7) && (puVar11[1] == puVar13[1])) goto LAB_00f08910;
          if (uVar7 == 0xfffffffffffffff8) {
            if (puVar11[1] == 0xffffffffffffffff) goto code_r0x00f08974;
          }
          else if (((uVar7 == 0xfffffffffffffff0) && (puVar11[1] == 0xfffffffffffffffe)) &&
                  (puVar10 == (ulong *)0x0)) {
            puVar10 = puVar11;
          }
          uVar3 = iVar8 + uVar3;
          iVar8 = iVar8 + 1;
        } while( true );
      }
      goto LAB_00f088a4;
    }
LAB_00f088b0:
    operator_delete(puVar14);
  }
  goto LAB_00f085b8;
code_r0x00f08974:
  if (puVar10 == (ulong *)0x0) {
    puVar10 = puVar11;
  }
  puVar11 = puVar10;
LAB_00f08910:
  *puVar11 = uVar5;
  puVar11[1] = puVar13[1];
  puVar11[2] = puVar13[2];
  *(int *)(lVar12 + 0x8f8) = *(int *)(lVar12 + 0x8f8) + 1;
LAB_00f088a4:
  puVar13 = puVar13 + 3;
  if (puVar14 + (ulong)uVar15 * 3 == puVar13) goto LAB_00f088b0;
  goto LAB_00f087e0;
}

