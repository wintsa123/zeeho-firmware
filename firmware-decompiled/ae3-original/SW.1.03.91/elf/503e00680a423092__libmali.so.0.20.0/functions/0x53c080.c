// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0053c080
// address: 0x53c080
// body: available
// range: 0x53c080-0x53c243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053c080(long param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  if (*(char *)(param_1 + 10) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x24);
    lVar8 = *(long *)(param_1 + 0x30);
    uVar4 = param_2 * 0x9e406cb5 >> ((ulong)(0x20 - *(int *)(param_1 + 0x28)) & 0x3f);
    uVar5 = uVar1 & (uint)uVar4;
    lVar7 = lVar8 + (long)(int)uVar5 * 0x28;
    if (param_2 == *(ulong *)(lVar7 + 8)) {
LAB_0053c108:
      if (*(int *)(lVar7 + 0x20) == 1) {
        uVar3 = *(undefined8 *)(lVar7 + 0x10);
        if (*(uint *)(param_1 + 0x38) == uVar5) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(lVar7 + 0x18);
        }
        if (*(uint *)(param_1 + 0x3c) == uVar5) {
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(lVar7 + 0x1c);
        }
        if (*(int *)(lVar7 + 0x18) != -1) {
          *(undefined4 *)(lVar8 + (long)*(int *)(lVar7 + 0x18) * 0x28 + 0x1c) =
               *(undefined4 *)(lVar7 + 0x1c);
        }
        if (*(int *)(lVar7 + 0x1c) != -1) {
          *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)*(int *)(lVar7 + 0x1c) * 0x28 + 0x18) =
               *(undefined4 *)(lVar7 + 0x18);
        }
        *(undefined8 *)(lVar7 + 0x10) = 0;
        *(undefined4 *)(lVar7 + 0x18) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x1c) = 0xffffffff;
        uVar2 = 0;
        *(undefined4 *)(lVar7 + 0x20) = 2;
        *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
        goto LAB_0053c098;
      }
    }
    else {
      iVar6 = *(int *)(lVar7 + 0x20);
      if (iVar6 != 0) {
        uVar10 = uVar1 & (uint)(param_2 >> 6);
        if ((uVar10 & 1) == 0) {
          uVar10 = uVar10 + 1 & uVar1;
        }
        uVar9 = 0xffffffff;
        do {
          if ((uVar9 == 0xffffffff) && (iVar6 == 2)) {
            uVar9 = uVar5;
          }
          uVar5 = uVar5 + uVar10 & uVar1;
          lVar7 = lVar8 + (long)(int)uVar5 * 0x28;
          if ((param_2 == *(ulong *)(lVar7 + 8)) &&
             (uVar4 == *(ulong *)(lVar8 + (long)(int)uVar5 * 0x28))) goto LAB_0053c108;
          iVar6 = *(int *)(lVar7 + 0x20);
        } while (iVar6 != 0);
        if (uVar9 != 0xffffffff) {
          lVar7 = lVar8 + (long)(int)uVar9 * 0x28;
          uVar5 = uVar9;
          goto LAB_0053c108;
        }
      }
    }
  }
  else if ((*(short *)(param_1 + 8) != 0) && (*(ulong *)(param_1 + 0x20) == param_2)) {
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
    uVar2 = 0;
    goto LAB_0053c098;
  }
  uVar3 = 0;
  uVar2 = 3;
LAB_0053c098:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = uVar3;
  }
  return uVar2;
}

