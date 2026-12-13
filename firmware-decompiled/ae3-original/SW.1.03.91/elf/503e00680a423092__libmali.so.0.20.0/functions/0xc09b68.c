// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00c09b68
// address: 0xc09b68
// body: available
// range: 0xc09b68-0xc09c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c09b68(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  long *plVar6;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar1 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_00c09c38;
    }
  }
  else {
    uVar1 = param_2 - 1U | param_2 - 1U >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    uVar2 = (uVar1 | uVar1 >> 0x10) + 1;
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar1 = *(uint *)(param_1 + 0x10);
      pvVar5 = operator_new((ulong)uVar2 << 5);
      *(uint *)(param_1 + 0x10) = uVar2;
      *(void **)(param_1 + 8) = pvVar5;
LAB_00c09c38:
      FUN_00c099ac(param_1,pvVar4,(void *)((long)pvVar4 + (ulong)uVar1 * 0x20));
      operator_delete(pvVar4);
      return;
    }
    lVar3 = *(long *)(param_1 + 8);
    if ((lVar3 == -8) || (lVar3 == -0x10)) {
      plVar6 = &local_20;
    }
    else {
      local_18 = *(undefined8 *)(param_1 + 0x10);
      local_10 = *(undefined8 *)(param_1 + 0x18);
      local_8 = *(undefined8 *)(param_1 + 0x20);
      plVar6 = (long *)register0x00000008;
      local_20 = lVar3;
    }
    *param_1 = *param_1 & 0xfe;
    pvVar4 = operator_new((ulong)uVar2 << 5);
    *(uint *)(param_1 + 0x10) = uVar2;
    *(void **)(param_1 + 8) = pvVar4;
    FUN_00c099ac(param_1,&local_20,plVar6);
  }
  return;
}

