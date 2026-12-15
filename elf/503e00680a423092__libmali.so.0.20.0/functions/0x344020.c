// 功能：功能未能确认；函数体调用了 FUN_00343960、FUN_00344020。
// rea decompile_all
// name: FUN_00344020
// address: 0x344020
// body: available
// range: 0x344020-0x344203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00344020(long param_1,undefined8 param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar7 = *(long **)(param_1 + 0x4a8);
  do {
    if ((plVar7 == (long *)0x0) || (plVar7 == (long *)0x4a0)) {
      return '\0';
    }
    cVar1 = FUN_00343960(plVar7[-0x43],param_2);
    if (cVar1 != '\0') {
      return cVar1;
    }
    for (plVar8 = (long *)plVar7[1]; (plVar8 != (long *)0x0 && (plVar8 != (long *)0x4a0));
        plVar8 = (long *)*plVar8) {
      cVar1 = FUN_00343960(plVar8[-0x43],param_2);
      if (cVar1 != '\0') {
        return cVar1;
      }
      for (plVar9 = (long *)plVar8[1]; (plVar9 != (long *)0x0 && (plVar9 != (long *)0x4a0));
          plVar9 = (long *)*plVar9) {
        cVar1 = FUN_00343960(plVar9[-0x43],param_2);
        if (cVar1 != '\0') {
          return cVar1;
        }
        for (plVar6 = (long *)plVar9[1]; (plVar6 != (long *)0x0 && (plVar6 != (long *)0x4a0));
            plVar6 = (long *)*plVar6) {
          cVar1 = FUN_00343960(plVar6[-0x43],param_2);
          if (cVar1 != '\0') {
            return cVar1;
          }
          for (plVar5 = (long *)plVar6[1]; (plVar5 != (long *)0x0 && (plVar5 != (long *)0x4a0));
              plVar5 = (long *)*plVar5) {
            cVar1 = FUN_00343960(plVar5[-0x43],param_2);
            if (cVar1 != '\0') {
              return cVar1;
            }
            for (plVar4 = (long *)plVar5[1]; (plVar4 != (long *)0x0 && (plVar4 != (long *)0x4a0));
                plVar4 = (long *)*plVar4) {
              cVar1 = FUN_00343960(plVar4[-0x43],param_2);
              if (cVar1 != '\0') {
                return cVar1;
              }
              for (plVar3 = (long *)plVar4[1]; (plVar3 != (long *)0x0 && (plVar3 != (long *)0x4a0));
                  plVar3 = (long *)*plVar3) {
                cVar1 = FUN_00343960(plVar3[-0x43],param_2);
                if (cVar1 != '\0') {
                  return cVar1;
                }
                for (plVar2 = (long *)plVar3[1];
                    (plVar2 != (long *)0x0 && (plVar2 != (long *)0x4a0)); plVar2 = (long *)*plVar2)
                {
                  cVar1 = FUN_00343960(plVar2[-0x43],param_2);
                  if (cVar1 != '\0') {
                    return cVar1;
                  }
                  for (plVar10 = (long *)plVar2[1];
                      (plVar10 != (long *)0x0 && (plVar10 + -0x94 != (long *)0x0));
                      plVar10 = (long *)*plVar10) {
                    cVar1 = FUN_00343960(plVar10[-0x43],param_2);
                    if (cVar1 != '\0') {
                      return cVar1;
                    }
                    cVar1 = FUN_00344020(plVar10 + -0x94,param_2);
                    if (cVar1 != '\0') {
                      return cVar1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

