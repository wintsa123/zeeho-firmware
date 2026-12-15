// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00976494
// address: 0x976494
// body: available
// range: 0x976494-0x9766b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00976494(long param_1,long param_2,ulong param_3,long *param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_50 [8];
  ulong local_48;
  undefined1 auStack_38 [8];
  ulong local_30;
  long local_20;
  ulong local_18;
  long local_10;
  long lStack_8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar4 = param_2;
    do {
      lVar7 = (lVar4 + 1) * 2;
      lVar5 = (lVar4 + 1) * 0x40;
      FUN_00ea56c4(auStack_38,*(undefined8 *)(*(long *)(param_1 + lVar5) + 0x18),
                   *(undefined8 *)(*(long *)(param_1 + lVar5) + 0x20));
      uVar2 = local_30;
      lVar3 = *(long *)(param_1 + lVar5 + -0x20);
      FUN_00ea56c4(&local_20,*(undefined8 *)(lVar3 + 0x18),*(undefined8 *)(lVar3 + 0x20));
      plVar1 = (long *)(param_1 + lVar4 * 0x20);
      if (uVar2 < local_18) {
        lVar7 = lVar7 + -1;
        lVar5 = lVar7 * 0x20;
      }
      plVar6 = (long *)(param_1 + lVar5);
      lVar4 = plVar6[1];
      *plVar1 = *plVar6;
      plVar1[1] = lVar4;
      lVar4 = plVar6[3];
      plVar1[2] = plVar6[2];
      plVar1[3] = lVar4;
      lVar4 = lVar7;
    } while (lVar7 < lVar8);
    if ((param_3 & 1) == 0) goto LAB_00976558;
LAB_0097656c:
    local_20 = *param_4;
    local_18 = param_4[1];
    local_10 = param_4[2];
    lStack_8 = param_4[3];
    lVar8 = *param_4;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_18 = param_4[1];
      local_10 = param_4[2];
      lStack_8 = param_4[3];
      lVar8 = *param_4;
      plVar6 = (long *)(param_1 + param_2 * 0x20);
      goto LAB_00976588;
    }
    plVar6 = (long *)(param_1 + param_2 * 0x20);
    lVar7 = param_2;
LAB_00976558:
    if (lVar7 != (long)(param_3 - 2) / 2) goto LAB_0097656c;
    lVar4 = lVar7 + 1;
    lVar8 = *param_4;
    lVar7 = lVar4 * 2 + -1;
    lVar4 = param_1 + lVar4 * 0x40;
    lVar5 = *(long *)(lVar4 + -0x18);
    *plVar6 = *(long *)(lVar4 + -0x20);
    plVar6[1] = lVar5;
    local_20 = *param_4;
    local_18 = param_4[1];
    lVar5 = *(long *)(lVar4 + -8);
    plVar6[2] = *(long *)(lVar4 + -0x10);
    plVar6[3] = lVar5;
    local_10 = param_4[2];
    lStack_8 = param_4[3];
    plVar6 = (long *)(param_1 + lVar7 * 0x20);
  }
  if (param_2 < lVar7) {
    while( true ) {
      lVar5 = (lVar7 + -1) / 2;
      lVar4 = *(long *)(param_1 + lVar5 * 0x20);
      plVar6 = (long *)(param_1 + lVar5 * 0x20);
      FUN_00ea56c4(auStack_50,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
      uVar2 = local_48;
      FUN_00ea56c4(auStack_38,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
      plVar1 = (long *)(param_1 + lVar7 * 0x20);
      if (local_30 <= uVar2) break;
      lVar7 = plVar6[1];
      *plVar1 = *plVar6;
      plVar1[1] = lVar7;
      lVar7 = plVar6[3];
      plVar1[2] = plVar6[2];
      plVar1[3] = lVar7;
      if (lVar5 <= param_2) goto LAB_00976588;
      lVar7 = lVar5;
    }
    plVar6 = plVar1;
  }
LAB_00976588:
  plVar6[2] = local_10;
  plVar6[3] = lStack_8;
  *plVar6 = lVar8;
  plVar6[1] = local_18;
  return;
}

