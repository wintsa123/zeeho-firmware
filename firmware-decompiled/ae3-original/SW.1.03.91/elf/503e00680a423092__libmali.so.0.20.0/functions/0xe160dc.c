// 功能：功能未能确认；函数体调用了 FUN_00e1526c、FUN_00de26a4。
// rea decompile_all
// name: FUN_00e160dc
// address: 0xe160dc
// body: available
// range: 0xe160dc-0xe1627b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e160dc(long *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 local_8;
  
  if ((param_1 != param_2) && (plVar8 = param_1 + 2, param_2 != plVar8)) {
    plVar9 = param_1 + 4;
    local_8 = param_3;
    do {
      cVar3 = FUN_00e1526c(&local_8,*plVar8,plVar8[1],*param_1,param_1[1]);
      uVar1 = local_8;
      if (cVar3 == '\0') {
        lVar4 = *plVar8;
        lVar5 = plVar8[1];
        plVar7 = plVar8;
LAB_00e161b8:
        lVar10 = plVar7[-2];
        lVar11 = plVar7[-1];
        lVar6 = FUN_00de26a4(lVar5);
        cVar3 = *(char *)(lVar6 + 8);
        lVar6 = FUN_00de26a4(lVar11);
        if ((*(char *)(lVar6 + 8) == '\x0f') != (cVar3 == '\x0f')) {
          lVar6 = FUN_00de26a4(lVar5,lVar10,uVar1);
          bVar2 = *(char *)(lVar6 + 8) == '\x0f';
LAB_00e16214:
          if (!bVar2) goto LAB_00e16264;
LAB_00e16218:
          *plVar7 = plVar7[-2];
          plVar7[1] = plVar7[-1];
          plVar7 = plVar7 + -2;
          goto LAB_00e161b8;
        }
        if (lVar10 != lVar4) {
          lVar6 = FUN_00e151b4(lVar4);
          bVar2 = lVar4 != lVar6;
          goto LAB_00e16214;
        }
        cVar3 = FUN_00de2820(lVar5);
        if (cVar3 == '\0') {
          cVar3 = FUN_00de2820(lVar11);
          if (cVar3 == '\0') goto LAB_00e16264;
          goto LAB_00e16218;
        }
        FUN_00de2820(lVar11);
LAB_00e16264:
        *plVar7 = lVar4;
        plVar7[1] = lVar5;
      }
      else {
        lVar6 = *plVar8;
        lVar5 = (long)plVar8 - (long)param_1 >> 4;
        lVar4 = plVar8[1];
        plVar7 = plVar8;
        if (0 < lVar5) {
          do {
            lVar5 = lVar5 + -1;
            *plVar7 = plVar7[-2];
            plVar7[1] = plVar7[-1];
            plVar7 = plVar7 + -2;
          } while (lVar5 != 0);
        }
        *param_1 = lVar6;
        param_1[1] = lVar4;
      }
      plVar8 = plVar8 + 2;
      bVar2 = plVar9 != param_2;
      plVar9 = plVar9 + 2;
    } while (bVar2);
  }
  return;
}

