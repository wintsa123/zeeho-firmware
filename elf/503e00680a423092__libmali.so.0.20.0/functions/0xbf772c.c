// 功能：功能未能确认；函数体调用了 FUN_005deaf0、FUN_00bf76d4。
// rea decompile_all
// name: FUN_00bf772c
// address: 0xbf772c
// body: available
// range: 0xbf772c-0xbf783f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf772c(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [12];
  undefined8 local_18 [2];
  undefined1 local_8;
  
  lVar5 = param_1[0xd];
  do {
    lVar7 = *(long *)(lVar5 + -0x18);
    if (*(char *)(lVar5 + -8) != '\0') goto LAB_00bf77bc;
    lVar1 = *(long *)(lVar7 + 0x18);
    *(long *)(lVar5 + -0x10) = lVar1;
    *(undefined1 *)(lVar5 + -8) = 1;
    if (*(long *)(lVar7 + 0x20) != lVar1) {
      do {
        puVar3 = *(undefined8 **)(lVar5 + -0x10);
        *(undefined8 **)(lVar5 + -0x10) = puVar3 + 1;
        uVar6 = *puVar3;
        auVar8 = FUN_005deaf0(param_1,uVar6);
        plVar2 = auVar8._0_8_;
        if (*param_1 == param_1[1]) {
          plVar4 = (long *)(*param_1 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
        }
        else {
          plVar4 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
        }
        if (plVar2 != plVar4) {
          lVar1 = *plVar2;
          while ((lVar1 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
            lVar1 = *plVar2;
          }
        }
        if ((auVar8._8_4_ & 0xff) != 0) {
          local_8 = 0;
          local_18[0] = uVar6;
          FUN_00bf76d4(param_1 + 0xc,local_18);
          return;
        }
LAB_00bf77bc:
      } while (*(long *)(lVar7 + 0x20) != *(long *)(lVar5 + -0x10));
    }
    lVar5 = param_1[0xd] + -0x18;
    param_1[0xd] = lVar5;
    if (param_1[0xc] == lVar5) {
      return;
    }
  } while( true );
}

