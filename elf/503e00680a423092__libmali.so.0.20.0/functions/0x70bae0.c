// 功能：功能未能确认；函数体调用了 FUN_0070b4b4、FUN_00f0c308。
// rea decompile_all
// name: FUN_0070bae0
// address: 0x70bae0
// body: available
// range: 0x70bae0-0x70bebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0070bae0(long param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ushort *puVar9;
  undefined8 *puVar10;
  long lVar11;
  uint local_4;
  
  uVar8 = (ulong)*(uint *)(param_1 + 0x14);
  lVar11 = *(long *)(param_1 + (uVar8 & 0xfffffff) * -0x18 + 0x48);
  if (*(char *)(lVar11 + 0x10) == '\r') {
    if (*(uint *)(lVar11 + 0x20) < 0x41) {
      uVar6 = *(ulong *)(lVar11 + 0x18);
    }
    else {
      uVar6 = **(ulong **)(lVar11 + 0x18);
    }
    if (3 < uVar6) {
      return 0;
    }
    local_4 = 0;
  }
  else {
    local_4 = 0;
    lVar3 = FUN_0070b4b4(lVar11,0x57e,&local_4);
    if ((lVar3 == 0) && (lVar11 = FUN_0070b4b4(lVar11,0x573,&local_4), lVar11 == 0)) {
      return 0;
    }
    if (3 < local_4) {
      return 0;
    }
    uVar8 = (ulong)*(uint *)(param_1 + 0x14);
    lVar11 = 0;
  }
  lVar3 = *(long *)(param_1 + (uVar8 & 0xfffffff) * -0x18 + 0x60);
  if (*(char *)(lVar3 + 0x10) == '\r') {
    if (*(uint *)(lVar3 + 0x20) < 0x41) {
      uVar6 = *(ulong *)(lVar3 + 0x18);
    }
    else {
      uVar6 = **(ulong **)(lVar3 + 0x18);
    }
    if (3 < uVar6) {
      return 0;
    }
    if (lVar11 != 0) {
      if (*(uint *)(lVar11 + 0x20) < 0x41) {
        puVar10 = *(undefined8 **)(lVar11 + 0x18);
      }
      else {
        puVar10 = (undefined8 *)**(undefined8 **)(lVar11 + 0x18);
      }
      puVar7 = *(undefined8 **)(lVar3 + 0x18);
      if (0x40 < *(uint *)(lVar3 + 0x20)) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if (puVar10 != puVar7) {
        return 0;
      }
    }
  }
  else {
    lVar11 = FUN_0070b4b4(lVar3,0x572,&local_4);
    if ((lVar11 == 0) && (lVar11 = FUN_0070b4b4(lVar3,0x573,&local_4), lVar11 == 0)) {
      return 0;
    }
    if (3 < local_4) {
      return 0;
    }
    uVar8 = (ulong)*(uint *)(param_1 + 0x14);
  }
  lVar11 = *(long *)(param_1 + (uVar8 & 0xfffffff) * -0x18);
  if (*(char *)(lVar11 + 0x10) != 'T') {
    return 0;
  }
  lVar3 = *(long *)(lVar11 + -0x30);
  if (*(char *)(lVar3 + 0x10) != 'O') {
    return 0;
  }
  lVar4 = *(long *)(lVar3 + -0x18);
  if (lVar4 == 0) {
    return 0;
  }
  if (*(char *)(lVar4 + 0x10) != '\0') {
    return 0;
  }
  if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(lVar4 + 0x24);
  if (uVar1 < 0x5ae) {
    return 0;
  }
  if (uVar1 < 0x5b2) {
    if (uVar1 == 0x5ae) {
      return 0;
    }
  }
  else if (uVar1 != 0x5b6) {
    return 0;
  }
  iVar2 = FUN_00f0c308(lVar3);
  if (iVar2 != 2) {
    return 0;
  }
  lVar4 = *(long *)(lVar11 + -0x18);
  if (*(char *)(lVar4 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar4 + 0x20) < 0x41) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  else {
    lVar4 = **(long **)(lVar4 + 0x18);
  }
  if (lVar4 != 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  if (*(char *)(lVar4 + 0x10) != 'T') {
    return 0;
  }
  if (lVar3 != *(long *)(lVar4 + -0x30)) {
    return 0;
  }
  if (*(long *)(lVar11 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar11 + 8) + 8) != 0) {
    return 0;
  }
  if (*(long *)(lVar4 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar4 + 8) + 8) != 0) {
    return 0;
  }
  lVar11 = *(long *)(lVar4 + -0x18);
  if (*(char *)(lVar11 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar11 + 0x20) < 0x41) {
    lVar11 = *(long *)(lVar11 + 0x18);
  }
  else {
    lVar11 = **(long **)(lVar11 + 0x18);
  }
  if (lVar11 != 1) {
    return 0;
  }
  plVar5 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
  lVar4 = *plVar5;
  puVar9 = *(ushort **)(lVar4 + 0x18);
  lVar11 = 1;
  if (*(uint *)(lVar4 + 0x20) < 0x41) {
    if ((1 << (ulong)((uint)puVar9 & 0x1f) & param_2) == 0) {
      return 0;
    }
    if (((uint)puVar9 & 0xffff) != 2) goto LAB_0070bce4;
  }
  else {
    if ((1 << (ulong)(*puVar9 & 0x1f) & param_2) == 0) {
      return 0;
    }
    if (*puVar9 != 2) {
      puVar9 = *(ushort **)puVar9;
      goto LAB_0070bce4;
    }
  }
  lVar11 = plVar5[3];
  if (*(char *)(lVar11 + 0x10) != 'O') {
    return 0;
  }
  lVar11 = *(long *)(lVar11 + -0x18);
  if (lVar11 == 0) {
    return 0;
  }
  if (*(char *)(lVar11 + 0x10) != '\0') {
    return 0;
  }
  if ((*(byte *)(lVar11 + 0x21) >> 5 & 1) == 0) {
    return 0;
  }
  if (*(int *)(lVar11 + 0x24) != 0x57c) {
    return 0;
  }
  puVar9 = *(ushort **)(lVar4 + 0x18);
  lVar11 = 2;
  if (0x40 < *(uint *)(lVar4 + 0x20)) {
    puVar9 = *(ushort **)puVar9;
  }
LAB_0070bce4:
  if (((ulong)puVar9 & 0xffff0000) == 0) {
    param_3[2] = param_1;
    param_3[1] = lVar3;
    lVar11 = *(long *)(lVar3 + lVar11 * 0x18 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18)
    ;
    if (*(char *)(lVar11 + 0x10) == '\r') {
      return 1;
    }
    local_4 = 0;
    lVar11 = FUN_0070b4b4(lVar11,0x56c);
    if ((lVar11 != 0) && (local_4 < 8)) {
      *param_3 = *(undefined8 *)
                  (*(long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18) + 0x18)
      ;
      return 1;
    }
  }
  return 0;
}

