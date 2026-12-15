// 功能：功能未能确认；检查条件 param_2[2] == 0。
// rea decompile_all
// name: FUN_00388060
// address: 0x388060
// body: available
// range: 0x388060-0x38823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00388060(undefined8 param_1,long *param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  
  uVar4 = param_3[1];
  uVar11 = 0;
  if (uVar4 != 0) {
    do {
      while( true ) {
        lVar8 = *param_3;
        lVar6 = uVar11 * 0x20;
        plVar1 = (long *)(lVar8 + lVar6);
        if (plVar1[2] == 0) break;
        lVar10 = *(long *)(lVar8 + lVar6);
        uVar3 = FUN_0036fd80(param_1,plVar1[2] << 4);
        *(undefined8 *)(lVar10 + 0x68) = uVar3;
        if (*(long *)(*(long *)(lVar8 + lVar6) + 0x68) == 0) {
          return 2;
        }
        uVar4 = 0;
        uVar9 = 0;
        if (plVar1[2] != 0) {
          do {
            lVar6 = uVar4 * 0x10;
            uVar3 = *(undefined8 *)(plVar1[1] + lVar6);
            if (param_2[2] == 0) {
              return 3;
            }
            uVar4 = 0;
            while (iVar2 = FUN_0053e6a0(uVar3,*(undefined8 *)
                                               (*(long *)(*param_2 + uVar4 * 0x20) + 0x50),0x400),
                  iVar2 != 0) {
              uVar4 = (ulong)((int)uVar4 + 1);
              if ((ulong)param_2[2] <= uVar4) {
                return 3;
              }
            }
            lVar10 = *plVar1;
            lVar7 = *(long *)(*param_2 + uVar4 * 0x20);
            lVar5 = *(long *)(lVar10 + 0x68);
            lVar8 = (ulong)*(uint *)(lVar10 + 0x60) * 0x10;
            *(uint *)(lVar10 + 0x60) = *(uint *)(lVar10 + 0x60) + 1;
            *(long *)(lVar5 + lVar8) = lVar7;
            *(undefined4 *)(lVar5 + lVar8 + 8) = *(undefined4 *)(plVar1[1] + lVar6 + 8);
            lVar8 = *(long *)(lVar7 + 0x68);
            if (lVar8 == 0) {
              lVar8 = FUN_0036fd80(param_1,(ulong)*(uint *)((long)param_3 + 0x1c) << 4);
              *(long *)(lVar7 + 0x68) = lVar8;
              if (lVar8 == 0) {
                return 2;
              }
            }
            uVar9 = uVar9 + 1;
            lVar10 = (ulong)*(uint *)(lVar7 + 0x60) * 0x10;
            *(uint *)(lVar7 + 0x60) = *(uint *)(lVar7 + 0x60) + 1;
            uVar4 = (ulong)uVar9;
            *(long *)(lVar8 + lVar10) = *plVar1;
            *(undefined4 *)(lVar8 + lVar10 + 8) = *(undefined4 *)(plVar1[1] + lVar6 + 8);
          } while (uVar4 < (ulong)plVar1[2]);
        }
        uVar4 = param_3[1];
        uVar11 = (ulong)((int)uVar11 + 1);
        if (uVar4 <= uVar11) {
          return 0;
        }
      }
      uVar11 = (ulong)((int)uVar11 + 1);
    } while (uVar11 < uVar4);
  }
  return 0;
}

