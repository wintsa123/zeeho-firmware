// 功能：功能未能确认；函数体调用了 FUN_00e3b9c0、FUN_00779680。
// rea decompile_all
// name: FUN_00779a9c
// address: 0x779a9c
// body: available
// range: 0x779a9c-0x779ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00779a9c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  cVar1 = (char)param_4[2];
  if (cVar1 == 'O') {
    lVar8 = param_4[-3];
    if (((lVar8 == 0) || (*(char *)(lVar8 + 0x10) != '\0')) ||
       ((*(byte *)(lVar8 + 0x21) >> 5 & 1) == 0)) goto LAB_00779c28;
    uVar7 = *(uint *)(lVar8 + 0x24);
    if (uVar7 != 0x558) {
      if (uVar7 < 0x559) {
        if ((uVar7 != 0x550) && ((uVar7 != 0x556 && (uVar7 != 0x67)))) goto LAB_00779c28;
      }
      else if ((uVar7 != 0x564) && ((uVar7 < 0x564 || (2 < uVar7 - 0x566)))) goto LAB_00779c28;
    }
  }
  else {
    if ((cVar1 == 'D') || (cVar1 == 'M')) goto LAB_00779ad4;
LAB_00779c28:
    cVar1 = FUN_00e3b9c0(*(undefined8 *)(param_1 + 0x28),param_4);
    if (cVar1 == '\0') {
      return;
    }
  }
LAB_00779ad4:
  auVar10 = FUN_00779680(param_4);
  plVar5 = auVar10._0_8_;
  if (plVar5 != auVar10._8_8_) {
    cVar1 = *(char *)(*plVar5 + 0x10);
    while( true ) {
      if (cVar1 == '\x05') {
        return;
      }
      plVar5 = plVar5 + 3;
      if (auVar10._8_8_ == plVar5) break;
      cVar1 = *(char *)(*plVar5 + 0x10);
    }
  }
  plVar5 = (long *)*param_3;
  plVar9 = (long *)param_3[1];
  if (plVar5 == plVar9) {
    plVar3 = plVar5 + *(uint *)((long)param_3 + 0x14);
    plVar2 = plVar5;
    if (plVar5 == plVar3) {
      plVar3 = plVar5;
    }
    else {
      plVar6 = (long *)*plVar5;
      while (param_4 != plVar6) {
        plVar2 = plVar2 + 1;
        if (plVar3 == plVar2) {
          plVar2 = plVar3;
          goto LAB_00779c6c;
        }
        plVar6 = (long *)*plVar2;
      }
    }
LAB_00779c6c:
    plVar6 = plVar2;
    if (plVar2 != plVar3) {
      lVar8 = *plVar2;
      plVar6 = plVar3;
      plVar3 = plVar5;
      while (lVar8 + 2U < 2) {
LAB_00779dec:
        plVar2 = plVar2 + 1;
        if (plVar2 == plVar6) break;
        lVar8 = *plVar2;
      }
      if (plVar5 != plVar3) {
        uVar7 = *(uint *)(param_3 + 2);
        goto LAB_00779c90;
      }
      plVar6 = plVar2;
      plVar3 = plVar5 + *(uint *)((long)param_3 + 0x14);
    }
  }
  else {
    plVar2 = (long *)FUN_00ffdd34(param_3,param_4);
    if (param_4 == (long *)*plVar2) {
      plVar9 = (long *)param_3[1];
      plVar5 = (long *)*param_3;
      if (plVar5 == plVar9) {
        plVar3 = plVar5 + *(uint *)((long)param_3 + 0x14);
        goto LAB_00779c6c;
      }
      uVar7 = *(uint *)(param_3 + 2);
      plVar6 = plVar9 + uVar7;
      plVar3 = plVar6;
      if (plVar2 == plVar6) goto LAB_00779b60;
      plVar3 = plVar9;
      if ((long)param_4 + 2U < 2) goto LAB_00779dec;
LAB_00779c90:
      plVar6 = plVar2;
      plVar3 = plVar3 + uVar7;
    }
    else {
      plVar5 = (long *)*param_3;
      plVar9 = (long *)param_3[1];
      if (plVar5 == plVar9) {
        plVar2 = plVar5 + *(uint *)((long)param_3 + 0x14);
        plVar3 = plVar5 + *(uint *)((long)param_3 + 0x14);
        goto LAB_00779c6c;
      }
      plVar6 = plVar9 + *(uint *)(param_3 + 2);
      plVar3 = plVar9 + *(uint *)(param_3 + 2);
    }
  }
LAB_00779b60:
  if (plVar3 != plVar6) {
    return;
  }
  if (plVar5 == plVar9) {
    uVar7 = *(uint *)((long)param_3 + 0x14);
    plVar2 = plVar9 + uVar7;
    if (plVar9 != plVar2) {
      plVar3 = (long *)0x0;
      plVar9 = (long *)*plVar9;
      while (param_4 != plVar9) {
        if (plVar9 == (long *)0xfffffffffffffffe) {
          plVar3 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar2 == plVar5) {
          if (plVar3 == (long *)0x0) goto LAB_00779e1c;
          *plVar3 = (long)param_4;
          lVar8 = *param_3;
          *(int *)(param_3 + 3) = (int)param_3[3] + -1;
          goto LAB_00779b84;
        }
        plVar9 = (long *)*plVar5;
      }
      goto LAB_00779b98;
    }
LAB_00779e1c:
    if (*(uint *)(param_3 + 2) <= uVar7) goto LAB_00779b74;
    *(uint *)((long)param_3 + 0x14) = uVar7 + 1;
    *plVar2 = (long)param_4;
    lVar8 = *param_3;
    plVar3 = (long *)(lVar8 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
  }
  else {
LAB_00779b74:
    plVar3 = (long *)FUN_00ffdf30(param_3,param_4);
    lVar8 = *param_3;
  }
LAB_00779b84:
  plVar5 = plVar3;
  if (param_3[1] == lVar8) {
    plVar2 = (long *)(lVar8 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
  }
  else {
    plVar2 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
  }
LAB_00779b98:
  if (plVar2 == plVar5) {
LAB_00779bb0:
    cVar1 = FUN_007795b0(param_4);
  }
  else {
    do {
      if (1 < *plVar5 + 2U) goto LAB_00779bb0;
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar2);
    cVar1 = FUN_007795b0(param_4);
  }
  if (cVar1 == '\0') {
    auVar10 = FUN_00779680(param_4);
    for (plVar5 = auVar10._0_8_; plVar5 != auVar10._8_8_; plVar5 = plVar5 + 3) {
      if (0x17 < *(byte *)(*plVar5 + 0x10)) {
        FUN_00779a9c(param_1,param_2,param_3,*plVar5);
      }
    }
  }
  if (*(char *)(*param_4 + 8) == '\x01') {
    for (lVar8 = param_4[1]; lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
      uVar4 = FUN_00f0b6b8(lVar8);
      FUN_00779a9c(param_1,param_2,param_3,uVar4);
    }
  }
  return;
}

