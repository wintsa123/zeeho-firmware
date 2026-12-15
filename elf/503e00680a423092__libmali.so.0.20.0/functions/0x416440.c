// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00416440
// address: 0x416440
// body: available
// range: 0x416440-0x4165bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00416440(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  long local_40;
  undefined1 auStack_38 [16];
  int local_28;
  undefined4 uStack_24;
  long local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  plVar6 = (long *)0x0;
  local_40 = 0;
  plVar7 = *(long **)(param_4 + 0x10);
  if (plVar7 != (long *)0x0) {
    plVar8 = &local_40;
    do {
      local_20 = plVar7[2];
      local_18 = plVar7[3];
      iVar1 = (int)plVar7[1];
      uVar2 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
      plVar7 = (long *)*plVar7;
      if (iVar1 != 6) {
        lVar4 = FUN_003d5880(*(undefined8 *)(param_1 + 0x78),0x20);
        if (((lVar4 == 0) ||
            (iVar3 = FUN_003d47c0(lVar4,*(undefined8 *)(param_1 + 0x78)), iVar3 == 0)) ||
           (iVar3 = FUN_003d4c00(lVar4,param_2,param_3,1), iVar3 == 0)) goto LAB_00416594;
        if (param_5 != 0) {
          FUN_003d5240(auStack_38,param_5);
          while (auVar9 = FUN_003d5260(auStack_38,0), auVar9._0_8_ != 0) {
            iVar3 = FUN_003d4c00(lVar4,auVar9._0_8_,auVar9._8_8_,1);
            if (iVar3 == 0) goto LAB_00416594;
          }
        }
        lVar5 = FUN_003d5480(*(undefined8 *)(param_1 + 0x78),0x30);
        if (lVar5 == 0) goto LAB_00416594;
        *(ulong *)(lVar5 + 0x28) = CONCAT44(uStack_4,uVar2);
        *(ulong *)(lVar5 + 8) = CONCAT44(uStack_24,iVar1);
        *(long *)(lVar5 + 0x10) = local_20;
        *(long *)(lVar5 + 0x18) = local_18;
        *(long *)(lVar5 + 0x20) = lVar4;
        local_28 = iVar1;
        local_10 = lVar4;
        local_8 = uVar2;
        FUN_003d54a0(plVar8);
        plVar6 = (long *)*plVar8;
        plVar8 = plVar6;
      }
    } while (plVar7 != (long *)0x0);
  }
  plVar7 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x78),0x10);
  if (plVar7 == (long *)0x0) {
LAB_00416594:
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
    plVar7 = (long *)0x0;
  }
  else {
    plVar7[1] = (long)plVar6;
    *plVar7 = local_40;
  }
  return plVar7;
}

