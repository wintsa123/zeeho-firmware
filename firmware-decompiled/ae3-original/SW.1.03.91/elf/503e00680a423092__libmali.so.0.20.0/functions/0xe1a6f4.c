// 功能：功能未能确认；函数体调用了 FUN_00e1a3fc、FUN_00e18f78。
// rea decompile_all
// name: FUN_00e1a6f4
// address: 0xe1a6f4
// body: available
// range: 0xe1a6f4-0xe1a947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1a6f4(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong local_10;
  ulong *local_8;
  
  uVar3 = (uint)param_2;
  local_10 = param_2;
  if (*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0x90)) {
    uVar1 = *(uint *)(param_1 + 0x40);
    lVar7 = *(long *)(param_1 + 0x30);
    if (uVar1 == 0) {
LAB_00e1a880:
      uVar1 = uVar1 * 2;
LAB_00e1a884:
      FUN_00e1a3fc(param_1 + 0x30,uVar1);
      FUN_00e18f78(param_1 + 0x30,&local_10,&local_8);
      iVar6 = *(int *)(param_1 + 0x38) + 1;
      param_2 = local_10;
      puVar4 = local_8;
    }
    else {
      uVar2 = (ulong)(uVar1 - 1 & (uVar3 >> 4 ^ uVar3 >> 9));
      puVar4 = (ulong *)(lVar7 + uVar2 * 8);
      uVar8 = *(ulong *)(lVar7 + uVar2 * 8);
      if (param_2 == uVar8) {
        return;
      }
      if (uVar8 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar5 = (ulong *)0x0;
        puVar9 = puVar4;
        do {
          uVar2 = (ulong)((int)uVar2 + iVar6 & uVar1 - 1);
          if ((puVar5 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
            puVar5 = puVar9;
          }
          uVar8 = *(ulong *)(lVar7 + uVar2 * 8);
          iVar6 = iVar6 + 1;
          puVar9 = (ulong *)(lVar7 + uVar2 * 8);
          if (param_2 == uVar8) {
            return;
          }
        } while (uVar8 != 0xfffffffffffffff8);
        puVar4 = puVar5;
        if (puVar5 == (ulong *)0x0) {
          puVar4 = puVar9;
        }
      }
      iVar6 = *(int *)(param_1 + 0x38) + 1;
      if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00e1a880;
      if ((uVar1 - *(int *)(param_1 + 0x3c)) - iVar6 <= uVar1 >> 3) goto LAB_00e1a884;
    }
    *(int *)(param_1 + 0x38) = iVar6;
    if (*puVar4 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    }
    goto LAB_00e1a7e0;
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  lVar7 = *(long *)(param_1 + 0x48);
  if (uVar1 == 0) {
LAB_00e1a7f0:
    uVar1 = uVar1 * 2;
LAB_00e1a7f4:
    FUN_00e1a3fc(param_1 + 0x48,uVar1);
    FUN_00e18f78(param_1 + 0x48,&local_10,&local_8);
    iVar6 = *(int *)(param_1 + 0x50) + 1;
    param_2 = local_10;
    puVar4 = local_8;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar3 >> 9));
    puVar4 = (ulong *)(lVar7 + uVar2 * 8);
    uVar8 = *(ulong *)(lVar7 + uVar2 * 8);
    if (param_2 == uVar8) {
      return;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar5 = (ulong *)0x0;
      puVar9 = puVar4;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar6 & uVar1 - 1);
        if ((puVar5 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar5 = puVar9;
        }
        uVar8 = *(ulong *)(lVar7 + uVar2 * 8);
        iVar6 = iVar6 + 1;
        puVar9 = (ulong *)(lVar7 + uVar2 * 8);
        if (param_2 == uVar8) {
          return;
        }
      } while (uVar8 != 0xfffffffffffffff8);
      puVar4 = puVar5;
      if (puVar5 == (ulong *)0x0) {
        puVar4 = puVar9;
      }
    }
    iVar6 = *(int *)(param_1 + 0x50) + 1;
    if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00e1a7f0;
    if ((uVar1 - *(int *)(param_1 + 0x54)) - iVar6 <= uVar1 >> 3) goto LAB_00e1a7f4;
  }
  *(int *)(param_1 + 0x50) = iVar6;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    *puVar4 = param_2;
    return;
  }
LAB_00e1a7e0:
  *puVar4 = param_2;
  return;
}

