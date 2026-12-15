// 功能：功能未能确认；函数体调用了 FUN_00ef13ac、FUN_00ef1ab0。
// rea decompile_all
// name: FUN_00ef49b4
// address: 0xef49b4
// body: available
// range: 0xef49b4-0xef4b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef49b4(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long *local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar1 = param_1 + 0x10;
  lVar8 = param_1 + 0x18;
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar3 = *(int *)(param_1 + 0x20) - 1;
      goto LAB_00ef49e4;
    }
LAB_00ef4a88:
    puVar4 = (undefined8 *)FUN_00ef13ac(lVar1);
  }
  else {
    uVar3 = 3;
LAB_00ef49e4:
    uVar5 = (ulong)(uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar4 = (undefined8 *)(lVar8 + uVar5 * 0x18);
    uVar9 = *(ulong *)(lVar8 + uVar5 * 0x18);
    if (param_2 != uVar9) {
      if (uVar9 != 0xfffffffffffffffc) {
        iVar7 = 1;
        do {
          uVar6 = (int)uVar5 + iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = (ulong)(uVar6 & uVar3);
          puVar4 = (undefined8 *)(lVar8 + uVar5 * 0x18);
          uVar9 = *(ulong *)(lVar8 + uVar5 * 0x18);
          if (param_2 == uVar9) goto LAB_00ef4a08;
        } while (uVar9 != 0xfffffffffffffffc);
      }
      goto LAB_00ef4a88;
    }
  }
LAB_00ef4a08:
  *puVar4 = 0xfffffffffffffff8;
  local_10 = puVar4[1];
  local_8 = puVar4[2];
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(uint *)(param_1 + 0x10) =
       *(uint *)(param_1 + 0x10) & 1 | ((*(uint *)(param_1 + 0x10) >> 1) - 1) * 2;
  local_18 = param_3;
  cVar2 = FUN_00ef1ab0(lVar1,&local_18,&local_20);
  if (cVar2 != '\0') {
    return;
  }
  iVar7 = (*(uint *)(param_1 + 0x10) >> 1) + 1;
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar6 = uVar3 * 3;
  }
  else {
    uVar6 = 0xc;
    uVar3 = 4;
  }
  if ((uint)(iVar7 * 4) < uVar6) {
    if (uVar3 >> 3 < uVar3 - (iVar7 + *(int *)(param_1 + 0x14))) goto LAB_00ef4ad4;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00ef41e8(lVar1,uVar3);
  FUN_00ef1ab0(lVar1,&local_18,&local_20);
  iVar7 = (*(uint *)(param_1 + 0x10) >> 1) + 1;
LAB_00ef4ad4:
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 1 | iVar7 << 1;
  if (*local_20 != -4) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  *local_20 = local_18;
  local_20[1] = local_10;
  local_20[2] = local_8;
  return;
}

