// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00e12a50
// address: 0xe12a50
// body: available
// range: 0xe12a50-0xe12e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e12a50(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined1 *puStack_120;
  int iStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [64];
  undefined **appuStack_d0 [5];
  undefined1 *puStack_a8;
  undefined1 auStack_98 [128];
  long *plStack_18;
  uint uStack_8;
  
  puVar9 = *(undefined8 **)(param_3 + 0x10);
  for (puVar7 = *(undefined8 **)(param_3 + 8); puVar9 != puVar7; puVar7 = puVar7 + 1) {
    FUN_00e12a50(param_1,param_2,*puVar7);
  }
  FUN_005debd0(param_1,"Loop ");
  FUN_00e6dc0c(**(undefined8 **)(param_3 + 0x20),param_1,0,0);
  FUN_005debd0(param_1,": ");
  iStack_118 = 0;
  puStack_120 = auStack_110;
  uStack_114 = 8;
  FUN_00db173c(param_3,&puStack_120);
  if (iStack_118 != 1) {
    FUN_005debd0(param_1,"<multiple exits> ");
  }
  lVar2 = FUN_00dfa4f4(param_2,param_3);
  if (*(short *)(lVar2 + 0x18) == 0xb) {
    FUN_005debd0(param_1,"Unpredictable backedge-taken count. ");
  }
  else {
    uVar3 = FUN_005debd0(param_1,"backedge-taken count is ");
    uVar4 = FUN_00dfa4f4(param_2,param_3);
    FUN_00de2d28(uVar4,uVar3);
  }
  FUN_005debd0(param_1,"\nLoop ");
  FUN_00e6dc0c(**(undefined8 **)(param_3 + 0x20),param_1,0,0);
  FUN_005debd0(param_1,": ");
  lVar2 = FUN_00dfa4dc(param_2,param_3);
  if (*(short *)(lVar2 + 0x18) == 0xb) {
    FUN_005debd0(param_1,"Unpredictable max backedge-taken count. ");
  }
  else {
    uVar3 = FUN_005debd0(param_1,"max backedge-taken count is ");
    uVar4 = FUN_00dfa4dc(param_2,param_3);
    FUN_00de2d28(uVar4,uVar3);
    plVar5 = (long *)FUN_00df9f3c(param_2,param_3);
    if (((char)plVar5[6] != '\0') &&
       (lVar2 = *plVar5 + (ulong)*(uint *)(plVar5 + 1) * 0x18, lVar6 = FUN_00de1084(*plVar5,lVar2),
       lVar2 == lVar6)) {
      FUN_005debd0(param_1,", actual taken count either this or zero.");
    }
  }
  FUN_005debd0(param_1,"\nLoop ");
  FUN_00e6dc0c(**(undefined8 **)(param_3 + 0x20),param_1,0,0);
  FUN_005debd0(param_1,": ");
  FUN_00de3ecc(appuStack_d0);
  uVar3 = FUN_00e12608(param_2,param_3);
  lVar2 = FUN_00e082dc(uVar3,param_3,param_2,appuStack_d0);
  if (*(short *)(lVar2 + 0x18) == 0xb) {
    FUN_005debd0(param_1,"Unpredictable predicated backedge-taken count. ");
  }
  else {
    uVar3 = FUN_005debd0(param_1,"Predicated backedge-taken count is ");
    FUN_00de2d28(lVar2,uVar3);
    FUN_005debd0(uVar3,"\n");
    FUN_005debd0(param_1," Predicates:\n");
    FUN_00de045c(appuStack_d0,param_1,4);
  }
  FUN_005debd0(param_1,"\n");
  lVar2 = FUN_00dfa4f4(param_2,param_3);
  if (*(short *)(lVar2 + 0x18) != 0xb) {
    FUN_005debd0(param_1,"Loop ");
    FUN_00e6dc0c(**(undefined8 **)(param_3 + 0x20),param_1,0,0);
    FUN_005debd0(param_1,": ");
    uVar3 = FUN_005debd0(param_1,"Trip multiple is ");
    lVar2 = FUN_00db2f7c(param_3);
    if (lVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00e124e4(param_2,param_3,lVar2);
    }
    uVar3 = FUN_0101f034(uVar3,uVar1);
    FUN_005debd0(uVar3,"\n");
  }
  appuStack_d0[0] = &PTR_LAB_01386aa0;
  if (uStack_8 != 0) {
    plVar8 = plStack_18 + (ulong)uStack_8 * 7;
    plVar5 = plStack_18;
    if (plStack_18 == plVar8) goto LAB_00e12d90;
    do {
      if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((long *)plVar5[1] != plVar5 + 3)) {
        free((long *)plVar5[1]);
      }
      plVar5 = plVar5 + 7;
    } while (plVar8 != plVar5);
  }
  plVar8 = plStack_18;
LAB_00e12d90:
  operator_delete(plVar8);
  if (puStack_a8 != auStack_98) {
    free(puStack_a8);
  }
  if (puStack_120 != auStack_110) {
    free(puStack_120);
  }
  return;
}

