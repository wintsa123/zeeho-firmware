// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_008ce7ac
// address: 0x8ce7ac
// body: available
// range: 0x8ce7ac-0x8cec87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_008ce7ac(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  long *plVar12;
  code *pcVar13;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  lVar10 = *(long *)(param_1 + 0x48);
  if (uVar1 != 0) {
    iVar3 = 1;
    lVar5 = CONCAT44((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9,
                     (uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9);
    uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar2 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    while( true ) {
      uVar2 = uVar1 - 1 & uVar2;
      lVar9 = (ulong)uVar2 * 0x18;
      lVar5 = lVar10 + lVar9;
      uVar6 = *(ulong *)(lVar10 + lVar9);
      if ((param_2 == uVar6) && (param_3 == *(ulong *)(lVar5 + 8))) break;
      if ((uVar6 == 0xfffffffffffffff8) && (*(long *)(lVar5 + 8) == -8)) goto LAB_008ce890;
      uVar2 = iVar3 + uVar2;
      iVar3 = iVar3 + 1;
    }
    if (lVar5 != lVar10 + (ulong)uVar1 * 0x18) {
      return *(undefined4 *)(lVar5 + 0x10);
    }
  }
LAB_008ce890:
  local_10 = param_2;
  local_8 = param_3;
  uVar7 = FUN_00a4f330(*(undefined8 *)(param_1 + 8));
  plVar12 = *(long **)(param_1 + 0x10);
  pcVar13 = *(code **)(*plVar12 + 0x130);
  iVar3 = FUN_00e9f3a8(uVar7,0);
  uVar1 = iVar3 * 8;
  if (uVar1 == 0x10) {
    lVar10 = 4;
    uVar7 = 4;
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 1) {
      lVar10 = 2;
      uVar7 = 2;
    }
    else if (uVar1 == 8) {
      lVar10 = 3;
      uVar7 = 3;
    }
    else {
LAB_008ce8d4:
      lVar10 = 0;
      uVar7 = 0;
    }
  }
  else if (uVar1 == 0x40) {
    lVar10 = 6;
    uVar7 = 6;
  }
  else if (uVar1 == 0x80) {
    lVar10 = 7;
    uVar7 = 7;
  }
  else {
    if (uVar1 != 0x20) goto LAB_008ce8d4;
    lVar10 = 5;
    uVar7 = 5;
  }
  if (pcVar13 == (code *)&LAB_00620a30) {
    lVar10 = plVar12[lVar10 + 0xe];
  }
  else {
    lVar10 = (*pcVar13)(plVar12,uVar7);
  }
  uVar4 = FUN_00a828cc(*(undefined8 *)(*(long *)(param_1 + 8) + 0x28),lVar10,"",0);
  uVar1 = *(uint *)(param_1 + 0x58);
  if (uVar1 != 0) {
    iVar3 = 1;
    puVar11 = (ulong *)0x0;
    lVar10 = CONCAT44((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9,
                      (uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9);
    uVar6 = (lVar10 - (lVar10 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar2 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    do {
      uVar2 = uVar1 - 1 & uVar2;
      lVar10 = (ulong)uVar2 * 0x18;
      puVar8 = (ulong *)(*(long *)(param_1 + 0x48) + lVar10);
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x48) + lVar10);
      if ((uVar6 == local_10) && (puVar8[1] == local_8)) goto LAB_008cea2c;
      if (uVar6 == 0xfffffffffffffff8) {
        if (puVar8[1] == 0xfffffffffffffff8) goto code_r0x008cebd4;
      }
      else if (((uVar6 == 0xfffffffffffffff0) && (puVar8[1] == 0xfffffffffffffff0)) &&
              (puVar11 == (ulong *)0x0)) {
        puVar11 = puVar8;
      }
      uVar2 = iVar3 + uVar2;
      iVar3 = iVar3 + 1;
    } while( true );
  }
LAB_008ceb5c:
  uVar1 = uVar1 * 2;
LAB_008ceb60:
  FUN_008ce164(param_1 + 0x48,uVar1);
  FUN_008ca9e0(param_1 + 0x48,&local_10,&local_18);
  iVar3 = *(int *)(param_1 + 0x50) + 1;
  puVar8 = local_18;
LAB_008ceb88:
  *(int *)(param_1 + 0x50) = iVar3;
  if ((*puVar8 != 0xfffffffffffffff8) || (puVar8[1] != 0xfffffffffffffff8)) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  *puVar8 = local_10;
  *(undefined4 *)(puVar8 + 2) = 0;
  puVar8[1] = local_8;
LAB_008cea2c:
  *(undefined4 *)(puVar8 + 2) = uVar4;
  uVar1 = *(uint *)(param_1 + 0x70);
  if (uVar1 != 0) {
    iVar3 = 1;
    puVar11 = (ulong *)0x0;
    lVar10 = CONCAT44((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9,
                      (uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9);
    uVar6 = (lVar10 - (lVar10 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar2 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    do {
      uVar2 = uVar1 - 1 & uVar2;
      lVar10 = (ulong)uVar2 * 0x18;
      puVar8 = (ulong *)(*(long *)(param_1 + 0x60) + lVar10);
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x60) + lVar10);
      if ((uVar6 == local_10) && (puVar8[1] == local_8)) goto LAB_008ceae4;
      if (uVar6 == 0xfffffffffffffff8) {
        if (puVar8[1] == 0xfffffffffffffff8) goto code_r0x008cec1c;
      }
      else if (((uVar6 == 0xfffffffffffffff0) && (puVar8[1] == 0xfffffffffffffff0)) &&
              (puVar11 == (ulong *)0x0)) {
        puVar11 = puVar8;
      }
      uVar2 = iVar3 + uVar2;
      iVar3 = iVar3 + 1;
    } while( true );
  }
LAB_008ceaf0:
  uVar1 = uVar1 * 2;
LAB_008ceaf4:
  FUN_008ce164(param_1 + 0x60,uVar1);
  FUN_008ca9e0(param_1 + 0x60,&local_10,&local_18);
  iVar3 = *(int *)(param_1 + 0x68) + 1;
  puVar8 = local_18;
LAB_008ceb1c:
  *(int *)(param_1 + 0x68) = iVar3;
  if ((*puVar8 != 0xfffffffffffffff8) || (puVar8[1] != 0xfffffffffffffff8)) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  }
  *puVar8 = local_10;
  *(undefined4 *)(puVar8 + 2) = 0;
  puVar8[1] = local_8;
LAB_008ceae4:
  *(undefined4 *)(puVar8 + 2) = uVar4;
  return uVar4;
code_r0x008cebd4:
  iVar3 = *(int *)(param_1 + 0x50) + 1;
  if (puVar11 == (ulong *)0x0) {
    puVar11 = puVar8;
  }
  if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_008ceb5c;
  puVar8 = puVar11;
  if ((uVar1 - *(int *)(param_1 + 0x54)) - iVar3 <= uVar1 >> 3) goto LAB_008ceb60;
  goto LAB_008ceb88;
code_r0x008cec1c:
  iVar3 = *(int *)(param_1 + 0x68) + 1;
  if (puVar11 == (ulong *)0x0) {
    puVar11 = puVar8;
  }
  if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_008ceaf0;
  puVar8 = puVar11;
  if (uVar1 >> 3 < (uVar1 - *(int *)(param_1 + 0x6c)) - iVar3) goto LAB_008ceb1c;
  goto LAB_008ceaf4;
}

