// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0067ab28
// address: 0x67ab28
// body: available
// range: 0x67ab28-0x67ac3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0067ab28(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  bVar2 = *(byte *)(param_1 + 0x150);
  param_2 = param_2 & 0x7fffffff;
  if ((bVar2 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x158);
    if (*(int *)(param_1 + 0x160) == 0) {
      lVar5 = lVar6;
    }
    else {
      uVar7 = *(int *)(param_1 + 0x160) - 1;
      uVar3 = (ulong)(param_2 * 0x25 & uVar7);
      lVar5 = lVar6 + uVar3 * 8;
      uVar1 = *(uint *)(lVar6 + uVar3 * 8);
      if (param_2 != uVar1) {
        if (uVar1 != 0xffffffff) goto LAB_0067ac00;
LAB_0067abe0:
        lVar5 = lVar6 + (ulong)*(uint *)(param_1 + 0x160) * 8;
      }
    }
  }
  else {
    lVar6 = param_1 + 0x158;
    uVar3 = (ulong)(param_2 * 0x25 & 0x1f);
    lVar5 = lVar6 + uVar3 * 8;
    uVar1 = *(uint *)(lVar6 + uVar3 * 8);
    if (param_2 != uVar1) {
      uVar7 = 0x1f;
      if (uVar1 != 0xffffffff) {
LAB_0067ac00:
        iVar4 = 1;
        do {
          uVar1 = (int)uVar3 + iVar4;
          iVar4 = iVar4 + 1;
          uVar3 = (ulong)(uVar1 & uVar7);
          lVar5 = lVar6 + uVar3 * 8;
          uVar1 = *(uint *)(lVar6 + uVar3 * 8);
          if (param_2 == uVar1) goto LAB_0067ab60;
        } while (uVar1 != 0xffffffff);
        if ((bVar2 & 1) == 0) {
          lVar6 = *(long *)(param_1 + 0x158);
          goto LAB_0067abe0;
        }
      }
      lVar5 = param_1 + 600;
    }
LAB_0067ab60:
    if ((bVar2 & 1) != 0) {
      if (lVar5 == param_1 + 600) {
        return 0;
      }
      goto LAB_0067ab78;
    }
    lVar6 = *(long *)(param_1 + 0x158);
  }
  if (lVar5 == lVar6 + (ulong)*(uint *)(param_1 + 0x160) * 8) {
    return 0;
  }
LAB_0067ab78:
  return *(undefined4 *)(lVar5 + 4);
}

