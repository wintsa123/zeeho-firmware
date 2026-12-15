// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00e42e98
// address: 0xe42e98
// body: available
// range: 0xe42e98-0xe42f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e42e98(undefined8 param_1,undefined1 (*param_2) [16],undefined8 param_3,char param_4)

{
  void *__s;
  char cVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  long local_18;
  ulong local_10;
  long local_8;
  
  cVar1 = FUN_00e42aa8(param_1,&local_18,8,param_3);
  if (cVar1 == '\0') {
    return '\0';
  }
  if (local_18 == 0) {
    if (param_4 != '\0') {
      *(undefined8 *)*param_2 = 0;
      *(undefined8 *)(*param_2 + 8) = 0;
      return cVar1;
    }
    if (local_8 == 1) {
      *(undefined8 *)(*param_2 + 8) = 1;
      *(char **)*param_2 = "";
      return cVar1;
    }
    return '\0';
  }
  auVar5 = FUN_00e8f8d0();
  uVar4 = auVar5._8_8_;
  *param_2 = auVar5;
  if (uVar4 < local_10) {
    local_10 = uVar4;
  }
  uVar4 = uVar4 - local_10;
  __s = (void *)(auVar5._0_8_ + local_10);
  *(ulong *)(*param_2 + 8) = uVar4;
  *(void **)*param_2 = __s;
  if (uVar4 == 0xffffffffffffffff) {
    if (param_4 == '\0') {
      return cVar1;
    }
LAB_00e42f1c:
    pvVar2 = memchr(__s,0,uVar4);
    if ((pvVar2 != (void *)0x0) &&
       (uVar3 = (long)pvVar2 - (long)__s, (ulong)((long)pvVar2 - (long)__s) <= uVar4))
    goto LAB_00e42f3c;
  }
  else {
    if (param_4 == '\0') {
      return cVar1;
    }
    if (uVar4 != 0) goto LAB_00e42f1c;
  }
  uVar3 = uVar4;
LAB_00e42f3c:
  *(ulong *)(*param_2 + 8) = uVar3;
  *(void **)*param_2 = __s;
  return cVar1;
}

