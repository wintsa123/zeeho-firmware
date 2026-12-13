// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00ef5ed8
// address: 0xef5ed8
// body: available
// range: 0xef5ed8-0xef6063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00ef5ed8(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong local_18 [2];
  ulong *local_8;
  
  local_18[0] = param_2;
  local_18[0] = FUN_00ef5e50();
  lVar9 = *param_1;
  uVar3 = *(uint *)(lVar9 + 0x1a0);
  lVar5 = *(long *)(lVar9 + 400);
  if (uVar3 == 0) {
LAB_00ef5fec:
    uVar3 = uVar3 * 2;
LAB_00ef5ff0:
    FUN_00ef40b0(lVar9 + 400,uVar3);
    FUN_00ef1a04(lVar9 + 400,local_18,&local_8);
    iVar7 = *(int *)(lVar9 + 0x198) + 1;
    puVar10 = local_8;
  }
  else {
    uVar4 = (ulong)(((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9) & uVar3 - 1);
    puVar8 = (ulong *)(lVar5 + uVar4 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar4 * 0x10);
    puVar10 = puVar8;
    if (local_18[0] == uVar6) {
LAB_00ef5f2c:
      if ((void *)puVar10[1] != (void *)0x0) {
        return (void *)puVar10[1];
      }
      goto LAB_00ef5fa0;
    }
    if (uVar6 != 0xfffffffffffffffc) {
      iVar7 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar4 = (ulong)((int)uVar4 + iVar7 & uVar3 - 1);
        if ((puVar8 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff8)) {
          puVar8 = puVar10;
        }
        iVar7 = iVar7 + 1;
        puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (local_18[0] == uVar6) goto LAB_00ef5f2c;
      } while (uVar6 != 0xfffffffffffffffc);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = puVar10;
      }
    }
    iVar7 = *(int *)(lVar9 + 0x198) + 1;
    if (uVar3 * 3 <= (uint)(iVar7 * 4)) goto LAB_00ef5fec;
    puVar10 = puVar8;
    if ((uVar3 - *(int *)(lVar9 + 0x19c)) - iVar7 <= uVar3 >> 3) goto LAB_00ef5ff0;
  }
  *(int *)(lVar9 + 0x198) = iVar7;
  if (*puVar10 != 0xfffffffffffffffc) {
    *(int *)(lVar9 + 0x19c) = *(int *)(lVar9 + 0x19c) + -1;
  }
  *puVar10 = local_18[0];
  puVar10[1] = 0;
LAB_00ef5fa0:
  uVar1 = FUN_00f04ed0(param_1);
  pvVar2 = operator_new(0x20);
  uVar4 = local_18[0];
  FUN_00f0beb0(pvVar2,uVar1,0x13);
  *(ulong *)((long)pvVar2 + 0x18) = uVar4;
  FUN_00ef4614(pvVar2);
  puVar10[1] = (ulong)pvVar2;
  return pvVar2;
}

