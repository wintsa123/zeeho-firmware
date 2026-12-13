// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00f1efe8
// address: 0xf1efe8
// body: available
// range: 0xf1efe8-0xf1f1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f1efe8(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 uVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong *local_58;
  ulong local_50;
  undefined1 local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  uVar2 = *(uint *)(param_1 + 0x30);
  lVar7 = *(long *)(param_1 + 0x20);
  if (uVar2 != 0) {
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_00f1f030:
      if (lVar7 + lVar3 != lVar7 + (ulong)uVar2 * 0x10) {
        return *(undefined1 *)(lVar7 + lVar3 + 8);
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar6 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_00f1f030;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  local_40 = auStack_20;
  lVar7 = param_1 + 0x20;
  local_2c = 0;
  local_30 = 4;
  local_28 = 0;
  local_38 = local_40;
  uVar4 = FUN_00f12ba4(param_2,&local_40);
  local_50 = param_2;
  local_48 = uVar4;
  cVar5 = FUN_00f19014(lVar7,&local_50,&local_58);
  if (cVar5 != '\0') goto LAB_00f1f0f0;
  uVar2 = *(uint *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x28) + 1;
  if ((uint)(iVar8 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(param_1 + 0x2c)) - iVar8 <= uVar2 >> 3) goto LAB_00f1f184;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00f1f184:
    FUN_00f1ee4c(lVar7,uVar2);
    FUN_00f19014(lVar7,&local_50,&local_58);
    iVar8 = *(int *)(param_1 + 0x28) + 1;
  }
  *(int *)(param_1 + 0x28) = iVar8;
  if (*local_58 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  *local_58 = local_50;
  *(undefined1 *)(local_58 + 1) = local_48;
LAB_00f1f0f0:
  if (local_40 != local_38) {
    free(local_38);
  }
  return uVar4;
}

