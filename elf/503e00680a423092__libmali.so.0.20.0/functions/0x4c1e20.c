// 功能：功能未能确认；函数体调用了 FUN_004c1e20。
// rea decompile_all
// name: FUN_004c1e20
// address: 0x4c1e20
// body: available
// range: 0x4c1e20-0x4c2063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c1e20(ulong param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = param_1 & 0xffffffff;
  param_1 = param_1 & 0x1f;
  iVar1 = (int)(uVar6 >> 5);
  if ((*(int *)(param_2 + 4 + param_1) != iVar1) &&
     (*(int *)(param_2 + 4 + param_1) = iVar1, *(int *)(param_2 + 0x48) != 0x48)) {
    for (lVar2 = *(long *)(param_2 + 0x20); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x18)) {
      lVar3 = *(long *)(lVar2 + 8);
      if (((*(long *)(lVar3 + 0x50) == param_3) && (iVar1 != *(int *)(lVar3 + 4 + param_1))) &&
         (*(int *)(lVar3 + 4 + param_1) = iVar1, *(int *)(lVar3 + 0x48) != 0x48)) {
        for (lVar4 = *(long *)(lVar3 + 0x20); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
          lVar5 = *(long *)(lVar4 + 8);
          if (((param_3 == *(long *)(lVar5 + 0x50)) && (iVar1 != *(int *)(lVar5 + 4 + param_1))) &&
             (*(int *)(lVar5 + 4 + param_1) = iVar1, *(int *)(lVar5 + 0x48) != 0x48)) {
            for (lVar7 = *(long *)(lVar5 + 0x20); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
              if (param_3 == *(long *)(*(long *)(lVar7 + 8) + 0x50)) {
                FUN_004c1e20(uVar6,*(long *)(lVar7 + 8),param_3);
              }
            }
            if ((*(byte *)(lVar5 + 0x40) & 1) != 0) {
              for (lVar5 = *(long *)(lVar5 + 0x30); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
                if (param_3 == *(long *)(*(long *)(lVar5 + 8) + 0x50)) {
                  FUN_004c1e20(uVar6,*(long *)(lVar5 + 8),param_3);
                }
              }
            }
          }
        }
        if ((*(byte *)(lVar3 + 0x40) & 1) != 0) {
          for (lVar3 = *(long *)(lVar3 + 0x30); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x18)) {
            if (param_3 == *(long *)(*(long *)(lVar3 + 8) + 0x50)) {
              FUN_004c1e20(uVar6,*(long *)(lVar3 + 8),param_3);
            }
          }
        }
      }
    }
    if ((*(byte *)(param_2 + 0x40) & 1) != 0) {
      for (lVar2 = *(long *)(param_2 + 0x30); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x18)) {
        lVar3 = *(long *)(lVar2 + 8);
        if (((*(long *)(lVar3 + 0x50) == param_3) && (iVar1 != *(int *)(lVar3 + 4 + param_1))) &&
           (*(int *)(lVar3 + 4 + param_1) = iVar1, *(int *)(lVar3 + 0x48) != 0x48)) {
          for (lVar4 = *(long *)(lVar3 + 0x20); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
            if (param_3 == *(long *)(*(long *)(lVar4 + 8) + 0x50)) {
              FUN_004c1e20(uVar6,*(long *)(lVar4 + 8),param_3);
            }
          }
          if ((*(byte *)(lVar3 + 0x40) & 1) != 0) {
            for (lVar3 = *(long *)(lVar3 + 0x30); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x18)) {
              if (param_3 == *(long *)(*(long *)(lVar3 + 8) + 0x50)) {
                FUN_004c1e20(uVar6,*(long *)(lVar3 + 8),param_3);
              }
            }
          }
        }
      }
    }
  }
  return;
}

