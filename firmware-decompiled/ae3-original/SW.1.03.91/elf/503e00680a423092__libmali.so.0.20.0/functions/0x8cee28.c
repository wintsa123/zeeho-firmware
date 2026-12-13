// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008cee28
// address: 0x8cee28
// body: available
// range: 0x8cee28-0x8cf0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008cee28(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long *plVar11;
  code *pcVar12;
  ulong local_10;
  ulong *local_8;
  
  local_10 = param_2 | 4;
  uVar1 = *(uint *)(param_1 + 0x88);
  lVar8 = *(long *)(param_1 + 0x78);
  if (uVar1 != 0) {
    uVar7 = (ulong)(((uint)(param_2 >> 9) ^ (uint)local_10) & uVar1 - 1);
    lVar2 = uVar7 * 0x10;
    if (local_10 == *(ulong *)(lVar8 + lVar2)) {
LAB_008cee68:
      if (lVar8 + lVar2 != lVar8 + (ulong)uVar1 * 0x10) {
        return (ulong)*(uint *)(lVar8 + lVar2 + 8);
      }
    }
    else if (*(ulong *)(lVar8 + lVar2) != 0xfffffffffffffffc) {
      iVar3 = 1;
      do {
        uVar4 = (int)uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = (ulong)(uVar4 & uVar1 - 1);
        lVar2 = uVar7 * 0x10;
        if (local_10 == *(ulong *)(lVar8 + lVar2)) goto LAB_008cee68;
      } while (*(ulong *)(lVar8 + lVar2) != 0xfffffffffffffffc);
    }
  }
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_1 + 8));
  plVar11 = *(long **)(param_1 + 0x10);
  pcVar12 = *(code **)(*plVar11 + 0x130);
  iVar3 = FUN_00e9f3a8(uVar5,0);
  uVar1 = iVar3 * 8;
  if (uVar1 == 0x10) {
    lVar8 = 4;
    uVar5 = 4;
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 1) {
      lVar8 = 2;
      uVar5 = 2;
    }
    else if (uVar1 == 8) {
      lVar8 = 3;
      uVar5 = 3;
    }
    else {
LAB_008ceee0:
      lVar8 = 0;
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x40) {
    lVar8 = 6;
    uVar5 = 6;
  }
  else if (uVar1 == 0x80) {
    lVar8 = 7;
    uVar5 = 7;
  }
  else {
    if (uVar1 != 0x20) goto LAB_008ceee0;
    lVar8 = 5;
    uVar5 = 5;
  }
  if (pcVar12 == (code *)&LAB_00620a30) {
    lVar8 = plVar11[lVar8 + 0xe];
  }
  else {
    lVar8 = (*pcVar12)(plVar11,uVar5);
  }
  uVar4 = FUN_00a828cc(*(undefined8 *)(*(long *)(param_1 + 8) + 0x28),lVar8,"",0);
  uVar1 = *(uint *)(param_1 + 0x88);
  lVar8 = *(long *)(param_1 + 0x78);
  if (uVar1 == 0) {
LAB_008cf038:
    uVar1 = uVar1 * 2;
LAB_008cf03c:
    FUN_008cec88(param_1 + 0x78,uVar1);
    FUN_008caae0(param_1 + 0x78,&local_10,&local_8);
    iVar3 = *(int *)(param_1 + 0x80) + 1;
    puVar6 = local_8;
  }
  else {
    uVar7 = (ulong)(uVar1 - 1 & ((uint)(local_10 >> 9) ^ (uint)local_10));
    puVar10 = (ulong *)(lVar8 + uVar7 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar7 * 0x10);
    puVar6 = puVar10;
    if (local_10 == uVar9) goto LAB_008cef54;
    if (uVar9 != 0xfffffffffffffffc) {
      iVar3 = 1;
      puVar10 = (ulong *)0x0;
      do {
        uVar7 = (ulong)((int)uVar7 + iVar3 & uVar1 - 1);
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar6;
        }
        iVar3 = iVar3 + 1;
        puVar6 = (ulong *)(lVar8 + uVar7 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar7 * 0x10);
        if (local_10 == uVar9) goto LAB_008cef54;
      } while (uVar9 != 0xfffffffffffffffc);
      if (puVar10 == (ulong *)0x0) {
        puVar10 = puVar6;
      }
    }
    iVar3 = *(int *)(param_1 + 0x80) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_008cf038;
    puVar6 = puVar10;
    if ((uVar1 - *(int *)(param_1 + 0x84)) - iVar3 <= uVar1 >> 3) goto LAB_008cf03c;
  }
  *(int *)(param_1 + 0x80) = iVar3;
  if (*puVar6 == 0xfffffffffffffffc) {
    *puVar6 = local_10;
    *(undefined4 *)(puVar6 + 1) = 0;
  }
  else {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    *puVar6 = local_10;
    *(undefined4 *)(puVar6 + 1) = 0;
  }
LAB_008cef54:
  *(uint *)(puVar6 + 1) = uVar4;
  return (ulong)uVar4 | 0x100000000;
}

