// 功能：功能未能确认；可见对 osup_sync_object_init、osup_sync_object_term 的调用。
// rea decompile_all
// name: FUN_003b3da0
// address: 0x3b3da0
// body: available
// range: 0x3b3da0-0x3b3ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b3da0(void)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  
  uVar6 = 0;
  do {
    lVar5 = uVar6 * 0xa8;
    (&DAT_013db5b8)[uVar6 * 0x2a] = 0;
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    iVar3 = osup_sync_object_init(&DAT_013db5d8 + lVar5);
    if (0x1f < uVar1) break;
  } while (iVar3 == 0);
  if (iVar3 != 0) {
    while (uVar1 != 0) {
      osup_sync_object_term(&DAT_013db5d8 + uVar6 * 0xa8);
      uVar1 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar1;
    }
    uVar4 = 3;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    return uVar4;
  }
  iVar3 = sem_init((sem_t *)&DAT_013dcab8,0,0x20);
  if (iVar3 == 0) {
    iVar3 = osup_sync_object_init(&DAT_013dcad8);
    if (iVar3 == 0) {
      DAT_013dcb4c = 0;
      DAT_013dcb48 = 0;
      iVar3 = pthread_create(&DAT_013dcb40,(pthread_attr_t *)0x0,FUN_003b35a0,&DAT_013db5b8);
      if (iVar3 == 0) {
        return 0;
      }
      osup_sync_object_term(&DAT_013dcad8);
    }
    sem_destroy((sem_t *)&DAT_013dcab8);
  }
  puVar7 = &DAT_013db5d8;
  do {
    puVar2 = puVar7 + 0xa8;
    osup_sync_object_term(puVar7);
    puVar7 = puVar2;
  } while (puVar2 != &DAT_013dcad8);
  return 3;
}

