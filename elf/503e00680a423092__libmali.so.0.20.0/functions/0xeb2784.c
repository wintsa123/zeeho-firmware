// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_S_create 的调用。
// rea decompile_all
// name: FUN_00eb2784
// address: 0xeb2784
// body: available
// range: 0xeb2784-0xeb28c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb2784(string *param_1,char *param_2,ulong param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *__dest;
  ulong uVar2;
  ulong uVar3;
  char *__src;
  char *__n;
  allocator aaStack_20 [8];
  allocator aaStack_18 [20];
  char local_4 [4];
  
  if (param_2 == (char *)0x0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
  }
  else {
    std::string::string(param_1,param_2,param_3,aaStack_18);
  }
  if ((ulong)param_4 == 0) {
    __src = local_4;
    local_4[0] = '0';
  }
  else {
    __src = local_4 + 1;
    uVar3 = (ulong)param_4;
    do {
      uVar2 = uVar3 / 10;
      __src = __src + -1;
      *__src = (char)uVar3 + (char)uVar2 * -10 + '0';
      uVar3 = uVar2;
    } while (uVar2 != 0);
    if (__src == local_4 + 1) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
      return;
    }
  }
  __n = local_4 + (1 - (long)__src);
  puVar1 = (undefined8 *)std::string::_Rep::_S_create((ulong)__n,0,aaStack_20);
  __dest = puVar1 + 3;
  if (__n == (char *)0x1) {
    *(char *)(puVar1 + 3) = *__src;
  }
  else {
    __dest = memcpy(__dest,__src,(size_t)__n);
  }
  if (puVar1 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar1 + 2) = 0;
    *puVar1 = __n;
    *(char *)((long)puVar1 + (long)(__n + 0x18)) = '\0';
  }
  *(undefined8 **)(param_1 + 8) = __dest;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

