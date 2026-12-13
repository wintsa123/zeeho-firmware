// 功能：功能未能确认；函数体调用了 FUN_00e93580、FUN_00e91e38。
// rea decompile_all
// name: FUN_00e936e0
// address: 0xe936e0
// body: available
// range: 0xe936e0-0xe93867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e936e0(undefined8 *param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *local_18 [2];
  ulong *local_8;
  
  lVar7 = *(long *)*param_1;
  uVar1 = *(uint *)(lVar7 + 0x5e0);
  lVar4 = *(long *)(lVar7 + 0x5d0);
  local_18[0] = param_1;
  if (uVar1 == 0) {
LAB_00e937e8:
    uVar1 = uVar1 * 2;
LAB_00e937ec:
    FUN_00e93580(lVar7 + 0x5d0,uVar1);
    FUN_00e91e38(lVar7 + 0x5d0,local_18,&local_8);
    iVar3 = *(int *)(lVar7 + 0x5d8) + 1;
    puVar8 = local_8;
  }
  else {
    uVar2 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar1 - 1);
    puVar6 = (ulong *)(lVar4 + uVar2 * 0x10);
    puVar5 = *(undefined8 **)(lVar4 + uVar2 * 0x10);
    puVar8 = puVar6;
    if (param_1 == puVar5) {
LAB_00e9372c:
      if (puVar8[1] != 0) {
        return puVar8[1];
      }
      goto LAB_00e9379c;
    }
    if (puVar5 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar3 = 1;
      puVar6 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar3 & uVar1 - 1);
        if ((puVar6 == (ulong *)0x0) && (puVar5 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar6 = puVar8;
        }
        iVar3 = iVar3 + 1;
        puVar8 = (ulong *)(lVar4 + uVar2 * 0x10);
        puVar5 = *(undefined8 **)(lVar4 + uVar2 * 0x10);
        if (param_1 == puVar5) goto LAB_00e9372c;
      } while (puVar5 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar6 == (ulong *)0x0) {
        puVar6 = puVar8;
      }
    }
    iVar3 = *(int *)(lVar7 + 0x5d8) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00e937e8;
    puVar8 = puVar6;
    if ((uVar1 - *(int *)(lVar7 + 0x5dc)) - iVar3 <= uVar1 >> 3) goto LAB_00e937ec;
  }
  *(int *)(lVar7 + 0x5d8) = iVar3;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)(lVar7 + 0x5dc) = *(int *)(lVar7 + 0x5dc) + -1;
  }
  *puVar8 = (ulong)local_18[0];
  puVar8[1] = 0;
LAB_00e9379c:
  uVar2 = FUN_00f0bbf8(0x18,0);
  FUN_00f0beb0(uVar2,local_18[0],0xf);
  *(uint *)(uVar2 + 0x14) = *(uint *)(uVar2 + 0x14) & 0xf0000000;
  uVar9 = puVar8[1];
  puVar8[1] = uVar2;
  if (uVar9 != 0) {
    FUN_00f0ff88(uVar9);
    FUN_00f0bd44(uVar9);
    uVar2 = puVar8[1];
  }
  return uVar2;
}

