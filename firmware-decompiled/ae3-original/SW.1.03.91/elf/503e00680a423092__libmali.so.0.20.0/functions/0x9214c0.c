// 功能：功能未能确认；函数体调用了 FUN_010208bc、FUN_00920fa0。
// rea decompile_all
// name: FUN_009214c0
// address: 0x9214c0
// body: available
// range: 0x9214c0-0x921847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009214c0(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  FUN_010208bc(param_2,0);
  FUN_00920fa0(param_1,param_2,param_3);
  plVar7 = *(long **)(param_1 + 0x20);
  plVar1 = plVar7 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
  for (; plVar7 != plVar1; plVar7 = plVar7 + 5) {
    if (*(char *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10) != '\x01') {
      puVar6 = *(undefined1 **)(param_2 + 0x18);
      if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
        *puVar6 = 10;
      }
      else {
        FUN_0101f140(param_2,10);
      }
      lVar10 = *plVar7;
      FUN_010208bc(param_2,2);
      FUN_00920fa0(lVar10,param_2,param_3);
      plVar11 = *(long **)(lVar10 + 0x20);
      plVar2 = plVar11 + (ulong)*(ushort *)(lVar10 + 0x38) * 5;
      for (; plVar11 != plVar2; plVar11 = plVar11 + 5) {
        if (*(char *)(*(long *)(*plVar11 + 0x28) + (ulong)*(uint *)(plVar11 + 1) * 0x10) != '\x01')
        {
          puVar6 = *(undefined1 **)(param_2 + 0x18);
          if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
            *puVar6 = 10;
          }
          else {
            FUN_0101f140(param_2,10);
          }
          lVar10 = *plVar11;
          FUN_010208bc(param_2,4);
          FUN_00920fa0(lVar10,param_2,param_3);
          plVar12 = *(long **)(lVar10 + 0x20);
          plVar3 = plVar12 + (ulong)*(ushort *)(lVar10 + 0x38) * 5;
          for (; plVar12 != plVar3; plVar12 = plVar12 + 5) {
            if (*(char *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10) !=
                '\x01') {
              puVar6 = *(undefined1 **)(param_2 + 0x18);
              if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
                *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
                *puVar6 = 10;
              }
              else {
                FUN_0101f140(param_2,10);
              }
              lVar10 = *plVar12;
              FUN_010208bc(param_2,6);
              FUN_00920fa0(lVar10,param_2,param_3);
              plVar8 = *(long **)(lVar10 + 0x20);
              plVar4 = plVar8 + (ulong)*(ushort *)(lVar10 + 0x38) * 5;
              for (; plVar8 != plVar4; plVar8 = plVar8 + 5) {
                if (*(char *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10) !=
                    '\x01') {
                  puVar6 = *(undefined1 **)(param_2 + 0x18);
                  if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
                    *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
                    *puVar6 = 10;
                  }
                  else {
                    FUN_0101f140(param_2,10);
                  }
                  lVar10 = *plVar8;
                  FUN_010208bc(param_2,8);
                  FUN_00920fa0(lVar10,param_2,param_3);
                  plVar9 = *(long **)(lVar10 + 0x20);
                  plVar5 = plVar9 + (ulong)*(ushort *)(lVar10 + 0x38) * 5;
                  if (plVar9 != plVar5) {
                    do {
                      if (*(char *)(*(long *)(*plVar9 + 0x28) + (ulong)*(uint *)(plVar9 + 1) * 0x10)
                          != '\x01') {
                        puVar6 = *(undefined1 **)(param_2 + 0x18);
                        if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
                          *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
                          *puVar6 = 10;
                        }
                        else {
                          FUN_0101f140(param_2,10);
                        }
                        FUN_009213d4(param_2,*plVar9,param_3,5,10);
                      }
                      plVar9 = plVar9 + 5;
                    } while (plVar5 != plVar9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

