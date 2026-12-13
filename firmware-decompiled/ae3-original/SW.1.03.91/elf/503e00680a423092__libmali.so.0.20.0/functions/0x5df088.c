// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005df088
// address: 0x5df088
// body: available
// range: 0x5df088-0x5df223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5df198 to 0x5d06a8 FUN_005d06a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5df1e4 to 0x6d2644 FUN_006d2644 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005df088(long *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  
  iVar2 = (int)param_1[2];
  if (iVar2 - 1U < 2) {
    uVar1 = (short)param_1[1] + 1;
    *(ushort *)(param_1 + 1) = uVar1;
    uVar3 = *(uint *)((long)param_1 + 0xc);
    if (*(byte *)(*param_1 + 4) != uVar1) {
      if (uVar3 == 6) {
        *(int *)(param_1 + 2) = iVar2 + 1;
        return;
      }
      *(int *)(param_1 + 2) = iVar2 + 1;
      if (iVar2 + 1 != *(int *)(&DAT_01254894 + (ulong)uVar3 * 8)) {
        return;
      }
LAB_005df158:
      *(undefined4 *)(param_1 + 2) = 0x10;
      return;
    }
    if ((uVar3 - 3 < 2) || (uVar3 < 2)) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 3;
    }
  }
  else {
    if (0xb < iVar2 - 3U) {
      *(undefined4 *)((long)param_1 + 0xc) = 7;
      *(undefined4 *)(param_1 + 2) = 0x10;
      return;
    }
    puVar5 = (ushort *)*param_1;
    if (0x671 < *puVar5 - 0x141) {
      FUN_006d2644();
      return;
    }
    uVar3 = *(uint *)((long)param_1 + 0xc);
    if (uVar3 == 6) {
      uVar1 = (short)param_1[1] + 1;
      *(ushort *)(param_1 + 1) = uVar1;
      if (puVar5[1] - 1 != (uint)uVar1 && (int)(uint)uVar1 <= (int)(puVar5[1] - 1)) {
        if (iVar2 - 3U < 6) {
          *(int *)(param_1 + 2) = iVar2 + 6;
          return;
        }
        if (iVar2 == 0xe) {
          *(undefined4 *)(param_1 + 2) = 0xf;
        }
        else {
          *(int *)(param_1 + 2) = iVar2 + -5;
        }
        return;
      }
    }
    else {
      uVar1 = (short)param_1[1] + 2;
      *(ushort *)(param_1 + 1) = uVar1;
      if (puVar5[1] - 1 != (uint)uVar1 && (int)(uint)uVar1 <= (int)(puVar5[1] - 1)) {
        *(int *)(param_1 + 2) = iVar2 + 1;
        if (iVar2 + 1 != *(int *)(&DAT_01254894 + (ulong)uVar3 * 8)) {
          return;
        }
        goto LAB_005df158;
      }
      if (uVar3 < 5) {
        *(undefined4 *)(param_1 + 2) = 0x10;
        goto LAB_005df194;
      }
    }
    uVar4 = 0xf;
  }
  *(undefined4 *)(param_1 + 2) = uVar4;
LAB_005df194:
  FUN_005d06a8(param_1);
  return;
}

