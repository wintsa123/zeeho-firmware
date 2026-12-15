// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00bf9720
// address: 0xbf9720
// body: available
// range: 0xbf9720-0xbf98e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf9720(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x87 < lVar1) {
    plVar3 = param_2;
    if (param_3 != 0) {
      do {
        lVar4 = param_1[1];
        param_3 = param_3 + -1;
        uVar6 = *(ulong *)(lVar4 + 0x20);
        uVar8 = *(ulong *)(plVar3[-1] + 0x20);
        uVar5 = *(ulong *)(param_1[lVar1 >> 4] + 0x20);
        if (uVar6 < uVar5) {
          if (uVar8 <= uVar5) {
            if (uVar6 < uVar8) goto LAB_00bf9788;
            goto LAB_00bf9864;
          }
LAB_00bf9848:
          lVar4 = *param_1;
          *param_1 = param_1[lVar1 >> 4];
          param_1[lVar1 >> 4] = lVar4;
          lVar4 = *param_1;
          lVar7 = plVar3[-1];
          lVar1 = param_1[1];
        }
        else if (uVar6 < uVar8) {
LAB_00bf9864:
          lVar1 = *param_1;
          param_1[1] = lVar1;
          *param_1 = lVar4;
          lVar7 = plVar3[-1];
        }
        else {
          if (uVar8 <= uVar5) goto LAB_00bf9848;
LAB_00bf9788:
          lVar7 = *param_1;
          *param_1 = plVar3[-1];
          plVar3[-1] = lVar7;
          lVar4 = *param_1;
          lVar1 = param_1[1];
        }
        plVar2 = plVar3;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          uVar5 = *(ulong *)(lVar1 + 0x20);
          while (uVar5 < *(ulong *)(lVar4 + 0x20)) {
            param_2 = param_2 + 1;
            lVar1 = *param_2;
            uVar5 = *(ulong *)(lVar1 + 0x20);
          }
          plVar2 = plVar2 + -1;
          uVar5 = *(ulong *)(lVar7 + 0x20);
          while (*(ulong *)(lVar4 + 0x20) < uVar5) {
            plVar2 = plVar2 + -1;
            lVar7 = *plVar2;
            uVar5 = *(ulong *)(lVar7 + 0x20);
          }
          if (plVar2 <= param_2) break;
          *param_2 = lVar7;
          *plVar2 = lVar1;
          lVar7 = plVar2[-1];
          lVar4 = *param_1;
          lVar1 = param_2[1];
        }
        FUN_00bf9720(param_2,plVar3,param_3,param_4);
        lVar1 = (long)param_2 - (long)param_1;
        if (lVar1 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        plVar3 = param_2;
      } while( true );
    }
    for (lVar4 = (lVar1 >> 3) + -2 >> 1; FUN_00bf9440(param_1,lVar4,lVar1 >> 3,param_1[lVar4]),
        lVar4 != 0; lVar4 = lVar4 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar1 = *param_2;
      *param_2 = *param_1;
      FUN_00bf9440(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar1);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

