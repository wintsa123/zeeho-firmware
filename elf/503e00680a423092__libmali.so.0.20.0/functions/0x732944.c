// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00732944
// address: 0x732944
// body: available
// range: 0x732944-0x732b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00732944(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_00732aa0;
      do {
        lVar9 = param_4 / 2;
        plVar7 = param_1 + lVar9;
        plVar5 = param_2;
        for (lVar6 = param_3 - (long)param_2 >> 3; 0 < lVar6; lVar6 = (lVar6 - lVar3) + -1) {
          uVar1 = *(uint *)(plVar5[lVar6 >> 1] + 0x20);
          lVar10 = lVar6 >> 1;
          while (lVar3 = lVar10,
                (uint)(1 << ((ulong)(uVar1 >> 0xf) & 0x1f)) >> 1 <=
                (uint)(1 << ((ulong)(*(uint *)(*plVar7 + 0x20) >> 0xf) & 0x1f)) >> 1) {
            if (lVar3 == 0) goto LAB_00732a24;
            uVar1 = *(uint *)(plVar5[lVar3 >> 1] + 0x20);
            lVar10 = lVar3 >> 1;
            lVar6 = lVar3;
          }
          plVar5 = plVar5 + lVar3 + 1;
        }
LAB_00732a24:
        lVar6 = (long)plVar5 - (long)param_2;
        lVar10 = lVar6 >> 3;
        plVar4 = param_2;
        plVar8 = param_1;
        param_2 = plVar5;
        while( true ) {
          if ((plVar4 != param_2) && (plVar4 != plVar7)) {
            FUN_00732540(plVar7,plVar4,param_2);
          }
          param_1 = (long *)((long)plVar7 + lVar6);
          param_4 = param_4 - lVar9;
          FUN_00732944(plVar8,plVar7,param_1,lVar9,lVar10,param_6);
          param_5 = param_5 - lVar10;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_00732b4c;
          if (param_5 < param_4) break;
LAB_00732aa0:
          lVar10 = param_5 / 2;
          lVar6 = lVar10 * 8;
          plVar7 = param_1;
          for (lVar9 = (long)param_2 - (long)param_1 >> 3; 0 < lVar9; lVar9 = (lVar9 - lVar2) + -1)
          {
            uVar1 = *(uint *)(plVar7[lVar9 >> 1] + 0x20);
            lVar3 = lVar9 >> 1;
            while (lVar2 = lVar3,
                  (uint)(1 << ((ulong)(uVar1 >> 0xf) & 0x1f)) >> 1 <
                  (uint)(1 << ((ulong)(*(uint *)(param_2[lVar10] + 0x20) >> 0xf) & 0x1f)) >> 1) {
              if (lVar2 == 0) goto LAB_00732b34;
              uVar1 = *(uint *)(plVar7[lVar2 >> 1] + 0x20);
              lVar3 = lVar2 >> 1;
              lVar9 = lVar2;
            }
            plVar7 = plVar7 + lVar2 + 1;
          }
LAB_00732b34:
          lVar9 = (long)plVar7 - (long)param_1 >> 3;
          plVar4 = param_2;
          plVar8 = param_1;
          param_2 = param_2 + lVar10;
        }
      } while( true );
    }
LAB_00732b4c:
    lVar6 = *param_1;
    if ((uint)(1 << ((ulong)(*(uint *)(lVar6 + 0x20) >> 0xf) & 0x1f)) >> 1 <
        (uint)(1 << ((ulong)(*(uint *)(*param_2 + 0x20) >> 0xf) & 0x1f)) >> 1) {
      *param_1 = *param_2;
      *param_2 = lVar6;
    }
  }
  return;
}

