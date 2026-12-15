// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00cd61f4
// address: 0xcd61f4
// body: available
// range: 0xcd61f4-0xcd640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cd61f4(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long local_28;
  ulong local_20;
  void *local_18;
  long local_10;
  undefined8 local_8;
  
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  lVar13 = *(long *)(param_1 + 0x28);
  if (param_2 != 0) {
    FUN_00e7d0bc(lVar13);
    uVar4 = FUN_00ecef9c();
    FUN_00cd2e00(&local_18,uVar4);
  }
  lVar6 = FUN_00e7d0bc(lVar13);
  if ((lVar6 != 0) && (iVar5 = FUN_00ecef9c(), iVar5 != 0)) {
    iVar11 = 0;
    if (param_2 == 0) {
      do {
        iVar1 = iVar11 + 1;
        uVar8 = FUN_00ecf01c(lVar6,iVar11);
        FUN_00e7d96c(uVar8,lVar13,0);
        iVar11 = iVar1;
      } while (iVar1 != iVar5);
    }
    else {
      do {
        iVar1 = iVar11 + 1;
        uVar7 = FUN_00ecf01c(lVar6,iVar11);
        FUN_00e7d96c(uVar7,lVar13,0);
        local_28 = lVar13;
        local_20 = uVar7 | 4;
        FUN_00cd542c(&local_18,&local_28);
        iVar11 = iVar1;
      } while (iVar1 != iVar5);
    }
  }
  uVar8 = FUN_00f0e9b0(param_1);
  lVar6 = FUN_00f0bbf8(0x38,0);
  FUN_00ed2550(lVar6,uVar8,param_1);
  local_28 = *(long *)(param_1 + 0x30);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  FUN_008c080c(lVar6 + 0x30,&local_28);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  plVar2 = (long *)(lVar13 + 0x28);
  iVar5 = 0;
  plVar10 = (long *)(param_1 + 0x18);
  if ((long *)(param_1 + 0x18) != plVar2) {
    while( true ) {
      if (plVar10[-2] == 0) {
        plVar14 = (long *)plVar10[1];
      }
      else {
        uVar8 = FUN_00e939c8(plVar10[-3]);
        FUN_00f11284(plVar10 + -3,uVar8);
        plVar14 = (long *)plVar10[1];
      }
      plVar12 = plVar10 + -3;
      FUN_00e7cf38(plVar2,plVar12);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd63bc);
        (*pcVar3)();
      }
      plVar9 = (long *)plVar10[1];
      lVar13 = *plVar10;
      iVar5 = iVar5 + 1;
      *plVar9 = lVar13;
      *(long **)(lVar13 + 8) = plVar9;
      *plVar10 = 0;
      plVar10[1] = 0;
      FUN_00f100ec(plVar12);
      if (plVar2 == plVar14) break;
      plVar10 = plVar14;
      if (plVar14 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd6388);
        (*pcVar3)();
      }
    }
  }
  if (param_2 != 0) {
    FUN_00eb478c(param_2,local_18,local_10 - (long)local_18 >> 4,1);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return iVar5;
}

