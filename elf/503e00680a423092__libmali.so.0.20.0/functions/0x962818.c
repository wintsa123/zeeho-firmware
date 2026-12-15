// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00962818
// address: 0x962818
// body: available
// range: 0x962818-0x9628a3 inclusive
// range: 0x9628d0-0x962937 inclusive
// range: 0x962a28-0x962a33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00962818(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  FUN_009624c0(param_3,param_1);
  *(int *)(param_1 + 0x10) = param_4;
  iVar1 = FUN_00ff2e58(*(undefined4 *)(param_1 + 0x18));
  uVar2 = iVar1 + param_4;
  if ((*(ulong **)(param_1 + 8) != (ulong *)0x0) &&
     (uVar3 = **(ulong **)(param_1 + 8) & 0xfffffffffffffff8, uVar3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x009628a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_009628a4 + (long)(char)(&DAT_0129023c)[*(uint *)(uVar3 + 8)] * 4))
                      (uVar3 + 8);
    return uVar3;
  }
  if (*(char *)(param_1 + 0x1e) == '\0') {
    puVar4 = *(ulong **)(param_1 + 0x20);
    if (puVar4 == (ulong *)0x0) goto LAB_00962910;
LAB_009628e0:
    uVar3 = *puVar4;
    do {
      puVar4 = (ulong *)(uVar3 & 0xfffffffffffffff8);
      if (puVar4 == (ulong *)0x0) break;
      uVar2 = FUN_00962818(puVar4,param_2,param_3,uVar2);
      uVar3 = *puVar4;
    } while (((uint)uVar3 >> 2 & 1) == 0);
  }
  else {
    puVar4 = *(ulong **)(param_1 + 0x20);
    if (puVar4 != (ulong *)0x0) goto LAB_009628e0;
  }
  uVar2 = uVar2 + 1;
LAB_00962910:
  *(uint *)(param_1 + 0x14) = uVar2 - *(int *)(param_1 + 0x10);
  return (ulong)uVar2;
}

