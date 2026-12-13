// 功能：功能未能确认；函数体调用了 FUN_00513ce0、FUN_00512fa0。
// rea decompile_all
// name: FUN_00426760
// address: 0x426760
// body: available
// range: 0x426760-0x4268a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426760(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  
  lVar4 = *(long *)(param_2 + 0x30);
  if ((*(uint *)(lVar4 + 0x68) & 0x18000) == 0) {
    piVar5 = *(int **)(lVar4 + 0x20);
    iVar1 = *piVar5;
    if (iVar1 == 0xc) {
      piVar5 = *(int **)(piVar5 + 2);
      iVar1 = *piVar5;
    }
    uVar2 = 0;
    if (iVar1 == 10) {
      uVar2 = 0;
      plVar6 = *(long **)(piVar5 + 8);
      if (plVar6 != (long *)0x0) {
        do {
          if ((*(uint *)(plVar6 + 0xb) & 0x18000) != 0) {
            lVar4 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar4 + 0x10),
                                 *(undefined8 *)(lVar4 + 0x18));
            lVar3 = FUN_00513ce0(*param_1,plVar6[0xc],plVar6[0xd]);
            if (lVar4 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            if (lVar3 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Interpolation qualifiers can be used only for fragment inputs or vertex outputs, found for member \'%s\' of \'%s\'\n"
                         ,lVar3,lVar4);
            return 1;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        uVar2 = 0;
      }
    }
  }
  else {
    lVar4 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 0x18));
    if (lVar4 == 0) {
      FUN_00512fa0(param_1[2]);
    }
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "Interpolation qualifiers can be used only for fragment inputs or vertex outputs, found for \'%s\'\n"
                 ,lVar4);
    uVar2 = 1;
  }
  return uVar2;
}

