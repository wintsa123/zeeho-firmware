// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008cf0f0
// address: 0x8cf0f0
// body: available
// range: 0x8cf0f0-0x8cf2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008cf0f0(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong local_10;
  ulong *local_8;
  
  local_10 = param_2 & 0xfffffffffffffffb;
  uVar1 = *(uint *)(param_1 + 0x88);
  lVar8 = *(long *)(param_1 + 0x78);
  if (uVar1 != 0) {
    uVar6 = (ulong)(((uint)(param_2 >> 9) ^ (uint)local_10) & uVar1 - 1);
    lVar2 = uVar6 * 0x10;
    if (local_10 == *(ulong *)(lVar8 + lVar2)) {
LAB_008cf130:
      if (lVar8 + lVar2 != lVar8 + (ulong)uVar1 * 0x10) {
        return (ulong)*(uint *)(lVar8 + lVar2 + 8);
      }
    }
    else if (*(ulong *)(lVar8 + lVar2) != 0xfffffffffffffffc) {
      iVar5 = 1;
      do {
        uVar3 = (int)uVar6 + iVar5;
        iVar5 = iVar5 + 1;
        uVar6 = (ulong)(uVar3 & uVar1 - 1);
        lVar2 = uVar6 * 0x10;
        if (local_10 == *(ulong *)(lVar8 + lVar2)) goto LAB_008cf130;
      } while (*(ulong *)(lVar8 + lVar2) != 0xfffffffffffffffc);
    }
  }
  uVar3 = FUN_008ce7ac(param_1,param_3,param_4);
  uVar1 = *(uint *)(param_1 + 0x88);
  lVar8 = *(long *)(param_1 + 0x78);
  if (uVar1 == 0) {
LAB_008cf1c4:
    uVar1 = uVar1 * 2;
LAB_008cf1c8:
    FUN_008cec88(param_1 + 0x78,uVar1);
    FUN_008caae0(param_1 + 0x78,&local_10,&local_8);
    iVar5 = *(int *)(param_1 + 0x80) + 1;
    puVar4 = local_8;
  }
  else {
    uVar6 = (ulong)(uVar1 - 1 & ((uint)(local_10 >> 9) ^ (uint)local_10));
    puVar9 = (ulong *)(lVar8 + uVar6 * 0x10);
    uVar7 = *(ulong *)(lVar8 + uVar6 * 0x10);
    puVar4 = puVar9;
    if (local_10 == uVar7) goto LAB_008cf1ac;
    if (uVar7 != 0xfffffffffffffffc) {
      iVar5 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar6 = (ulong)((int)uVar6 + iVar5 & uVar1 - 1);
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar9 = puVar4;
        }
        iVar5 = iVar5 + 1;
        puVar4 = (ulong *)(lVar8 + uVar6 * 0x10);
        uVar7 = *(ulong *)(lVar8 + uVar6 * 0x10);
        if (local_10 == uVar7) goto LAB_008cf1ac;
      } while (uVar7 != 0xfffffffffffffffc);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar4;
      }
    }
    iVar5 = *(int *)(param_1 + 0x80) + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_008cf1c4;
    puVar4 = puVar9;
    if ((uVar1 - *(int *)(param_1 + 0x84)) - iVar5 <= uVar1 >> 3) goto LAB_008cf1c8;
  }
  *(int *)(param_1 + 0x80) = iVar5;
  if (*puVar4 == 0xfffffffffffffffc) {
    *puVar4 = local_10;
    *(undefined4 *)(puVar4 + 1) = 0;
  }
  else {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    *puVar4 = local_10;
    *(undefined4 *)(puVar4 + 1) = 0;
  }
LAB_008cf1ac:
  *(uint *)(puVar4 + 1) = uVar3;
  return (ulong)uVar3 | 0x100000000;
}

