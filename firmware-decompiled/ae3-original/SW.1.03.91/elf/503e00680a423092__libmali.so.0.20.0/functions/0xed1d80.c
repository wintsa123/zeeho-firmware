// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ed1d80
// address: 0xed1d80
// body: available
// range: 0xed1d80-0xed1edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed1d80(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__dest;
  undefined8 uVar2;
  size_t __n;
  undefined8 *puVar4;
  undefined8 *puVar3;
  void *__src;
  long lVar5;
  undefined1 auVar6 [16];
  
  uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  uVar2 = param_2[8];
  FUN_00ecda34(param_1,*param_2,5,param_1 + uVar1 * -0x18,uVar1,0);
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(ushort *)(param_1 + 0x12) =
       *(ushort *)(param_1 + 0x12) & 3 | (*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff) << 2 |
       *(ushort *)(param_1 + 0x12) & 0x8000;
  uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  puVar3 = param_2 + uVar1 * -3;
  if (0 < (long)((uVar1 * 0x18 >> 3) * -0x5555555555555555)) {
    do {
      puVar4 = puVar3 + 3;
      FUN_00780f44(lVar5,*puVar3);
      lVar5 = lVar5 + 0x18;
      puVar3 = puVar4;
    } while (puVar4 != param_2);
  }
  if (*(char *)((long)param_2 + 0x17) < '\0') {
    __src = (void *)FUN_00f0bbd4(param_2);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      auVar6 = FUN_00f0bbd4(param_2);
      __n = (auVar6._0_8_ + auVar6._8_8_) - (long)__src;
    }
    else {
      __n = -(long)__src;
    }
    lVar5 = (long)__n >> 4;
    if (*(char *)(param_1 + 0x17) < '\0') goto LAB_00ed1ec4;
    __dest = (void *)0x0;
  }
  else {
    if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00ed1e4c;
    lVar5 = 0;
    __n = 0;
    __src = (void *)0x0;
LAB_00ed1ec4:
    __dest = (void *)FUN_00f0bbd4(param_1);
  }
  if (lVar5 != 0) {
    memmove(__dest,__src,__n);
  }
LAB_00ed1e4c:
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 1 | *(byte *)((long)param_2 + 0x11) & 0xfe
  ;
  return;
}

