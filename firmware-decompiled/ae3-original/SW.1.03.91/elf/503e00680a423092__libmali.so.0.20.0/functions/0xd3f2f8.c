// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00d3f2f8
// address: 0xd3f2f8
// body: available
// range: 0xd3f2f8-0xd3f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3f2f8(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  void *pvVar9;
  void *pvVar8;
  undefined8 *puVar11;
  undefined8 *puVar10;
  void *pvVar12;
  long lVar13;
  void *__ptr;
  undefined8 *puVar14;
  undefined8 *__ptr_00;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  ulong local_20 [4];
  
  lVar13 = *(long *)(param_1 + 0x20);
  uVar5 = *(ulong *)(param_1 + 0x18);
  uVar2 = *(uint *)(lVar13 + 0x38);
  lVar4 = *(long *)(lVar13 + 0x28);
  if (uVar2 == 0) {
    uVar5 = 0;
    lVar6 = lVar4;
  }
  else {
    uVar3 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2 - 1;
    local_20[1] = 0;
    local_20[0] = 2;
    lVar6 = lVar4 + (ulong)uVar3 * 0x30;
    local_20[3] = 0;
    local_20[2] = -8;
    if (uVar5 == *(ulong *)(lVar6 + 0x18)) goto LAB_00d3f334;
    if (*(ulong *)(lVar6 + 0x18) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar3 = uVar3 + iVar7;
        iVar7 = iVar7 + 1;
        uVar3 = uVar3 & uVar2 - 1;
        lVar6 = lVar4 + (ulong)uVar3 * 0x30;
        if (uVar5 == *(ulong *)(lVar6 + 0x18)) goto LAB_00d3f334;
      } while (*(ulong *)(lVar6 + 0x18) != 0xfffffffffffffff8);
    }
    lVar6 = *(long *)(lVar13 + 0x28);
    uVar5 = (ulong)*(uint *)(lVar13 + 0x38);
  }
  lVar6 = lVar6 + uVar5 * 0x30;
LAB_00d3f334:
  if (lVar6 != lVar4 + (ulong)uVar2 * 0x30) {
    pvVar12 = *(void **)(lVar6 + 0x28);
    if (pvVar12 != (void *)0x0) {
      if (*(uint *)((long)pvVar12 + 0x88) != 0) {
        local_20[2] = -0x10;
        local_20[0] = 2;
        local_20[1] = 0;
        local_28 = &PTR_LAB_013ab880;
        local_20[3] = 0;
        puVar14 = *(undefined8 **)((long)pvVar12 + 0x78);
        local_48 = 2;
        puVar1 = puVar14 + (ulong)*(uint *)((long)pvVar12 + 0x88) * 10;
        local_40 = 0;
        local_38 = -8;
        local_30 = 0;
        if (puVar14 != puVar1) {
          do {
            uVar5 = local_38;
            if ((puVar14[3] != local_38) && (uVar5 = local_20[2], puVar14[3] != local_20[2])) {
              __ptr_00 = (undefined8 *)puVar14[5];
              puVar10 = __ptr_00 + (ulong)*(uint *)(puVar14 + 6) * 3;
              if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar14 + 6) * 3) {
                do {
                  puVar11 = puVar10 + -3;
                  lVar4 = puVar10[-1];
                  if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
                    FUN_00f0f6e0(puVar11);
                  }
                  puVar10 = puVar11;
                } while (__ptr_00 != puVar11);
                __ptr_00 = (undefined8 *)puVar14[5];
              }
              if (__ptr_00 != puVar14 + 7) {
                free(__ptr_00);
              }
              uVar5 = puVar14[3];
            }
            *puVar14 = &PTR_LAB_01395280;
            if ((uVar5 != 0 && uVar5 != -8) && (uVar5 != -0x10)) {
              FUN_00f0f6e0(puVar14 + 1);
            }
            puVar14 = puVar14 + 10;
          } while (puVar1 != puVar14);
          local_28 = &PTR_LAB_01395280;
          if ((local_20[2] != -0x10 && local_20[2] != 0) && (local_20[2] != -8)) {
            FUN_00f0f6e0(local_20);
          }
        }
        if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
          FUN_00f0f6e0(&local_48);
        }
      }
      operator_delete(*(void **)((long)pvVar12 + 0x78));
      __ptr = *(void **)((long)pvVar12 + 8);
      pvVar9 = (void *)((long)__ptr + (ulong)*(uint *)((long)pvVar12 + 0x10) * 0x18);
      if (__ptr != pvVar9) {
        do {
          pvVar8 = (void *)((long)pvVar9 + -0x18);
          lVar4 = *(long *)((long)pvVar9 + -8);
          if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
            FUN_00f0f6e0(pvVar8);
          }
          pvVar9 = pvVar8;
        } while (__ptr != pvVar8);
        __ptr = *(void **)((long)pvVar12 + 8);
      }
      if (__ptr != (void *)((long)pvVar12 + 0x18)) {
        free(__ptr);
      }
      operator_delete(pvVar12);
    }
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = -0x10;
    local_28 = &PTR_LAB_013ab8b0;
    local_20[3] = 0;
    lVar4 = *(long *)(lVar6 + 0x18);
    if (lVar4 == -0x10) {
      *(undefined8 *)(lVar6 + 0x20) = 0;
    }
    else {
      if ((lVar4 == 0) || (lVar4 == -8)) {
        *(undefined8 *)(lVar6 + 0x18) = 0xfffffffffffffff0;
      }
      else {
        FUN_00f0f6e0(lVar6 + 8);
        *(ulong *)(lVar6 + 0x18) = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(lVar6 + 8,local_20[0] & 0xfffffffffffffff8);
        }
      }
      *(ulong *)(lVar6 + 0x20) = local_20[3];
      local_28 = &PTR_LAB_01395280;
      if ((local_20[2] != -8 && local_20[2] != -0x10) && (local_20[2] != 0)) {
        FUN_00f0f6e0(local_20);
      }
    }
    *(ulong *)(lVar13 + 0x30) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar13 + 0x30) >> 0x20) + 1,
                  (int)*(undefined8 *)(lVar13 + 0x30) + -1);
  }
  return;
}

