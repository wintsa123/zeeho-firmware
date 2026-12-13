// 功能：功能未能确认；函数体调用了 FUN_00ee7bb4、FUN_00ee4ebc。
// rea decompile_all
// name: FUN_00ee8a48
// address: 0xee8a48
// body: available
// range: 0xee8a48-0xee8bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee8a48(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long local_10;
  long local_8;
  
  plVar1 = (long *)FUN_00ee7bb4(*(undefined8 *)(param_1 + 8));
  plVar2 = (long *)*plVar1;
  plVar1 = plVar2 + *(uint *)(plVar1 + 1);
  if (plVar2 != plVar1) {
    do {
      lVar8 = *plVar2;
      lVar3 = FUN_00ee4ebc(param_1,lVar8);
      if (lVar3 != 0) {
        plVar9 = *(long **)(param_2 + 8);
        pcVar5 = (code *)((undefined8 *)*plVar9)[3];
        if (pcVar5 == FUN_00ee5ad0) {
          pcVar5 = *(code **)*plVar9;
          if (pcVar5 == (code *)&LAB_005ce910) {
            plVar6 = (long *)plVar9[2];
            for (plVar4 = (long *)plVar9[1]; plVar4 != plVar6; plVar4 = plVar4 + 2) {
              if (lVar8 == *plVar4) {
                if (lVar3 == plVar4[1]) goto LAB_00ee8b0c;
                goto LAB_00ee8b90;
              }
            }
            if ((long *)plVar9[3] == plVar6) {
LAB_00ee8bac:
              local_10 = lVar8;
              local_8 = lVar3;
              FUN_00ee59d0(plVar9 + 1,&local_10);
            }
            else {
LAB_00ee8b4c:
              lVar7 = 0;
              if (plVar6 != (long *)0x0) {
                *plVar6 = lVar8;
                plVar6[1] = lVar3;
                lVar7 = plVar9[2];
              }
              plVar9[2] = lVar7 + 0x10;
              local_10 = lVar8;
              local_8 = lVar3;
            }
          }
          else {
            lVar7 = (*pcVar5)(plVar9,lVar8);
            if (lVar3 != lVar7) {
LAB_00ee8b90:
              plVar6 = (long *)plVar9[2];
              if ((long *)plVar9[3] == plVar6) goto LAB_00ee8bac;
              goto LAB_00ee8b4c;
            }
          }
        }
        else {
          (*pcVar5)(plVar9,lVar8,lVar3);
        }
      }
LAB_00ee8b0c:
      plVar2 = plVar2 + 1;
    } while (plVar1 != plVar2);
  }
  return;
}

