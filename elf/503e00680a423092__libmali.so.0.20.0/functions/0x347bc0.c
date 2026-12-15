// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00347bc0
// address: 0x347bc0
// body: available
// range: 0x347bc0-0x347d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00347bc0(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    if ((*(long *)(param_1 + 0x4a8) == 0) ||
       (lVar4 = *(long *)(param_1 + 0x4a8) + -0x4a0, lVar4 == 0)) goto LAB_00347ca0;
  }
  else {
    uVar2 = FUN_00347bc0();
    if ((*(long *)(param_1 + 0x4a8) == 0) ||
       (lVar4 = *(long *)(param_1 + 0x4a8) + -0x4a0, lVar4 == 0)) {
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      goto LAB_00347ca0;
    }
  }
  do {
    uVar2 = 0;
    puVar7 = *(undefined8 **)(param_1 + 0x70);
    do {
      if (puVar7 == (undefined8 *)0x0) break;
      puVar5 = (undefined8 *)*puVar7;
      uVar6 = ~(uint)*(ushort *)(puVar7 + 1) & 0xffff;
      if (uVar6 == 0) {
        uVar2 = 0;
      }
      else {
        do {
          uVar3 = (ulong)((int)LZCOUNT(uVar6) - 0x10);
          uVar6 = uVar6 ^ 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar6) & 0x1f);
          if (puVar7[uVar3 * 4 + 3] == 0) {
            uVar2 = FUN_003466c0(lVar4,puVar7[uVar3 * 4 + 2],0,
                                 *(undefined4 *)(puVar7 + uVar3 * 4 + 5));
            iVar1 = (int)uVar2;
          }
          else {
            uVar2 = FUN_003466c0(lVar4,puVar7[uVar3 * 4 + 2],
                                 *(undefined8 *)(puVar7[uVar3 * 4 + 3] + 0x10),
                                 *(undefined4 *)(puVar7 + uVar3 * 4 + 5));
            iVar1 = (int)uVar2;
          }
        } while ((iVar1 == 0) && (uVar6 != 0));
      }
      puVar7 = puVar5;
    } while ((int)uVar2 == 0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  } while ((*(long *)(lVar4 + 0x4a0) != 0) &&
          (lVar4 = *(long *)(lVar4 + 0x4a0) + -0x4a0, lVar4 != 0));
LAB_00347ca0:
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x28) = 100;
  FUN_00347960(param_1,param_1 + 0x70);
  for (lVar4 = *(long *)(param_1 + 0x18); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
    *(undefined2 *)(lVar4 + 0x24) = *(undefined2 *)(lVar4 + 0x24);
  }
  return 0;
}

