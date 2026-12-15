// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0033d060
// address: 0x33d060
// body: available
// range: 0x33d060-0x33d17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d060(long *param_1,int param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  
  if (*param_1 == 0) {
    if (param_3 == 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else {
    uVar1 = FUN_00334800(param_3,0x20);
    iVar2 = FUN_00334800(param_2,0x20);
    if ((*(ushort *)(param_1 + 2) == uVar1) &&
       ((uint)*(ushort *)((long)param_1 + 0x12) == (iVar2 + 0x3fU & 0xffffffc0))) {
      return;
    }
  }
  pvVar3 = (void *)param_1[3];
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)((long)param_1 + 0x16) = 0;
  if (pvVar3 == (void *)0x0) {
    *(undefined4 *)((long)param_1 + 0x24) = 10;
    pvVar3 = (void *)FUN_003a4720(param_4,0xa0);
    param_1[3] = (long)pvVar3;
    if (pvVar3 == (void *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      return;
    }
  }
  else {
    lVar4 = 0;
    if (*(int *)((long)param_1 + 0x24) != 0) goto LAB_0033d0dc;
    pvVar3 = (void *)FUN_003a4720(param_4,0);
    pvVar3 = memcpy(pvVar3,(void *)param_1[3],(ulong)*(uint *)(param_1 + 4) << 4);
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    param_1[3] = (long)pvVar3;
  }
  lVar4 = (ulong)*(uint *)(param_1 + 4) << 4;
LAB_0033d0dc:
  *(undefined4 *)((long)pvVar3 + lVar4) = 0;
  *(undefined4 *)((long)pvVar3 + lVar4 + 4) = 0;
  *(int *)((long)pvVar3 + lVar4 + 8) = param_2;
  *(int *)((long)pvVar3 + lVar4 + 0xc) = param_3;
  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  return;
}

