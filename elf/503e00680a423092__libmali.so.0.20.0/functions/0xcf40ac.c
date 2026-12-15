// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cf40ac
// address: 0xcf40ac
// body: available
// range: 0xcf40ac-0xcf427f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cf40ac(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_18 [2];
  ulong *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x388);
  lVar5 = *(long *)(param_1 + 0x378);
  local_18[0] = param_2;
  if (uVar1 == 0) {
LAB_00cf41f4:
    uVar1 = uVar1 * 2;
LAB_00cf41f8:
    FUN_00809138(param_1 + 0x378,uVar1);
    FUN_00803528(param_1 + 0x378,local_18,&local_8);
    iVar4 = *(int *)(param_1 + 0x380) + 1;
    puVar8 = local_8;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar7 = (ulong *)(lVar5 + uVar2 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
    puVar8 = puVar7;
    if (param_2 == uVar6) {
LAB_00cf40f0:
      if ((int)puVar8[1] != 0) {
        return (int)puVar8[1] + -1;
      }
      goto LAB_00cf4168;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar4 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar4 & uVar1 - 1);
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar8;
        }
        iVar4 = iVar4 + 1;
        puVar8 = (ulong *)(lVar5 + uVar2 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
        if (param_2 == uVar6) goto LAB_00cf40f0;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 == (ulong *)0x0) {
        puVar7 = puVar8;
      }
    }
    iVar4 = *(int *)(param_1 + 0x380) + 1;
    if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00cf41f4;
    puVar8 = puVar7;
    if ((uVar1 - *(int *)(param_1 + 900)) - iVar4 <= uVar1 >> 3) goto LAB_00cf41f8;
  }
  *(int *)(param_1 + 0x380) = iVar4;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + -1;
  }
  *puVar8 = local_18[0];
  *(undefined4 *)(puVar8 + 1) = 0;
LAB_00cf4168:
  lVar5 = *(long *)(local_18[0] + 8);
  while( true ) {
    if (lVar5 == 0) {
      *(undefined4 *)(puVar8 + 1) = 1;
      return 0;
    }
    lVar3 = FUN_00f0b6b8(lVar5);
    if ((byte)(*(char *)(lVar3 + 0x10) - 0x19U) < 10) break;
    lVar5 = *(long *)(lVar5 + 8);
  }
  iVar4 = 0;
  while (lVar5 = *(long *)(lVar5 + 8), lVar5 != 0) {
    while (lVar3 = FUN_00f0b6b8(lVar5), (byte)(*(char *)(lVar3 + 0x10) - 0x19U) < 10) {
      lVar5 = *(long *)(lVar5 + 8);
      iVar4 = iVar4 + 1;
      if (lVar5 == 0) goto LAB_00cf41c0;
    }
  }
LAB_00cf41c0:
  *(int *)(puVar8 + 1) = iVar4 + 2;
  return iVar4 + 1;
}

