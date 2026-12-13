// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007edd70
// address: 0x7edd70
// body: available
// range: 0x7edd70-0x7edf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007edd70(long *param_1,long *param_2,long param_3,long *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  long lVar10;
  long lVar11;
  
  if ((*param_1 != 0) && (*param_2 != 0)) {
    lVar8 = param_2[4] - param_1[4];
    *param_4 = lVar8;
    if ((param_2[2] == param_1[2]) &&
       (((int)param_2[3] == (int)param_1[3] && ((char)param_2[5] == (char)param_1[5])))) {
      lVar11 = *param_2;
      lVar10 = *param_1;
      if ((lVar11 == lVar10) && ((int)param_2[1] == (int)param_1[1])) {
        return true;
      }
      sVar6 = *(short *)(lVar10 + 0x18);
      if (((((ushort)(sVar6 - 0xcU) < 2) || ((ushort)(sVar6 - 0x23U) < 2)) &&
          (bVar1 = (ushort)(*(short *)(lVar11 + 0x18) - 0xcU) < 2,
          bVar2 = (ushort)(*(short *)(lVar11 + 0x18) - 0x23U) < 2, bVar1 || bVar2)) &&
         (*(long *)(lVar10 + 0x50) == *(long *)(lVar11 + 0x50))) {
        *param_4 = lVar8 + (*(long *)(lVar11 + 0x58) - *(long *)(lVar10 + 0x58));
        return bVar1 || bVar2;
      }
      if ((sVar6 == 0x10) || (sVar6 == 0x27)) {
        sVar9 = *(short *)(lVar11 + 0x18);
        if (sVar9 == 0x10 || sVar9 == 0x27) {
          if ((-((int)*(uint *)(lVar10 + 0x58) >> 0x1f) == -((int)*(uint *)(lVar11 + 0x58) >> 0x1f))
             && (*(long *)(lVar10 + 0x50) == *(long *)(lVar11 + 0x50))) {
            *param_4 = lVar8 + (int)((*(uint *)(lVar11 + 0x58) & 0x7fffffff) -
                                    (*(uint *)(lVar10 + 0x58) & 0x7fffffff));
            return true;
          }
        }
        lVar7 = *(long *)(*(long *)(param_3 + 0x20) + 0x38);
        if ((sVar6 != 0xe) && (sVar6 != 0x25)) {
          return false;
        }
      }
      else {
        lVar7 = *(long *)(*(long *)(param_3 + 0x20) + 0x38);
        if ((sVar6 != 0xe) && (sVar6 != 0x25)) {
          return false;
        }
        sVar9 = *(short *)(lVar11 + 0x18);
      }
      if ((sVar9 == 0xe || sVar9 == 0x25) && (iVar3 = *(int *)(lVar10 + 0x4c), iVar3 < 0)) {
        iVar4 = *(int *)(lVar7 + 0x20);
        if ((-iVar4 <= iVar3) && ((iVar5 = *(int *)(lVar11 + 0x4c), iVar5 < 0 && (-iVar4 <= iVar5)))
           ) {
          *param_4 = lVar8 + (*(long *)(*(long *)(lVar7 + 8) + (ulong)(uint)(iVar4 + iVar5) * 0x28)
                             - *(long *)(*(long *)(lVar7 + 8) + (ulong)(uint)(iVar4 + iVar3) * 0x28)
                             );
          return sVar9 == 0xe || sVar9 == 0x25;
        }
      }
    }
  }
  return false;
}

