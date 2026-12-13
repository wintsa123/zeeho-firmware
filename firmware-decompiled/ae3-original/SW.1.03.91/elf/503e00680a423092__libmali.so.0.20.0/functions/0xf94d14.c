// 功能：功能未能确认；通过 *param_1 + 0xa0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f94d14
// address: 0xf94d14
// body: available
// range: 0xf94d14-0xf94e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f94d14(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  ulong *puVar4;
  long lVar5;
  
  lVar5 = *(long *)(*(long *)(param_1[1] + 0x20) + 0x10);
  if (*(code **)(*param_1 + 0xa0) != FUN_00f94870) {
                    /* WARNING: Could not recover jumptable at 0x00f94de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa0))(param_1,lVar5,0);
    return;
  }
  lVar1 = param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20;
  *(long *)(lVar1 + -0x10) = *(long *)(lVar1 + -0x20);
  *(long *)(lVar1 + -8) = *(long *)(lVar1 + -0x18);
  if ((lVar5 == *(long *)(lVar1 + -0x20)) && (*(long *)(lVar1 + -0x18) == 0)) {
    return;
  }
  (**(code **)(*param_1 + 0x98))(param_1,lVar5,0);
  lVar1 = param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20;
  *(long *)(lVar1 + -0x20) = lVar5;
  *(undefined8 *)(lVar1 + -0x18) = 0;
  puVar4 = *(ulong **)(lVar5 + 8);
  if (puVar4 == (ulong *)0x0) {
    return;
  }
  puVar3 = (undefined *)(*puVar4 & 0xfffffffffffffff8);
  if (puVar3 == (undefined *)0x0) {
    if ((*(byte *)((long)puVar4 + 9) & 0xc) != 8) goto LAB_00f94de4;
    *(byte *)(puVar4 + 1) = (byte)puVar4[1] | 4;
    uVar2 = FUN_00f7ffc8(puVar4[3]);
    *puVar4 = uVar2 | *puVar4 & 7;
    if (uVar2 == 0) goto LAB_00f94de4;
    puVar3 = (undefined *)(uVar2 & 0xfffffffffffffff8);
    if ((puVar3 == (undefined *)0x0) && ((*(byte *)((long)puVar4 + 9) & 0xc) == 8)) {
      *(byte *)(puVar4 + 1) = (byte)puVar4[1] | 4;
      puVar3 = (undefined *)FUN_00f7ffc8(puVar4[3]);
      *puVar4 = (ulong)puVar3 | *puVar4 & 7;
    }
  }
  if (PTR_DAT_013bca28 != puVar3) {
    return;
  }
LAB_00f94de4:
  (**(code **)(*param_1 + 0xb0))(param_1,puVar4,0);
  return;
}

