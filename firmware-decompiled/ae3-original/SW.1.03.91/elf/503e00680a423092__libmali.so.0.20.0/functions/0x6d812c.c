// 功能：功能未能确认；可见对 std::string::append、std::string::string 的调用。
// rea decompile_all
// name: FUN_006d812c
// address: 0x6d812c
// body: available
// range: 0x6d812c-0x6d835b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d8294) */
/* WARNING: Removing unreachable block (ram,0x006d82d0) */
/* WARNING: Removing unreachable block (ram,0x006d82a0) */
/* WARNING: Removing unreachable block (ram,0x006d8308) */
/* WARNING: Removing unreachable block (ram,0x006d8334) */
/* WARNING: Removing unreachable block (ram,0x006d8348) */
/* WARNING: Removing unreachable block (ram,0x006d82c4) */

string * FUN_006d812c(string *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  bool bVar5;
  string *this;
  int *piVar6;
  undefined2 *puVar7;
  undefined1 auVar8 [16];
  allocator aaStack_30 [8];
  undefined1 *local_28;
  undefined2 *local_20;
  uint local_18;
  undefined2 auStack_10 [8];
  
  FUN_006d7edc(&local_20);
  puVar1 = local_20 + local_18;
  *(undefined1 **)param_1 = &DAT_0140e830;
  if (local_20 != puVar1) {
    puVar7 = local_20;
    do {
      while( true ) {
        uVar3 = *puVar7;
        this = (string *)std::string::append(param_1,".",1);
        auVar8 = FUN_006d8b98(uVar3);
        if (auVar8._0_8_ == (char *)0x0) {
          local_28 = &DAT_0140e830;
          std::string::append(this,(string *)&local_28);
        }
        else {
          std::string::string((string *)&local_28,auVar8._0_8_,auVar8._8_8_,aaStack_30);
          std::string::append(this,(string *)&local_28);
        }
        if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) break;
LAB_006d81bc:
        puVar7 = puVar7 + 1;
        if (puVar1 == puVar7) goto LAB_006d8264;
      }
      piVar6 = (int *)(local_28 + -8);
      do {
        iVar2 = *piVar6;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar5) {
          *piVar6 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (0 < iVar2) goto LAB_006d81bc;
      puVar7 = puVar7 + 1;
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    } while (puVar1 != puVar7);
  }
LAB_006d8264:
  if (local_20 != auStack_10) {
    free(local_20);
  }
  return param_1;
}

