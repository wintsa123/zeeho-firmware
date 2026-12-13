// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd3790。
// rea decompile_all
// name: FUN_00866fe4
// address: 0x866fe4
// body: available
// range: 0x866fe4-0x867227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00866fe4(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = FUN_00fcdc28();
  lVar5 = *(long *)(param_2 + 8);
  if (lVar5 == lVar2) {
    if ((*(byte *)(*(long *)(param_2 + 0x10) + 0x1a) & 7) == 1) {
      FUN_00fd3790(param_1 + 8,param_2 + 8);
      return param_1;
    }
  }
  else if ((*(byte *)(param_2 + 0x1a) & 7) == 1) {
    FUN_00fce17c(param_1 + 8,param_2 + 8);
    return param_1;
  }
  lVar6 = *(long *)(param_3 + 8);
  if (lVar6 == lVar2) {
    if ((*(byte *)(*(long *)(param_3 + 0x10) + 0x1a) & 7) != 1) goto LAB_00867048;
LAB_008671c4:
    FUN_00fd3790(param_1 + 8,param_3 + 8);
  }
  else {
    if ((*(byte *)(param_3 + 0x1a) & 7) != 1) {
LAB_00867048:
      if (lVar5 == lVar2) {
        if ((*(byte *)(*(long *)(param_2 + 0x10) + 0x1a) & 7) == 3) goto LAB_008670c8;
LAB_0086713c:
        iVar1 = FUN_00fd48e8();
      }
      else {
        if ((*(byte *)(param_2 + 0x1a) & 7) == 3) {
LAB_008670c8:
          lVar3 = param_3;
          if (lVar6 == lVar2) {
            lVar3 = *(long *)(param_3 + 0x10);
          }
          if ((*(byte *)(lVar3 + 0x1a) & 7) == 3) {
            lVar3 = param_2;
            if (lVar5 == lVar2) {
              lVar3 = *(long *)(param_2 + 0x10);
            }
            lVar4 = param_3;
            if (lVar6 == lVar2) {
              lVar4 = *(long *)(param_3 + 0x10);
            }
            if ((*(byte *)(lVar3 + 0x1a) >> 3 & 1) != (*(byte *)(lVar4 + 0x1a) >> 3 & 1)) {
              if (lVar5 == lVar2) {
                if ((*(byte *)(*(long *)(param_2 + 0x10) + 0x1a) >> 3 & 1) == 0) goto LAB_008671e0;
              }
              else if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) {
                param_3 = param_2;
                goto LAB_00867188;
              }
              param_2 = param_3;
              if (lVar6 != lVar2) {
LAB_00867188:
                FUN_00fce17c(param_1 + 8,param_3 + 8);
                return param_1;
              }
LAB_008671e0:
              FUN_00fd3790(param_1 + 8,param_2 + 8);
              return param_1;
            }
          }
          if (lVar5 == lVar2) goto LAB_0086713c;
        }
        iVar1 = FUN_00fcf554(param_2 + 8,param_3 + 8);
      }
      if (iVar1 != 0) {
        param_3 = param_2;
      }
      if (*(long *)(param_3 + 8) == lVar2) goto LAB_008671c4;
    }
    FUN_00fce17c(param_1 + 8);
  }
  return param_1;
}

