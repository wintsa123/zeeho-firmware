// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ecf40c
// address: 0xecf40c
// body: available
// range: 0xecf40c-0xecf4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ecf40c(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((*(long *)(param_1 + 0x30) == 0) && (-1 < *(short *)(param_1 + 0x12))) {
    return;
  }
  lVar2 = FUN_00efc268(param_1,2);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 3)) {
    if ((**(char **)(lVar2 + -0x18) == '\0') &&
       ((auVar6 = FUN_00ef0c6c(), auVar6._8_8_ == 0xe &&
        (iVar1 = memcmp(auVar6._0_8_,"branch_weights",0xe), iVar1 == 0)))) {
      puVar3 = (undefined8 *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8);
      local_18 = *puVar3;
      local_10 = puVar3[2];
      local_8 = *(undefined8 *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 8);
      uVar4 = *(ulong *)(lVar2 + 0x10);
      if (((uint)uVar4 >> 2 & 1) == 0) {
        uVar4 = uVar4 & 0xfffffffffffffff8;
      }
      else {
        uVar4 = *(ulong *)(uVar4 & 0xfffffffffffffff8);
      }
      uVar5 = FUN_00ef5c94(uVar4,&local_18,3,0,1);
      FUN_00efbf54(param_1,2,uVar5);
      return;
    }
  }
  return;
}

