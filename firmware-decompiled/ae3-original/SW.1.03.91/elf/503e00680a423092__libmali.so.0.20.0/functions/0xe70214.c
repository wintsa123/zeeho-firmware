// 功能：功能未能确认；通过 lVar4 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00e70214
// address: 0xe70214
// body: available
// range: 0xe70214-0xe7052b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e70214(long *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0) {
    if (*(long *)(param_2 + 8) != 0) {
      FUN_005debd0(*param_1,"\n; <label>:");
      iVar1 = FUN_00e6b940(param_1[4],param_2);
      if (iVar1 == -1) {
        FUN_005debd0(*param_1,&USHORT_01295f70);
      }
      else {
        uVar2 = FUN_0101f054(*param_1);
        FUN_005debd0(uVar2,":");
      }
    }
  }
  else {
    FUN_005debd0(*param_1,"\n");
    lVar3 = *param_1;
    auVar8 = FUN_00f0c9c8(param_2);
    FUN_00e677e0(lVar3,auVar8._0_8_,auVar8._8_8_);
    FUN_007c4df8(*param_1,0x3a);
  }
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_00fee0a4(*param_1,0x32);
    FUN_005debd0(*param_1,"; Error: Block without parent!");
    goto LAB_00e70374;
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 0x50);
  if ((lVar3 != 0) && (param_2 == lVar3 + -0x18)) goto LAB_00e70374;
  FUN_00fee0a4(*param_1,0x32);
  FUN_005debd0(*param_1,&DAT_011b5b80);
  for (lVar3 = *(long *)(param_2 + 8); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
    lVar4 = FUN_00f0b6b8(lVar3);
    if ((byte)(*(char *)(lVar4 + 0x10) - 0x19U) < 10) {
      FUN_005debd0(*param_1," preds = ");
      lVar4 = FUN_00f0b6b8(lVar3);
      FUN_00e6de9c(param_1,*(undefined8 *)(lVar4 + 0x28));
      goto LAB_00e702fc;
    }
  }
  FUN_005debd0(*param_1," No predecessors!");
  FUN_005debd0(*param_1,"\n");
  plVar5 = (long *)param_1[0x19];
  if (plVar5 == (long *)0x0) goto LAB_00e70458;
LAB_00e70388:
  lVar4 = *plVar5;
  lVar7 = *param_1;
  if (*(code **)(lVar4 + 0x18) == (code *)&UNK_00e65660) {
    lVar3 = *(long *)(param_2 + 0x30);
    if (param_2 + 0x28 == lVar3) goto LAB_00e70404;
    goto LAB_00e703b8;
  }
  (**(code **)(lVar4 + 0x18))(plVar5,param_2,lVar7);
  lVar3 = *(long *)(param_2 + 0x30);
  if (param_2 + 0x28 != lVar3) goto LAB_00e703b8;
  goto LAB_00e703f4;
  while (lVar4 = FUN_00f0b6b8(lVar3), 9 < (byte)(*(char *)(lVar4 + 0x10) - 0x19U)) {
LAB_00e702fc:
    lVar3 = *(long *)(lVar3 + 8);
    if (lVar3 == 0) break;
  }
  while (lVar3 != 0) {
    FUN_005debd0(*param_1,&DAT_011cf468);
    lVar4 = FUN_00f0b6b8(lVar3);
    FUN_00e6de9c(param_1,*(undefined8 *)(lVar4 + 0x28));
    do {
      lVar3 = *(long *)(lVar3 + 8);
      if (lVar3 == 0) goto LAB_00e70374;
      lVar4 = FUN_00f0b6b8(lVar3);
    } while (9 < (byte)(*(char *)(lVar4 + 0x10) - 0x19U));
  }
LAB_00e70374:
  FUN_005debd0(*param_1,"\n");
  plVar5 = (long *)param_1[0x19];
  if (plVar5 != (long *)0x0) goto LAB_00e70388;
LAB_00e70458:
  lVar3 = *(long *)(param_2 + 0x30);
  if (param_2 + 0x28 == lVar3) {
    return;
  }
LAB_00e703b8:
  do {
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = lVar3 + -0x18;
    }
    FUN_00e6ea8c(param_1,lVar4);
    lVar4 = *param_1;
    puVar6 = *(undefined1 **)(lVar4 + 0x18);
    if (puVar6 < *(undefined1 **)(lVar4 + 0x10)) {
      *(undefined1 **)(lVar4 + 0x18) = puVar6 + 1;
      *puVar6 = 10;
    }
    else {
      FUN_0101f140(lVar4,10);
    }
    lVar3 = *(long *)(lVar3 + 8);
  } while (param_2 + 0x28 != lVar3);
LAB_00e703f4:
  plVar5 = (long *)param_1[0x19];
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar4 = *plVar5;
  lVar7 = *param_1;
LAB_00e70404:
  if (*(code **)(lVar4 + 0x20) == (code *)&LAB_00cf080c) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e704d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 0x20))(plVar5,param_2,lVar7);
  return;
}

