// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e17894
// address: 0xe17894
// body: available
// range: 0xe17894-0xe17c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e17894(long *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_48;
  void *local_40;
  uint local_38;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  cVar3 = FUN_00de2764(param_3);
  if (cVar3 != '\0') {
    return true;
  }
  lVar10 = *param_1;
  if (lVar10 == param_3) {
    uVar8 = FUN_00de26a4(lVar10);
    lVar10 = FUN_00de9aa0(param_4,uVar8,1,0);
    *param_1 = lVar10;
    return true;
  }
  sVar5 = *(short *)(lVar10 + 0x18);
  if (sVar5 == 0) {
    cVar3 = FUN_00de2710(lVar10);
    if (cVar3 != '\0') {
      return true;
    }
    if (*(short *)(param_3 + 0x18) == 0) {
      uVar8 = FUN_00ec4f80(*param_4);
      FUN_00fdb0d0(&local_30,*(long *)(lVar10 + 0x20) + 0x18,*(long *)(param_3 + 0x20) + 0x18);
      lVar11 = FUN_00e954ac(uVar8,&local_30);
      if ((0x40 < local_28) && (local_30 != (undefined8 *)0x0)) {
        operator_delete__(local_30);
      }
      uVar6 = *(uint *)(lVar11 + 0x20);
      if (uVar6 < 0x41) {
        bVar2 = *(long *)(lVar11 + 0x18) == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar11 + 0x18);
        bVar2 = uVar6 == uVar7;
      }
      if (!bVar2) {
        lVar11 = FUN_00de9978(param_4,lVar11);
        *param_1 = lVar11;
        uVar9 = *param_2;
        FUN_00fdba9c(&local_30,*(long *)(lVar10 + 0x20) + 0x18,*(long *)(param_3 + 0x20) + 0x18);
        uVar8 = FUN_00de9a6c(param_4,&local_30);
        uVar8 = FUN_00bd42a8(param_4,uVar9,uVar8,0,0);
        *param_2 = uVar8;
        if (local_28 < 0x41) {
          return true;
        }
        if (local_30 == (undefined8 *)0x0) {
          return true;
        }
        operator_delete__(local_30);
        return true;
      }
    }
    lVar10 = *param_1;
    sVar5 = *(short *)(lVar10 + 0x18);
  }
  cVar3 = '\0';
  if (sVar5 == 5) {
    lVar11 = **(long **)(lVar10 + 0x20);
    if (*(short *)(lVar11 + 0x18) != 0) {
      return false;
    }
    FUN_00fdba9c(&local_30,*(long *)(lVar11 + 0x20) + 0x18,*(long *)(param_3 + 0x20) + 0x18);
    if (local_28 < 0x41) {
      bVar2 = local_30 == (undefined8 *)0x0;
    }
    else {
      uVar6 = FUN_00fd9f6c(&local_30);
      bVar2 = local_28 == uVar6;
      if (local_30 != (undefined8 *)0x0) {
        operator_delete__(local_30);
      }
    }
    if (bVar2 != false) {
      local_30 = local_20;
      local_28 = 0;
      local_24 = 4;
      FUN_00be3d2c(&local_30,*(long *)(lVar10 + 0x20),
                   *(long *)(lVar10 + 0x20) + *(long *)(lVar10 + 0x28) * 8);
      puVar1 = local_30;
      FUN_00fdb0d0(&local_40,*(long *)(lVar11 + 0x20) + 0x18,*(long *)(param_3 + 0x20) + 0x18);
      uVar8 = FUN_00de9a6c(param_4,&local_40);
      *puVar1 = uVar8;
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      lVar10 = FUN_00e026cc(param_4,&local_30,0,0);
      *param_1 = lVar10;
      if (local_30 == local_20) {
        return bVar2;
      }
      free(local_30);
      return bVar2;
    }
    lVar10 = *param_1;
    sVar5 = *(short *)(lVar10 + 0x18);
  }
  if (sVar5 == 7) {
    local_48 = FUN_00bd4350(lVar10,param_4);
    uVar8 = FUN_00de26a4();
    local_40 = (void *)FUN_00de9aa0(param_4,uVar8,0,0);
    cVar4 = FUN_00e17894(&local_48,&local_40,param_3,param_4,param_5);
    if ((cVar4 != '\0') && (cVar4 = FUN_00de2710(local_40), cVar4 != '\0')) {
      local_30 = (undefined8 *)**(undefined8 **)(lVar10 + 0x20);
      cVar4 = FUN_00e17894(&local_30,param_2,param_3,param_4,param_5);
      if (cVar4 != '\0') {
        lVar10 = FUN_00e025ec(param_4,local_30,local_48,*(undefined8 *)(lVar10 + 0x30),
                              *(ushort *)(lVar10 + 0x1c) & 1);
        *param_1 = lVar10;
        cVar3 = cVar4;
      }
    }
  }
  return cVar3;
}

