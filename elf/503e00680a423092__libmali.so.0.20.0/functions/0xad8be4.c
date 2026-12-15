// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_00ad8be4
// address: 0xad8be4
// body: available
// range: 0xad8be4-0xad8e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8be4(long param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  char cVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  cVar7 = *(char *)(param_1 + 0x38);
  if (cVar7 == '\0') {
    lVar8 = *(long *)(param_1 + 0x30);
    if (*(long *)(lVar8 + 0xc0) != 0) goto LAB_00ad8cc0;
    if (*(long *)(lVar8 + 0xb8) != 0) goto LAB_00ad8db8;
LAB_00ad8ca4:
    puVar4 = *(ulong **)(param_1 + 0x40);
    cVar7 = '\0';
    if (puVar4 == (ulong *)0x0) {
      *(undefined8 *)(lVar8 + 0xb8) = 0;
      *(undefined4 *)(lVar8 + 0x20) = 0;
      cVar7 = *(char *)(param_1 + 0x38);
      goto LAB_00ad8c04;
    }
  }
  else {
    if ((*(ulong *)(*(long *)(param_1 + 0x30) + 0xc0) & 0xfffffffffffffff8) == 0) {
LAB_00ad8cc0:
      FUN_00ad71a8(param_1);
      cVar7 = *(char *)(param_1 + 0x38);
      if (cVar7 == '\0') {
        lVar8 = *(long *)(param_1 + 0x30);
        if (*(long *)(lVar8 + 0xb8) == 0) goto LAB_00ad8ca4;
LAB_00ad8db8:
        puVar4 = *(ulong **)(param_1 + 0x40);
        cVar7 = '\0';
        goto LAB_00ad8c08;
      }
    }
LAB_00ad8c04:
    puVar4 = *(ulong **)(param_1 + 0x40);
  }
LAB_00ad8c08:
  puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
  if ((puVar4 == (ulong *)0x0) || (((uint)*puVar4 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
      puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    }
  }
  while ((*(ulong **)(*(long *)(param_1 + 0x28) + 0x20) != puVar4 &&
         ((ushort)(*(short *)puVar4[3] - 0xcU) < 2))) {
    puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    if ((puVar4 == (ulong *)0x0) || (((uint)*puVar4 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
        puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
      }
    }
  }
  *(ulong **)(param_1 + 0x40) = puVar4;
  if (cVar7 == '\0') {
    return;
  }
  uVar3 = *(ushort *)((long)puVar4 + 0x36);
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar6 = puVar4;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    puVar4 = (ulong *)puVar4[1];
    uVar3 = *(ushort *)((long)puVar4 + 0x36);
  }
  while (((ulong *)puVar4[1] != puVar6 && ((ushort)(*(short *)puVar6[3] - 0xcU) < 2))) {
    puVar6 = (ulong *)puVar6[1];
  }
  uVar2 = *(uint *)(lVar8 + 0x100);
  lVar8 = *(long *)(lVar8 + 0xf0);
  if (uVar2 != 0) {
    uVar5 = (ulong)(((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9) & uVar2 - 1);
    lVar10 = lVar8 + uVar5 * 0x10;
    puVar4 = *(ulong **)(lVar8 + uVar5 * 0x10);
    if (puVar6 == puVar4) goto LAB_00ad8d74;
    if (puVar4 != (ulong *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar1 = (int)uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar10 = lVar8 + uVar5 * 0x10;
        puVar4 = *(ulong **)(lVar8 + uVar5 * 0x10);
        if (puVar6 == puVar4) goto LAB_00ad8d74;
      } while (puVar4 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar10 = lVar8 + (ulong)uVar2 * 0x10;
LAB_00ad8d74:
  lVar8 = *(long *)(param_1 + 0x30);
  uVar5 = *(ulong *)(lVar8 + 0xb8) & 0xfffffffffffffff8;
  if ((uVar5 == 0) ||
     ((*(uint *)(uVar5 + 0x18) | (uint)(*(ulong *)(lVar8 + 0xb8) >> 1) & 3) <=
      (*(uint *)((*(ulong *)(lVar10 + 8) & 0xfffffffffffffff8) + 0x18) | 2))) {
    return;
  }
  *(undefined8 *)(lVar8 + 0xb8) = 0;
  *(undefined4 *)(lVar8 + 0x20) = 0;
  return;
}

