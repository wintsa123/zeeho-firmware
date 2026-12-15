// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ee83d0
// address: 0xee83d0
// body: available
// range: 0xee83d0-0xee87cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee83d0(long param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  lVar2 = FUN_00ee7bb4(*(undefined8 *)(param_1 + 8));
  if (*(char *)(lVar2 + 0xa0) != '\0') {
    return;
  }
  plVar3 = *(long **)(param_1 + 0xd8);
  plVar7 = plVar3 + (ulong)*(uint *)(param_1 + 0xe8) * 2;
  plVar9 = plVar7;
  if (((*(int *)(param_1 + 0xe0) != 0) && (plVar3 != plVar7)) &&
     ((*plVar3 == -4 || (plVar9 = plVar3, *plVar3 == -8)))) {
    plVar3 = plVar3 + 2;
    do {
      plVar9 = plVar3;
      if (plVar7 == plVar9) break;
      plVar3 = plVar9 + 2;
    } while ((*plVar9 == -4) || (*plVar9 == -8));
  }
LAB_00ee8470:
  if (plVar9 != plVar7) {
    do {
      if (plVar9 + 2 == plVar7) {
LAB_00ee8650:
        plVar3 = plVar7;
      }
      else if ((plVar9[2] == -4) || (plVar3 = plVar9 + 2, plVar9[2] == -8)) {
        plVar8 = plVar9 + 4;
        do {
          plVar3 = plVar8;
          if (plVar3 == plVar7) goto LAB_00ee8650;
          plVar8 = plVar3 + 2;
        } while ((*plVar3 == -4) || (*plVar3 == -8));
      }
      lVar4 = (**(code **)(*(long *)plVar9[1] + 0x68))((long *)plVar9[1]);
      if ((lVar4 == 0) && (cVar1 = FUN_00ee5880(lVar2 + 0x70,plVar9), cVar1 == '\0'))
      goto code_r0x00ee85a8;
      plVar9 = plVar3;
      if (plVar3 == plVar7) break;
    } while( true );
  }
  plVar7 = (long *)(param_1 + 0xa0);
  while (puVar5 = (undefined8 *)*plVar7, puVar5 == (undefined8 *)0x0) {
LAB_00ee8568:
    plVar7 = plVar7 + 1;
    if (plVar7 == (long *)(param_1 + 0xd8)) {
      return;
    }
  }
  plVar3 = (long *)*puVar5;
  plVar9 = plVar3 + (ulong)*(uint *)(puVar5 + 2) * 2;
  if ((*(int *)(puVar5 + 1) == 0) || (plVar3 == plVar9)) {
    plVar3 = plVar9;
  }
  else if ((*plVar3 == -4) || (*plVar3 == -8)) {
    plVar8 = plVar3 + 2;
    do {
      plVar3 = plVar8;
      if (plVar9 == plVar3) break;
      plVar8 = plVar3 + 2;
    } while ((*plVar3 == -4) || (*plVar3 == -8));
  }
LAB_00ee851c:
  if (plVar3 != plVar9) {
    do {
      if (plVar3 + 2 == plVar9) {
LAB_00ee8740:
        plVar8 = plVar9;
      }
      else if ((plVar3[2] == -4) || (plVar8 = plVar3 + 2, plVar3[2] == -8)) {
        plVar10 = plVar3 + 4;
        do {
          plVar8 = plVar10;
          if (plVar8 == plVar9) goto LAB_00ee8740;
          plVar10 = plVar8 + 2;
        } while ((*plVar8 == -4) || (*plVar8 == -8));
      }
      lVar4 = (**(code **)(*(long *)plVar3[1] + 0x68))((long *)plVar3[1]);
      if ((lVar4 == 0) && (cVar1 = FUN_00ee5880(lVar2 + 0x70,plVar3), cVar1 == '\0'))
      goto code_r0x00ee8694;
      plVar3 = plVar8;
      if (plVar8 == plVar9) break;
    } while( true );
  }
  goto LAB_00ee8568;
code_r0x00ee85a8:
  if (3 < DAT_013f9998) {
    plVar8 = (long *)plVar9[1];
    uVar6 = thunk_FUN_010210a8();
    uVar6 = FUN_005debd0(uVar6," -- \'");
    auVar11 = (**(code **)(*param_2 + 0x10))(param_2);
    uVar6 = FUN_0069f48c(uVar6,auVar11._0_8_,auVar11._8_8_);
    FUN_005debd0(uVar6,"\' is not preserving \'");
    uVar6 = thunk_FUN_010210a8();
    auVar11 = (**(code **)(*plVar8 + 0x10))(plVar8);
    uVar6 = FUN_0069f48c(uVar6,auVar11._0_8_,auVar11._8_8_);
    FUN_005debd0(uVar6,"\'\n");
  }
  *plVar9 = -8;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  plVar9 = plVar3;
  goto LAB_00ee8470;
code_r0x00ee8694:
  if (3 < DAT_013f9998) {
    plVar10 = (long *)plVar3[1];
    uVar6 = thunk_FUN_010210a8();
    uVar6 = FUN_005debd0(uVar6," -- \'");
    auVar11 = (**(code **)(*param_2 + 0x10))(param_2);
    uVar6 = FUN_0069f48c(uVar6,auVar11._0_8_,auVar11._8_8_);
    FUN_005debd0(uVar6,"\' is not preserving \'");
    uVar6 = thunk_FUN_010210a8();
    auVar11 = (**(code **)(*plVar10 + 0x10))(plVar10);
    uVar6 = FUN_0069f48c(uVar6,auVar11._0_8_,auVar11._8_8_);
    FUN_005debd0(uVar6,"\'\n");
  }
  lVar4 = *plVar7;
  *plVar3 = -8;
  *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -1;
  *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 0xc) + 1;
  plVar3 = plVar8;
  goto LAB_00ee851c;
}

