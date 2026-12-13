// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009bf9b0
// address: 0x9bf9b0
// body: available
// range: 0x9bf9b0-0x9bfc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bf9b0(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  ulong local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  iVar2 = (int)param_1[1];
  if ((iVar2 != 0) || (*(int *)((long)param_1 + 0xc) != 0)) {
    uVar3 = *(uint *)(param_1 + 2);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      FUN_009b6f18(param_1);
      if (iVar2 == 0) {
        if ((int)param_1[2] != 0) {
          operator_delete((void *)*param_1);
          *(undefined4 *)(param_1 + 2) = 0;
          *param_1 = 0;
          *(undefined4 *)(param_1 + 1) = 0;
          *(undefined4 *)((long)param_1 + 0xc) = 0;
          goto LAB_009bf9d0;
        }
      }
      else {
        iVar9 = 0x40;
        if ((iVar2 + -1 != 0) &&
           (iVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), iVar9 < 0x41)) {
          iVar9 = 0x40;
        }
        if (iVar9 != (int)param_1[2]) {
          operator_delete((void *)*param_1);
          uVar3 = (uint)(iVar9 << 2) / 3 + 1;
          uVar3 = uVar3 | uVar3 >> 1;
          uVar3 = uVar3 | uVar3 >> 2;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 8;
          lVar7 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
          *(int *)(param_1 + 2) = (int)lVar7;
          pvVar4 = operator_new(lVar7 * 0x40);
          *param_1 = (long)pvVar4;
        }
      }
      FUN_009bf8dc(param_1);
    }
    else {
      lVar7 = *param_1;
      lVar1 = lVar7 + (ulong)uVar3 * 0x40;
      local_48 = 2;
      local_40 = 0;
      local_38 = -8;
      local_30 = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -0x10;
      local_28 = &PTR_LAB_013a5ac0;
      local_8 = 0;
      lVar5 = local_10;
      for (; local_10 = lVar5, lVar7 != lVar1; lVar7 = lVar7 + 0x40) {
        lVar6 = *(long *)(lVar7 + 0x18);
        if (lVar6 != local_38) {
          if (lVar6 == lVar5) {
LAB_009bfb20:
            if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
              FUN_00f0f6e0(lVar7 + 8);
            }
            *(long *)(lVar7 + 0x18) = local_38;
            if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
              FUN_00f0e9ec(lVar7 + 8,local_48 & 0xfffffffffffffff8);
            }
          }
          else {
            lVar5 = *(long *)(lVar7 + 0x38);
            if ((!(lVar5 == 0 || lVar5 == -8)) && (lVar5 != -0x10)) {
              FUN_00f0f6e0(lVar7 + 0x28);
              lVar6 = *(long *)(lVar7 + 0x18);
            }
            lVar5 = lVar6;
            if (lVar6 != local_38) goto LAB_009bfb20;
          }
          *(undefined8 *)(lVar7 + 0x20) = local_30;
        }
        lVar5 = local_10;
      }
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_28 = &PTR_LAB_01395280;
      FUN_0066f890(&local_20);
      FUN_0066f890(&local_48);
    }
  }
LAB_009bf9d0:
  if ((char)param_1[6] == '\0') {
    return;
  }
  if (*(uint *)(param_1 + 5) != 0) {
    plVar8 = (long *)param_1[3];
    plVar10 = plVar8 + (ulong)*(uint *)(param_1 + 5) * 2;
    if (plVar8 == plVar10) goto LAB_009bfc0c;
    do {
      if (((*plVar8 != -4) && (*plVar8 != -8)) && (plVar8[1] != 0)) {
        FUN_00ef1b74(plVar8 + 1,plVar8[1]);
      }
      plVar8 = plVar8 + 2;
    } while (plVar10 != plVar8);
  }
  plVar10 = (long *)param_1[3];
LAB_009bfc0c:
  operator_delete(plVar10);
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}

