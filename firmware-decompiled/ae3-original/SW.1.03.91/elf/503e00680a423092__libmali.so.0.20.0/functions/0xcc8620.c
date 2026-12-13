// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00cc8620
// address: 0xcc8620
// body: available
// range: 0xcc8620-0xcc8adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cc8620(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auStack_80 [4];
  undefined1 local_7c;
  undefined1 local_78 [16];
  void *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_68 = (void *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
    puVar17 = *(undefined8 **)(param_1 + 0x58);
    puVar7 = puVar17;
  }
  else {
    FUN_00ec527c();
    puVar17 = *(undefined8 **)(param_1 + 0x58);
    if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
      puVar7 = puVar17;
    }
    else {
      FUN_00ec527c(param_1);
      puVar7 = *(undefined8 **)(param_1 + 0x58);
    }
  }
  puVar7 = puVar7 + *(long *)(param_1 + 0x60) * 5;
  if (puVar17 != puVar7) {
    do {
      while( true ) {
        uVar3 = *(uint *)(param_2 + 2);
        lVar10 = *param_2;
        if (uVar3 != 0) break;
LAB_00cc868c:
        local_50 = (undefined8 *)*puVar17;
        if (local_60 == local_58) {
          FUN_003cf160(&local_68,&local_50);
        }
        else {
          if (local_60 != (undefined8 *)0x0) {
            *local_60 = local_50;
          }
          local_60 = local_60 + 1;
        }
        puVar17 = puVar17 + 5;
        if (puVar7 == puVar17) goto LAB_00cc8720;
      }
      uVar5 = uVar3 - 1;
      local_48 = 2;
      uVar2 = ((uint)((ulong)puVar17 >> 4) & 0xfffffff ^ (uint)puVar17 >> 9) & uVar5;
      local_40 = 0;
      local_38 = 0xfffffffffffffff8;
      lVar19 = lVar10 + (ulong)uVar2 * 0x40;
      local_30 = 0;
      if (puVar17 != *(undefined8 **)(lVar19 + 0x18)) {
        if (*(undefined8 **)(lVar19 + 0x18) == (undefined8 *)&DAT_fffffffffffffff8)
        goto LAB_00cc868c;
        iVar1 = 2;
        uVar18 = (ulong)(uVar2 + 1 & uVar5);
        lVar19 = lVar10 + uVar18 * 0x40;
        puVar15 = *(undefined8 **)(lVar19 + 0x18);
        while (puVar17 != puVar15) {
          if (puVar15 == (undefined8 *)&DAT_fffffffffffffff8) goto LAB_00cc868c;
          uVar2 = (int)uVar18 + iVar1;
          iVar1 = iVar1 + 1;
          uVar18 = (ulong)(uVar2 & uVar5);
          lVar19 = lVar10 + uVar18 * 0x40;
          puVar15 = *(undefined8 **)(lVar19 + 0x18);
        }
      }
      if (lVar19 == lVar10 + (ulong)uVar3 * 0x40) goto LAB_00cc868c;
      puVar17 = puVar17 + 5;
    } while (puVar7 != puVar17);
  }
LAB_00cc8720:
  uVar8 = FUN_00f07558(**(undefined8 **)(*(long *)(param_1 + 0x18) + 0x10),local_68,
                       (long)local_60 - (long)local_68 >> 3,
                       *(uint *)(*(long *)(param_1 + 0x18) + 8) >> 8 != 0);
  bVar4 = *(byte *)(param_1 + 0x20);
  uVar6 = FUN_00ec7f1c(param_1);
  local_78 = FUN_00f0c9c8(param_1);
  uVar20 = *(undefined8 *)(param_1 + 0x28);
  local_7c = 0;
  local_40 = CONCAT62(local_40._2_6_,0x105);
  local_50 = (undefined8 *)local_78;
  lVar10 = FUN_00f0bd04(0x80);
  FUN_00ec6a40(lVar10,uVar8,bVar4 & 0xf,uVar6,&local_50,uVar20,auStack_80);
  if ((*(ushort *)(lVar10 + 0x12) & 1) != 0) {
    FUN_00ec527c(lVar10);
  }
  lVar19 = *(long *)(lVar10 + 0x58);
  if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
    uVar18 = *(ulong *)(param_1 + 0x58);
    uVar9 = uVar18;
  }
  else {
    FUN_00ec527c(param_1);
    uVar18 = *(ulong *)(param_1 + 0x58);
    if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
      uVar9 = uVar18;
    }
    else {
      FUN_00ec527c(param_1);
      uVar9 = *(ulong *)(param_1 + 0x58);
    }
  }
  lVar14 = *(long *)(param_1 + 0x60);
  do {
    while( true ) {
      if (uVar18 == uVar9 + lVar14 * 0x28) {
        local_48 = 0x800000000;
        local_50 = &local_40;
        lVar19 = FUN_00efcf20(param_1);
        FUN_00cc6f44(lVar10,param_1,param_2,lVar19 != 0,&local_50,"",param_3,0,0);
        if (local_50 != &local_40) {
          free(local_50);
        }
        if (local_68 != (void *)0x0) {
          operator_delete(local_68);
        }
        return lVar10;
      }
      uVar3 = *(uint *)(param_2 + 2);
      lVar12 = *param_2;
      if (uVar3 != 0) break;
LAB_00cc880c:
      auVar21 = FUN_00f0c9c8(uVar18);
      local_40 = CONCAT62(local_40._2_6_,0x105);
      local_50 = (undefined8 *)local_78;
      local_78 = auVar21;
      FUN_00f115ec(lVar19,&local_50);
      lVar12 = FUN_00cc66f0(param_2,uVar18);
      lVar11 = *(long *)(lVar12 + 0x10);
      if (lVar19 != lVar11) {
        if ((lVar11 != 0 && lVar11 != -8) && (lVar11 != -0x10)) {
          FUN_00f0f6e0();
        }
        *(long *)(lVar12 + 0x10) = lVar19;
        if ((lVar19 != 0 && lVar19 != -8) && (lVar19 != -0x10)) {
          FUN_00f0ea28(lVar12);
        }
      }
      uVar18 = uVar18 + 0x28;
      lVar19 = lVar19 + 0x28;
    }
    uVar5 = uVar3 - 1;
    local_48 = 2;
    uVar2 = ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5;
    local_40 = 0;
    local_38 = 0xfffffffffffffff8;
    lVar11 = lVar12 + (ulong)uVar2 * 0x40;
    local_30 = 0;
    if (uVar18 != *(ulong *)(lVar11 + 0x18)) {
      if (*(ulong *)(lVar11 + 0x18) == 0xfffffffffffffff8) goto LAB_00cc880c;
      iVar1 = 2;
      uVar13 = (ulong)(uVar2 + 1 & uVar5);
      lVar11 = lVar12 + uVar13 * 0x40;
      uVar16 = *(ulong *)(lVar11 + 0x18);
      while (uVar18 != uVar16) {
        if (uVar16 == 0xfffffffffffffff8) goto LAB_00cc880c;
        uVar2 = (int)uVar13 + iVar1;
        iVar1 = iVar1 + 1;
        uVar13 = (ulong)(uVar2 & uVar5);
        lVar11 = lVar12 + uVar13 * 0x40;
        uVar16 = *(ulong *)(lVar11 + 0x18);
      }
    }
    if (lVar11 == lVar12 + (ulong)uVar3 * 0x40) goto LAB_00cc880c;
    uVar18 = uVar18 + 0x28;
  } while( true );
}

