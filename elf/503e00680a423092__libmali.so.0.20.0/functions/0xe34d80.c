// 功能：功能未能确认；可见对 std::string::string、memcpy 的调用。
// rea decompile_all
// name: FUN_00e34d80
// address: 0xe34d80
// body: available
// range: 0xe34d80-0xe34ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe34e30 to 0xe34ba8 FUN_00e34ba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e34d80(void *param_1,void *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  
  *(undefined4 *)((long)param_1 + 0x80) = 0;
  *(undefined8 *)((long)param_1 + 0x70) = 0;
  *(undefined4 *)((long)param_1 + 0x78) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  operator_delete((void *)0x0);
  uVar1 = *(uint *)((long)param_2 + 0x80);
  *(uint *)((long)param_1 + 0x80) = uVar1;
  if (uVar1 == 0) {
    *(undefined8 *)((long)param_1 + 0x70) = 0;
    *(undefined4 *)((long)param_1 + 0x78) = 0;
    *(undefined4 *)((long)param_1 + 0x7c) = 0;
  }
  else {
    pvVar2 = operator_new((ulong)uVar1 << 4);
    *(void **)((long)param_1 + 0x70) = pvVar2;
    *(undefined4 *)((long)param_1 + 0x78) = *(undefined4 *)((long)param_2 + 0x78);
    *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)param_2 + 0x7c);
    if (*(int *)((long)param_1 + 0x80) != 0) {
      lVar5 = 0;
      uVar6 = 0;
      uVar3 = **(undefined4 **)((long)param_2 + 0x70);
      if (pvVar2 == (void *)0x0) goto LAB_00e34ec8;
      do {
        *(undefined4 *)((long)pvVar2 + lVar5) = uVar3;
        piVar4 = (int *)(*(long *)((long)param_1 + 0x70) + lVar5);
        while( true ) {
          if (1 < *piVar4 + 2U) {
            std::string::string((string *)(piVar4 + 2),
                                (string *)(*(long *)((long)param_2 + 0x70) + lVar5 + 8));
          }
          uVar6 = uVar6 + 1;
          lVar5 = lVar5 + 0x10;
          if (*(uint *)((long)param_1 + 0x80) <= uVar6) goto LAB_00e34dc8;
          pvVar2 = *(void **)((long)param_1 + 0x70);
          uVar3 = *(undefined4 *)(*(long *)((long)param_2 + 0x70) + lVar5);
          if ((long)pvVar2 + lVar5 != 0) break;
LAB_00e34ec8:
          piVar4 = (int *)0x0;
        }
      } while( true );
    }
  }
LAB_00e34dc8:
  *(undefined1 *)((long)param_1 + 0x88) = *(undefined1 *)((long)param_2 + 0x88);
  *(undefined1 *)((long)param_1 + 0x89) = *(undefined1 *)((long)param_2 + 0x89);
  *(undefined1 *)((long)param_1 + 0x8a) = *(undefined1 *)((long)param_2 + 0x8a);
  *(undefined8 *)((long)param_1 + 0x90) = 0;
  *(undefined8 *)((long)param_1 + 0x98) = 0;
  *(undefined8 *)((long)param_1 + 0xa0) = 0;
  *(undefined8 *)((long)param_1 + 0xa8) = 0;
  *(undefined8 *)((long)param_1 + 0xb0) = 0;
  *(undefined8 *)((long)param_1 + 0xb8) = 0;
  memcpy(param_1,param_2,0x6c);
  FUN_00e34ba8((long)param_1 + 0x90,(long)param_2 + 0x90);
  FUN_00e34ba8((long)param_1 + 0xa8,(long)param_2 + 0xa8);
  return;
}

