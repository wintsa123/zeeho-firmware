// 功能：功能未能确认；函数体调用了 FUN_00debbac、FUN_00dee12c。
// rea decompile_all
// name: FUN_00dee2c8
// address: 0xdee2c8
// body: available
// range: 0xdee2c8-0xdee4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00dee2c8(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint uVar11;
  ulong *local_18;
  ulong local_10;
  undefined1 *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x48);
  lVar7 = *(long *)(param_1 + 0x38);
  uVar11 = (uint)param_2;
  if (uVar2 != 0) {
    uVar5 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar11 >> 9));
    lVar3 = uVar5 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_00dee30c:
      if (lVar7 + lVar3 != lVar7 + (ulong)uVar2 * 0x10) {
        return *(undefined1 *)(lVar7 + lVar3 + 8);
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar5 + iVar6;
        iVar6 = iVar6 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_00dee30c;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  local_8 = &LAB_00ddf9e0;
  local_10 = local_10 & 0xffffffffffffff00;
  FUN_00debbac(param_2,&local_10);
  uVar4 = (undefined1)local_10;
  uVar2 = *(uint *)(param_1 + 0x48);
  local_8 = (undefined1 *)CONCAT71(local_8._1_7_,(undefined1)local_10);
  lVar7 = *(long *)(param_1 + 0x38);
  if (uVar2 == 0) {
LAB_00dee478:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar5 = (ulong)(uVar2 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
    puVar10 = (ulong *)(lVar7 + uVar5 * 0x10);
    uVar8 = *(ulong *)(lVar7 + uVar5 * 0x10);
    if (param_2 == uVar8) {
      return (undefined1)local_10;
    }
    if (uVar8 == 0xfffffffffffffff8) {
LAB_00dee3d4:
      puVar9 = puVar10;
    }
    else {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar5 = (ulong)((int)uVar5 + iVar6 & uVar2 - 1);
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        iVar6 = iVar6 + 1;
        puVar10 = (ulong *)(lVar7 + uVar5 * 0x10);
        uVar8 = *(ulong *)(lVar7 + uVar5 * 0x10);
        if (param_2 == uVar8) {
          return (undefined1)local_10;
        }
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar9 == (ulong *)0x0) goto LAB_00dee3d4;
    }
    iVar6 = *(int *)(param_1 + 0x40) + 1;
    if (uVar2 * 3 <= (uint)(iVar6 * 4)) goto LAB_00dee478;
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x44)) - iVar6) goto LAB_00dee408;
  }
  local_10 = param_2;
  FUN_00dee12c(param_1 + 0x38,uVar2);
  FUN_00de7274(param_1 + 0x38,&local_10,&local_18);
  iVar6 = *(int *)(param_1 + 0x40) + 1;
  puVar9 = local_18;
  param_2 = local_10;
LAB_00dee408:
  *(int *)(param_1 + 0x40) = iVar6;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  }
  *puVar9 = param_2;
  *(undefined1 *)(puVar9 + 1) = local_8._0_1_;
  return uVar4;
}

