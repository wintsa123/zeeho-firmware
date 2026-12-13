// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003ab160
// address: 0x3ab160
// body: available
// range: 0x3ab160-0x3ab24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ab208 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_003ab160(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined *puVar6;
  
  plVar4 = *(long **)(param_1 + 0x30);
  if (((uint)plVar4[5] >> 0xc & 1) == 0) {
    return param_1;
  }
  if (4 < *(uint *)(plVar4 + 4)) {
    pthread_mutex_lock((pthread_mutex_t *)(*plVar4 + 0x18));
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x3ab224);
    (*pcVar2)();
  }
  lVar5 = *plVar4;
  puVar6 = (&PTR_PTR_0139be10)[*(uint *)(plVar4 + 4)];
  pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x18));
  (**(code **)(puVar6 + 0x48))(*(undefined8 *)(param_1 + 0x38),param_2,param_3,param_4);
  if (*(long *)(lVar5 + 0x80240) == 0) {
    if (*(long *)(lVar5 + 0x80248) == 0) goto LAB_003ab1f4;
    cVar1 = *(char *)(lVar5 + 0x80262);
  }
  else {
    cVar1 = *(char *)(lVar5 + 0x80262);
  }
  if ((cVar1 != '\0') && (*(char *)(lVar5 + 0x80261) == '\0')) {
    sem_post((sem_t *)(lVar5 + 0x80218));
    *(undefined1 *)(lVar5 + 0x80261) = 1;
  }
LAB_003ab1f4:
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x18));
  return (ulong)uVar3;
}

