// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00371d20
// address: 0x371d20
// body: available
// range: 0x371d20-0x371e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00371d20(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  void *__s;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint local_4;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  FUN_00368640(param_2);
  do {
    cVar2 = FUN_00368960(param_2);
    while( true ) {
      if (cVar2 == '\0') {
        return 0;
      }
      local_4 = 0;
      plVar3 = (long *)FUN_003687e0(param_2,&local_4);
      if (plVar3[2] == 0) break;
      uVar1 = 1 << (ulong)(local_4 & 0x1f);
      uVar7 = 0;
      uVar5 = 0;
      uVar4 = 0;
      do {
        lVar6 = uVar4 * 0x20;
        uVar7 = uVar7 + 1;
        cVar2 = FUN_00369140(param_2,*plVar3 + lVar6);
        uVar4 = (ulong)uVar7;
        if ((cVar2 != '\0') &&
           ((lVar6 = *(long *)(*plVar3 + lVar6), (*(byte *)(lVar6 + 0x84) & uVar1) != 0 ||
            ((*(byte *)(lVar6 + 0x85) & uVar1) != 0)))) {
          uVar5 = uVar5 + *(int *)(lVar6 + 0x74);
        }
      } while (uVar4 < (ulong)plVar3[2]);
      if (uVar5 == 0) break;
      __s = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar5 * 0xc);
      if (__s == (void *)0x0) {
        param_3[local_4] = 0;
        *(uint *)((long)param_4 + (ulong)local_4 * 4) = uVar5;
        return 2;
      }
      memset(__s,0,(ulong)uVar5 * 0xc);
      param_3[local_4] = __s;
      *(uint *)((long)param_4 + (ulong)local_4 * 4) = uVar5;
      cVar2 = FUN_00368960(param_2);
    }
  } while( true );
}

