// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x450 处的操作。
// rea decompile_all
// name: FUN_00f7b164
// address: 0xf7b164
// body: available
// range: 0xf7b164-0xf7b47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7b164(long *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint local_4c;
  uint *puStack_48;
  uint local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined8 local_28;
  uint *local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_1[1] + 0x450) == '\0') {
    return;
  }
  uVar2 = FUN_00f71410(param_1[1],1);
  (**(code **)(*param_1 + 0xb0))(param_1,uVar2,0);
  lVar6 = param_1[1];
  *(undefined1 *)(lVar6 + 0x450) = 0;
  uStack_34 = *(undefined4 *)(lVar6 + 0x444);
  lVar3 = param_1[1];
  local_2d = *(undefined1 *)(lVar6 + 1099);
  local_30 = *(undefined2 *)(lVar6 + 0x448);
  local_2e = *(undefined1 *)(lVar6 + 0x44a);
  local_2c = *(undefined4 *)(lVar6 + 0x44c);
  local_38 = *(undefined4 *)(lVar6 + 0x440);
  local_4c = *(uint *)(lVar3 + 0x4c4);
  lVar6 = lVar3 + 0x418;
  lVar9 = *(long *)(lVar3 + 0x420);
  lVar4 = lVar6;
  local_28 = uVar2;
  if (*(long *)(lVar3 + 0x420) == 0) {
LAB_00f7b23c:
    local_20 = &local_4c;
    lVar4 = FUN_00f367a8(lVar3 + 0x410,lVar4,&DAT_01308318,&local_20,&puStack_48);
  }
  else {
    do {
      while (lVar7 = lVar9, *(uint *)(lVar7 + 0x20) < local_4c) {
        lVar9 = *(long *)(lVar7 + 0x18);
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_00f7b228;
      }
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar4 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_00f7b228:
    if ((lVar6 == lVar4) || (local_4c < *(uint *)(lVar4 + 0x20))) goto LAB_00f7b23c;
  }
  local_40 = 0;
  uVar1 = *(uint *)(lVar4 + 0x168);
  lVar6 = *(long *)(lVar4 + 0x158);
  puStack_48 = param_2;
  if (uVar1 == 0) {
LAB_00f7b3e4:
    uVar1 = uVar1 * 2;
LAB_00f7b3e8:
    FUN_0097194c(lVar4 + 0x158,uVar1);
    FUN_0096d9cc(lVar4 + 0x158,&puStack_48,&local_20);
    iVar10 = *(int *)(lVar4 + 0x160) + 1;
    puVar12 = local_20;
  }
  else {
    uVar5 = (ulong)(uVar1 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar12 = (uint *)(lVar6 + uVar5 * 0x10);
    puVar11 = *(uint **)(lVar6 + uVar5 * 0x10);
    puVar13 = puVar12;
    if (param_2 == puVar11) {
LAB_00f7b2a0:
      uVar1 = puVar13[2];
      goto LAB_00f7b2a4;
    }
    if (puVar11 != (uint *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      puVar12 = (uint *)0x0;
      do {
        uVar5 = (ulong)((int)uVar5 + iVar10 & uVar1 - 1);
        if ((puVar12 == (uint *)0x0) && (puVar11 == (uint *)&DAT_fffffffffffffff0)) {
          puVar12 = puVar13;
        }
        iVar10 = iVar10 + 1;
        puVar13 = (uint *)(lVar6 + uVar5 * 0x10);
        puVar11 = *(uint **)(lVar6 + uVar5 * 0x10);
        if (param_2 == puVar11) goto LAB_00f7b2a0;
      } while (puVar11 != (uint *)&DAT_fffffffffffffff8);
      if (puVar12 == (uint *)0x0) {
        puVar12 = puVar13;
      }
    }
    iVar10 = *(int *)(lVar4 + 0x160) + 1;
    if (uVar1 * 3 <= (uint)(iVar10 * 4)) goto LAB_00f7b3e4;
    if ((uVar1 - *(int *)(lVar4 + 0x164)) - iVar10 <= uVar1 >> 3) goto LAB_00f7b3e8;
  }
  *(int *)(lVar4 + 0x160) = iVar10;
  if (*(long *)puVar12 != -8) {
    *(int *)(lVar4 + 0x164) = *(int *)(lVar4 + 0x164) + -1;
  }
  *(uint **)puVar12 = puStack_48;
  puVar12[2] = local_40;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  puVar8 = *(undefined8 **)(lVar4 + 0x178);
  local_20 = param_2;
  if (puVar8 == *(undefined8 **)(lVar4 + 0x180)) {
    FUN_00f77cd0(lVar4 + 0x170,&local_20);
    if (local_18 != (void *)0x0) {
      operator_delete(local_18);
    }
  }
  else {
    lVar6 = 0;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = param_2;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      lVar6 = *(long *)(lVar4 + 0x178);
    }
    *(long *)(lVar4 + 0x178) = lVar6 + 0x20;
  }
  uVar1 = (int)(*(long *)(lVar4 + 0x178) - *(long *)(lVar4 + 0x170) >> 5) - 1;
  puVar12[2] = uVar1;
LAB_00f7b2a4:
  lVar6 = *(long *)(lVar4 + 0x170) + (ulong)uVar1 * 0x20;
  puVar8 = *(undefined8 **)(lVar6 + 0x10);
  if (puVar8 == *(undefined8 **)(lVar6 + 0x18)) {
    FUN_00f76e54(lVar6 + 8,&local_38);
    return;
  }
  lVar9 = 0;
  if (puVar8 != (undefined8 *)0x0) {
    *puVar8 = CONCAT44(uStack_34,local_38);
    puVar8[1] = CONCAT44(local_2c,CONCAT13(local_2d,CONCAT12(local_2e,local_30)));
    puVar8[2] = local_28;
    lVar9 = *(long *)(lVar6 + 0x10);
  }
  *(long *)(lVar6 + 0x10) = lVar9 + 0x18;
  return;
}

