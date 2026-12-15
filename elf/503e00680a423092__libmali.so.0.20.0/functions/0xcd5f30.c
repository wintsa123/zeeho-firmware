// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00cd5f30
// address: 0xcd5f30
// body: available
// range: 0xcd5f30-0xcd61f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cd5f30(long param_1,char param_2,undefined1 param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  void *local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  ulong local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_30 = (void *)0x0;
  local_28 = 0;
  local_20 = 0;
  lVar14 = *(long *)(param_1 + 0x28);
  if (param_4 != 0) {
    FUN_00e7d0bc(lVar14);
    uVar4 = FUN_00ecef9c();
    FUN_00cd2e00(&local_30,uVar4);
  }
  lVar6 = FUN_00e7d0bc(lVar14);
  if ((lVar6 != 0) && (iVar5 = FUN_00ecef9c(), iVar5 != 0)) {
    iVar12 = 0;
    if (param_4 == 0) {
      do {
        iVar1 = iVar12 + 1;
        uVar8 = FUN_00ecf01c(lVar6,iVar12);
        FUN_00e7d96c(uVar8,lVar14,param_3);
        iVar12 = iVar1;
      } while (iVar1 != iVar5);
    }
    else {
      do {
        iVar1 = iVar12 + 1;
        uVar7 = FUN_00ecf01c(lVar6,iVar12);
        FUN_00e7d96c(uVar7,lVar14,param_3);
        local_10 = uVar7 | 4;
        local_18 = lVar14;
        FUN_00cd542c(&local_30,&local_18);
        iVar12 = iVar1;
      } while (iVar1 != iVar5);
    }
  }
  if (param_2 != '\0') {
    lVar6 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(lVar14 + 0x38) + 0x28),0xd4,0,0);
    local_8 = 1;
    local_7 = 1;
    uVar8 = *(undefined8 *)(lVar6 + 0x18);
    lVar9 = FUN_00f0bbf8(0x48,1);
    FUN_00ed1a64(lVar9,uVar8,lVar6,&local_18,param_1);
    local_18 = *(long *)(param_1 + 0x30);
    if (local_18 != 0) {
      FUN_00ef4498(&local_18,local_18,2);
    }
    FUN_008c080c(lVar9 + 0x30,&local_18);
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
  }
  uVar8 = FUN_00f0e9b0(param_1);
  lVar6 = FUN_00f0bbf8(0x38,0);
  FUN_00ed2550(lVar6,uVar8,param_1);
  local_18 = *(long *)(param_1 + 0x30);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  FUN_008c080c(lVar6 + 0x30,&local_18);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  plVar2 = (long *)(lVar14 + 0x28);
  iVar5 = 0;
  plVar11 = (long *)(param_1 + 0x18);
  if ((long *)(param_1 + 0x18) != plVar2) {
    while( true ) {
      if (plVar11[-2] == 0) {
        plVar15 = (long *)plVar11[1];
      }
      else {
        uVar8 = FUN_00e939c8(plVar11[-3]);
        FUN_00f11284(plVar11 + -3,uVar8);
        plVar15 = (long *)plVar11[1];
      }
      plVar13 = plVar11 + -3;
      FUN_00e7cf38(plVar2,plVar13);
      if (plVar13 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd619c);
        (*pcVar3)();
      }
      plVar10 = (long *)plVar11[1];
      lVar14 = *plVar11;
      iVar5 = iVar5 + 1;
      *plVar10 = lVar14;
      *(long **)(lVar14 + 8) = plVar10;
      *plVar11 = 0;
      plVar11[1] = 0;
      FUN_00f100ec(plVar13);
      if (plVar2 == plVar15) break;
      plVar11 = plVar15;
      if (plVar15 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd60dc);
        (*pcVar3)();
      }
    }
  }
  if (param_4 != 0) {
    FUN_00eb478c(param_4,local_30,local_28 - (long)local_30 >> 4,1);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  return iVar5;
}

