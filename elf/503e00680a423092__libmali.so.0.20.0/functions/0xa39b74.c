// 功能：功能未能确认；函数体调用了 FUN_00a38b18、FUN_00a37270。
// rea decompile_all
// name: FUN_00a39b74
// address: 0xa39b74
// body: available
// range: 0xa39b74-0xa39cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a39b74(long param_1,long param_2,undefined8 *param_3,long param_4,long *param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long local_10;
  long local_8;
  
  plVar5 = *(long **)(param_2 + 0x58);
  plVar7 = *(long **)(param_2 + 0x60);
  if (plVar5 == plVar7) {
    uVar6 = 0x80000000;
  }
  else {
    uVar6 = 0x80000000;
    do {
      while ((lVar8 = *plVar5, *(char *)(lVar8 + 0xb4) == '\0' &&
             ((param_4 == 0 ||
              (local_10 = lVar8, cVar1 = FUN_00a38b18(param_4,&local_10,&local_8), cVar1 != '\0'))))
            ) {
        local_8 = lVar8;
        lVar4 = FUN_00a37270(param_1 + 0x2f8,&local_8);
        if (*(undefined8 **)(lVar4 + 8) == param_3) break;
        if (lVar8 != *(long *)**(undefined8 **)(lVar4 + 8)) goto LAB_00a39bf0;
        uVar3 = *(uint *)(param_5 + 1);
        if (*(uint *)((long)param_5 + 0xc) <= uVar3) {
          FUN_00ffe354(param_5,param_5 + 2,0,8);
          uVar3 = *(uint *)(param_5 + 1);
        }
        plVar5 = plVar5 + 1;
        *(long *)(*param_5 + (ulong)uVar3 * 8) = lVar8;
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        if (plVar7 == plVar5) {
          return uVar6;
        }
      }
      uVar2 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_2,lVar8);
      uVar3 = uVar6 - uVar2;
      if (uVar6 < uVar2) {
        uVar3 = 0;
      }
      uVar6 = uVar3;
LAB_00a39bf0:
      plVar5 = plVar5 + 1;
    } while (plVar7 != plVar5);
  }
  return uVar6;
}

