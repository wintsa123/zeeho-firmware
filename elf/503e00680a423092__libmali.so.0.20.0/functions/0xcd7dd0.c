// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cd7dd0
// address: 0xcd7dd0
// body: available
// range: 0xcd7dd0-0xcd80b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd7dd0(undefined8 param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 local_28 [16];
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = FUN_00e7d0bc();
  if (*(char *)(lVar4 + 0x10) == '\x1d') {
    FUN_00cd795c(lVar4,param_2);
    return;
  }
  if (*(char *)(lVar4 + 0x10) == ' ') {
    uVar12 = *(undefined8 *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
    lVar6 = FUN_00f0bbf8(0x38,1);
    FUN_00ed1fc4(lVar6,uVar12,0,1,lVar4);
    auVar3._8_8_ = local_28._8_8_;
    auVar3._0_8_ = local_28._0_8_;
    if ((*(ushort *)(lVar4 + 0x12) & 1) == 0) {
      uVar12 = 0;
      local_28 = auVar3;
    }
    else {
      uVar12 = *(undefined8 *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    }
  }
  else {
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      uVar2 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
      uVar9 = (uint)uVar2;
      puVar5 = (undefined8 *)(lVar4 + uVar2 * -0x18);
    }
    else {
      puVar5 = *(undefined8 **)(lVar4 + -8);
      uVar9 = *(uint *)(lVar4 + 0x14) & 0xfffffff;
    }
    uVar12 = *puVar5;
    if ((*(ushort *)(lVar4 + 0x12) & 1) == 0) {
      iVar10 = uVar9 - 1;
    }
    else {
      iVar10 = uVar9 - 2;
    }
    local_28 = FUN_00f0c9c8(lVar4);
    local_18[0] = (undefined8 *)local_28;
    local_8 = 5;
    local_7 = 1;
    lVar6 = FUN_00f0bd04(0x40);
    FUN_00ed2168(lVar6,uVar12,0,iVar10,local_18,lVar4);
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      uVar8 = *(ushort *)(lVar4 + 0x12);
      uVar2 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
      lVar7 = uVar2 * 0x18;
      lVar13 = lVar4 + uVar2 * -0x18;
      puVar5 = (undefined8 *)(lVar13 + 0x30);
      if ((uVar8 & 1) == 0) {
        puVar5 = (undefined8 *)(lVar13 + 0x18);
      }
    }
    else {
      uVar8 = *(ushort *)(lVar4 + 0x12);
      lVar13 = *(long *)(lVar4 + -8);
      if ((uVar8 & 1) == 0) {
        puVar5 = (undefined8 *)(lVar13 + 0x18);
        lVar7 = ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * 0x18;
      }
      else {
        puVar5 = (undefined8 *)(lVar13 + 0x30);
        lVar7 = ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * 0x18;
      }
    }
    if (puVar5 != (undefined8 *)(lVar13 + lVar7)) {
      do {
        puVar11 = puVar5 + 3;
        uVar12 = FUN_00ccf374(*puVar5);
        FUN_00ed22f4(lVar6,uVar12);
        puVar5 = puVar11;
      } while ((undefined8 *)(lVar13 + lVar7) != puVar11);
      uVar8 = *(ushort *)(lVar4 + 0x12);
    }
    uVar12 = 0;
    if ((uVar8 & 1) != 0) {
      if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
        uVar12 = *(undefined8 *)
                  (lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      }
      else {
        uVar12 = *(undefined8 *)(*(long *)(lVar4 + -8) + 0x18);
      }
    }
  }
  FUN_00f11628(lVar6,lVar4);
  local_18[0] = *(undefined8 **)(lVar4 + 0x30);
  if (local_18[0] == (undefined8 *)0x0) {
    if ((undefined8 **)(lVar6 + 0x30) == local_18) goto LAB_00cd7f7c;
  }
  else {
    FUN_00ef4498(local_18,local_18[0],2);
    if ((undefined8 **)(lVar6 + 0x30) == local_18) {
      if (local_18[0] != (undefined8 *)0x0) {
        FUN_00ef1b74(local_18);
      }
      goto LAB_00cd7f7c;
    }
  }
  plVar1 = (long *)(lVar6 + 0x30);
  if (*plVar1 != 0) {
    FUN_00ef1b74(plVar1);
  }
  *(undefined8 **)(lVar6 + 0x30) = local_18[0];
  if (local_18[0] != (undefined8 *)0x0) {
    FUN_00ef4ba0(local_18,local_18[0],plVar1);
  }
LAB_00cd7f7c:
  FUN_00e7d96c(uVar12,param_1,0);
  FUN_00f11284(lVar4,lVar6);
  FUN_00ecdbac(lVar4);
  if (param_2 == 0) {
    return;
  }
  FUN_00eb4c0c(param_2,param_1,uVar12);
  return;
}

