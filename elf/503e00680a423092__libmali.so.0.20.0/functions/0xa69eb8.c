// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00a69eb8
// address: 0xa69eb8
// body: available
// range: 0xa69eb8-0xa69ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a69eb8(long param_1,long param_2)

{
  void *pvVar1;
  code *pcVar2;
  char cVar3;
  void *__s;
  undefined8 *puVar4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  __s = *(void **)(param_1 + 0x2f8);
  pvVar1 = (void *)((long)__s + (ulong)*(uint *)(param_1 + 0x300) * 4);
  if (__s != pvVar1) {
    memset(__s,0,((long)pvVar1 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
  }
  if ((int)(*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 3) == 1) {
    local_90 = auStack_80;
    local_a0 = 0;
    local_98 = 0;
    local_84 = 4;
    local_88 = 0;
    pcVar2 = *(code **)(**(long **)(param_1 + 0x70) + 0xe8);
    if (pcVar2 != (code *)&LAB_00661620) {
      cVar3 = (*pcVar2)(*(long **)(param_1 + 0x70),param_2,&local_a0,&local_98,&local_90,0);
      if ((cVar3 == '\0') && (local_88 == 0)) {
        FUN_00a69eb8(param_1,**(undefined8 **)(param_2 + 0x40));
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
    }
  }
  puVar4 = *(undefined8 **)(param_2 + 0x20);
  while( true ) {
    if ((undefined8 *)(param_2 + 0x18) == puVar4) {
      return;
    }
    FUN_00a69dc8(param_1,puVar4,1);
    if (puVar4 == (undefined8 *)0x0) break;
    if (((uint)*puVar4 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar4 + 0x36) >> 3 & 1) != 0) {
        puVar4 = (undefined8 *)puVar4[1];
      }
    }
    puVar4 = (undefined8 *)puVar4[1];
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0xa69f68);
  (*pcVar2)();
}

