// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b5778c
// address: 0xb5778c
// body: available
// range: 0xb5778c-0xb57883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5778c(long *param_1,ulong param_2,long param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[6] = 0;
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)((long)param_1 + 0xc) = 0x10;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  lVar5 = *(long *)(param_3 + 0x88);
  plVar4 = *(long **)(param_3 + 0x80);
  lVar3 = (ulong)*(ushort *)
                  (*(long *)(*(ulong *)(*(long *)(*(long *)(lVar5 + 0x28) + 0x18) +
                                       (param_2 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) + 0x18)
          * 0x18;
  lVar1 = *param_4 + lVar3;
  if ((int)param_4[1] != *(int *)(*param_4 + lVar3)) {
    FUN_00aca92c(param_4);
  }
  lVar3 = *(long *)(lVar1 + 0x10);
  param_1[7] = (ulong)*(uint *)(lVar1 + 4);
  param_1[6] = lVar3;
  cVar2 = (**(code **)(*plVar4 + 0xf8))
                    (plVar4,param_2 & 0xffffffff,param_1[6],param_1[7],param_1,lVar5,param_3,param_5
                    );
  if (cVar2 != '\0') {
    *(undefined1 *)((long)param_1 + 0x44) = 1;
  }
  *(int *)(param_1 + 8) = -(int)param_1[1];
  return;
}

