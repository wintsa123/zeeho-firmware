// 功能：功能未能确认；可见返回表达式 iVar8 == iVar10。
// rea decompile_all
// name: FUN_0020cc00
// address: 0x20cc00
// body: available
// range: 0x20cc00-0x20d017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020cc00(long param_1,long param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  bVar1 = FUN_004cfd00(param_2);
  bVar2 = FUN_004cfd00(param_3);
  bVar3 = FUN_004cfe60(param_2);
  bVar4 = FUN_004cfe60(param_3);
  if (*(int *)(param_2 + 0x48) == 0x100) {
    lVar12 = param_3;
    if (*(int *)(param_3 + 0x48) == 0x100) {
      lVar12 = FUN_004c8ea0(param_2,0);
      iVar8 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      lVar12 = FUN_004c8ea0(param_2,1);
      iVar9 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      lVar12 = FUN_004c8ea0(param_3,0);
      iVar10 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      lVar12 = FUN_004c8ea0(param_3,1);
      iVar7 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      return iVar10 == iVar9 || (iVar8 == iVar7 || iVar8 == iVar10);
    }
  }
  else {
    if (*(int *)(param_3 + 0x48) != 0x100) {
      lVar12 = FUN_004c8ea0(param_2,0);
      iVar8 = FUN_0050b480(*(undefined4 *)(lVar12 + 0x44));
      if (iVar8 != 3) {
        return false;
      }
      lVar12 = FUN_004c8ea0(param_3,0);
      iVar8 = FUN_0050b480(*(undefined4 *)(lVar12 + 0x44));
      if (iVar8 != 3) {
        return false;
      }
      lVar12 = FUN_004c8ea0(param_2,0);
      iVar8 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      lVar12 = FUN_004c8ea0(param_3,0);
      iVar9 = FUN_0050b4c0(*(undefined4 *)(lVar12 + 0x44));
      if (iVar9 == 3 && iVar8 == 7) {
        return true;
      }
      if (iVar8 == 3 && iVar9 == 7) {
        return true;
      }
      if (iVar8 != iVar9) {
        return false;
      }
      if ((bVar4 & bVar3) != 0) {
        return (bool)(bVar4 & bVar3);
      }
      if ((bVar3 | bVar4) != 0) {
        return (bool)(bVar3 | bVar4);
      }
      if ((bVar2 & bVar1) != 0) {
        return false;
      }
      uVar13 = FUN_004c8ea0(param_2,0);
      uVar14 = FUN_004c8ea0(param_3,0);
      FUN_00490be0(uVar13,&local_38,&local_28,&local_18);
      FUN_00490be0(uVar14,&local_30,&local_20,&local_10);
      cVar5 = FUN_0020ca20(param_2,local_38,local_28,local_18,param_3 + 0x44,local_30,local_20,
                           local_10);
      if (cVar5 == '\0') {
        return false;
      }
      lVar12 = param_1 + 0x30;
      iVar8 = FUN_0053bac0(lVar12,uVar13,&local_8);
      lVar11 = local_8;
      if (iVar8 != 0) {
        lVar11 = FUN_00491100(*(undefined8 *)(param_1 + 0x28),uVar13,0,6);
        if (lVar11 == 0) {
          return false;
        }
        iVar8 = FUN_0053bd20(lVar12,uVar13,lVar11);
        if (iVar8 != 0) {
          return false;
        }
      }
      iVar8 = FUN_0053bac0(lVar12,uVar14,&local_8);
      if (iVar8 == 0) {
        lVar15 = local_8;
      }
      else {
        lVar15 = FUN_00491100(*(undefined8 *)(param_1 + 0x28),uVar14,0,6);
        if (lVar15 == 0) {
          return false;
        }
        iVar8 = FUN_0053bd20(lVar12,uVar14,lVar15);
        if (iVar8 != 0) {
          return false;
        }
      }
      FUN_00490be0(lVar11,&local_38,&local_28,&local_18);
      FUN_00490be0(lVar15,&local_30,&local_20,&local_10);
      uVar6 = FUN_0020ca20(param_2,local_38,local_28,local_18,param_3 + 0x44,local_30,local_20,
                           local_10);
      return (bool)uVar6;
    }
    lVar12 = param_2;
    param_2 = param_3;
  }
  lVar11 = FUN_004c8ea0(lVar12,0);
  iVar8 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
  if (iVar8 != 3) {
    return false;
  }
  lVar11 = FUN_004c8ea0(param_2,0);
  iVar8 = FUN_0050b4c0(*(undefined4 *)(lVar11 + 0x44));
  lVar11 = FUN_004c8ea0(param_2,1);
  iVar9 = FUN_0050b4c0(*(undefined4 *)(lVar11 + 0x44));
  lVar11 = FUN_004c8ea0(lVar12,0);
  iVar10 = FUN_0050b4c0(*(undefined4 *)(lVar11 + 0x44));
  cVar5 = FUN_004cfd00(lVar12);
  if (cVar5 == '\0') {
    return iVar9 == iVar10 || iVar8 == iVar10;
  }
  return iVar8 == iVar10;
}

