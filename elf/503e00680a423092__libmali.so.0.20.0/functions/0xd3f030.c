// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00d3f030
// address: 0xd3f030
// body: available
// range: 0xd3f030-0xd3f2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3f030(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  void *pvVar6;
  void *pvVar5;
  long lVar7;
  long lVar8;
  void *__ptr;
  undefined8 local_48;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  undefined **local_28;
  ulong local_20 [4];
  
  local_48 = 2;
  local_38 = *(ulong *)(param_1 + 0x18);
  local_40 = 0;
  lVar8 = *(long *)(param_1 + 0x20);
  if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_48);
  }
  local_30 = 0;
  lVar3 = *(long *)(lVar8 + 0x78);
  uVar2 = 0;
  if (*(int *)(lVar8 + 0x88) != 0) {
    uVar1 = *(int *)(lVar8 + 0x88) - 1;
    uVar2 = ((uint)(local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9) & uVar1;
    local_20[1] = 0;
    local_20[0] = 2;
    lVar7 = lVar3 + (ulong)uVar2 * 0x50;
    local_20[3] = 0;
    local_20[2] = 0xfffffffffffffff8;
    if (*(ulong *)(lVar7 + 0x18) == local_38) goto LAB_00d3f0b0;
    if (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar2 = uVar2 + iVar4;
        iVar4 = iVar4 + 1;
        uVar2 = uVar2 & uVar1;
        lVar7 = lVar3 + (ulong)uVar2 * 0x50;
        if (*(ulong *)(lVar7 + 0x18) == local_38) goto LAB_00d3f0b0;
      } while (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8);
    }
    lVar3 = *(long *)(lVar8 + 0x78);
    uVar2 = *(uint *)(lVar8 + 0x88);
  }
  lVar7 = lVar3 + (ulong)uVar2 * 0x50;
LAB_00d3f0b0:
  if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_48);
  }
  lVar8 = *(long *)(param_1 + 0x20);
  if (lVar7 != *(long *)(lVar8 + 0x78) + (ulong)*(uint *)(lVar8 + 0x88) * 0x50) {
    __ptr = *(void **)(lVar7 + 0x28);
    pvVar6 = (void *)((long)__ptr + (ulong)*(uint *)(lVar7 + 0x30) * 0x18);
    if (__ptr != pvVar6) {
      do {
        pvVar5 = (void *)((long)pvVar6 + -0x18);
        lVar3 = *(long *)((long)pvVar6 + -8);
        if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
          FUN_00f0f6e0(pvVar5);
        }
        pvVar6 = pvVar5;
      } while (__ptr != pvVar5);
      __ptr = *(void **)(lVar7 + 0x28);
    }
    if (__ptr != (void *)(lVar7 + 0x38)) {
      free(__ptr);
    }
    local_20[1] = 0;
    local_20[0] = 2;
    local_28 = &PTR_LAB_013ab880;
    local_20[2] = -0x10;
    local_20[3] = 0;
    lVar3 = *(long *)(lVar7 + 0x18);
    if (lVar3 == -0x10) {
      *(undefined8 *)(lVar7 + 0x20) = 0;
    }
    else {
      if ((lVar3 == 0) || (lVar3 == -8)) {
        *(undefined8 *)(lVar7 + 0x18) = 0xfffffffffffffff0;
      }
      else {
        FUN_00f0f6e0(lVar7 + 8);
        *(ulong *)(lVar7 + 0x18) = local_20[2];
        if ((local_20[2] != -8 && local_20[2] != 0) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(lVar7 + 8,local_20[0] & 0xfffffffffffffff8);
        }
      }
      *(ulong *)(lVar7 + 0x20) = local_20[3];
      local_28 = &PTR_LAB_01395280;
      if ((local_20[2] != -8 && local_20[2] != 0) && (local_20[2] != -0x10)) {
        FUN_00f0f6e0(local_20);
      }
    }
    *(ulong *)(lVar8 + 0x80) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar8 + 0x80) >> 0x20) + 1,
                  (int)*(undefined8 *)(lVar8 + 0x80) + -1);
  }
  return;
}

