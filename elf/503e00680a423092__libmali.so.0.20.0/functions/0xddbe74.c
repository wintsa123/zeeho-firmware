// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ddbe74
// address: 0xddbe74
// body: available
// range: 0xddbe74-0xddc12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ddbe74(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long local_28 [5];
  
  uVar2 = *(uint *)(param_2 + 2);
  lVar5 = *param_2;
  if (uVar2 != 0) {
    uVar6 = *(ulong *)(param_3 + 0x18);
    local_28[1] = 2;
    uVar1 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2 - 1;
    local_28[2] = 0;
    local_28[4] = 0;
    local_28[3] = 0xfffffffffffffff8;
    lVar8 = lVar5 + (ulong)uVar1 * 0x28;
    uVar7 = *(ulong *)(lVar8 + 0x18);
    if (uVar6 == uVar7) {
LAB_00ddbfd4:
      *param_1 = lVar8;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar5 + (ulong)uVar2 * 0x28;
      return param_1;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar4 = 1;
      lVar3 = 0;
      do {
        uVar1 = uVar1 + iVar4 & uVar2 - 1;
        if ((lVar3 == 0) && (uVar7 == 0xfffffffffffffff0)) {
          lVar3 = lVar8;
        }
        iVar4 = iVar4 + 1;
        lVar8 = lVar5 + (ulong)uVar1 * 0x28;
        uVar7 = *(ulong *)(lVar8 + 0x18);
        if (uVar6 == uVar7) goto LAB_00ddbfd4;
      } while (uVar7 != 0xfffffffffffffff8);
      if (lVar3 != 0) {
        lVar8 = lVar3;
      }
    }
    iVar4 = (int)param_2[1] + 1;
    if ((uint)(iVar4 * 4) < uVar2 * 3) {
      if ((uVar2 - *(int *)((long)param_2 + 0xc)) - iVar4 <= uVar2 >> 3) {
        lVar8 = 0;
        FUN_00ddba90(param_2);
        if ((int)param_2[2] != 0) {
          uVar6 = *(ulong *)(param_3 + 0x18);
          local_28[3] = 0xfffffffffffffff8;
          uVar1 = (int)param_2[2] - 1;
          local_28[4] = 0;
          uVar2 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar1;
          lVar8 = *param_2 + (ulong)uVar2 * 0x28;
          uVar7 = *(ulong *)(lVar8 + 0x18);
          if ((uVar6 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
            iVar4 = 1;
            lVar5 = 0;
            do {
              uVar2 = uVar2 + iVar4 & uVar1;
              if ((lVar5 == 0) && (uVar7 == 0xfffffffffffffff0)) {
                lVar5 = lVar8;
              }
              iVar4 = iVar4 + 1;
              lVar8 = *param_2 + (ulong)uVar2 * 0x28;
              uVar7 = *(ulong *)(lVar8 + 0x18);
              if (uVar6 == uVar7) goto LAB_00ddc050;
            } while (uVar7 != 0xfffffffffffffff8);
            if (lVar5 != 0) {
              lVar8 = lVar5;
            }
          }
        }
LAB_00ddc050:
        iVar4 = (int)param_2[1] + 1;
      }
      goto LAB_00ddbec0;
    }
  }
  FUN_00ddba90(param_2,uVar2 * 2);
  FUN_00dda590(param_2,param_3,local_28);
  iVar4 = (int)param_2[1] + 1;
  lVar8 = local_28[0];
LAB_00ddbec0:
  *(int *)(param_2 + 1) = iVar4;
  lVar5 = *(long *)(lVar8 + 0x18);
  if (lVar5 != -8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
    lVar5 = *(long *)(lVar8 + 0x18);
  }
  lVar3 = *(long *)(param_3 + 0x18);
  if (lVar5 != lVar3) {
    if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
      FUN_00f0f6e0(lVar8 + 8);
      lVar3 = *(long *)(param_3 + 0x18);
    }
    *(long *)(lVar8 + 0x18) = lVar3;
    if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
      FUN_00f0e9ec(lVar8 + 8,*(ulong *)(param_3 + 8) & 0xfffffffffffffff8);
    }
  }
  *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(param_3 + 0x20);
  *(undefined1 *)(param_1 + 2) = 1;
  uVar2 = *(uint *)(param_2 + 2);
  lVar5 = *param_2;
  *param_1 = lVar8;
  param_1[1] = lVar5 + (ulong)uVar2 * 0x28;
  return param_1;
}

