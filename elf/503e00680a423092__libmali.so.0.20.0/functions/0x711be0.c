// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00711be0
// address: 0x711be0
// body: available
// range: 0x711be0-0x711d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00711be0(long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  char *__dest;
  ulong __n;
  char *pcVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  
  uVar2 = thunk_FUN_010210a8();
  lVar3 = FUN_010208bc(uVar2,param_2 * 2);
  auVar6 = (**(code **)(*(long *)(param_1 + 0x1a8) + 0x10))(param_1 + 0x1a8);
  __n = auVar6._8_8_;
  pcVar4 = *(char **)(lVar3 + 0x10);
  __dest = *(char **)(lVar3 + 0x18);
  if ((ulong)((long)pcVar4 - (long)__dest) < __n) {
    lVar3 = FUN_0101f278(lVar3,auVar6._0_8_,__n);
    pcVar4 = *(char **)(lVar3 + 0x10);
    __dest = *(char **)(lVar3 + 0x18);
LAB_00711c38:
    if (pcVar4 == __dest) {
LAB_00711cd0:
      FUN_0101f278(lVar3,"\n",1);
      goto LAB_00711c58;
    }
  }
  else {
    if (__n == 0) goto LAB_00711c38;
    memcpy(__dest,auVar6._0_8_,__n);
    __dest = (char *)(*(long *)(lVar3 + 0x18) + __n);
    *(char **)(lVar3 + 0x18) = __dest;
    if (*(char **)(lVar3 + 0x10) == __dest) goto LAB_00711cd0;
  }
  *__dest = '\n';
  *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
LAB_00711c58:
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0x20) * 3;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 3) {
    (**(code **)(*(long *)*puVar5 + 0x80))((long *)*puVar5,param_2 + 1);
  }
  return;
}

