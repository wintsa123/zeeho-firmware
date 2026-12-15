// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00bc01b0
// address: 0xbc01b0
// body: available
// range: 0xbc01b0-0xbc037f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc01b0(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  char extraout_w1;
  char cVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long local_20 [3];
  undefined1 local_8;
  
  lVar10 = param_1[0xd];
LAB_00bc01c8:
  uVar11 = *(undefined8 *)(lVar10 + -0x20);
  if (*(char *)(lVar10 + -8) == '\0') {
    uVar3 = FUN_00e7d0bc(uVar11);
    *(undefined1 *)(lVar10 + -8) = 1;
    *(undefined8 *)(lVar10 + -0x18) = uVar3;
    *(undefined4 *)(lVar10 + -0x10) = 0;
  }
  do {
    lVar4 = FUN_00e7d0bc(uVar11);
    if (lVar4 == 0) {
      iVar8 = *(int *)(lVar10 + -0x10);
      if (iVar8 == 0) break;
    }
    else {
      iVar2 = FUN_00ecef9c();
      iVar8 = *(int *)(lVar10 + -0x10);
      if (iVar8 == iVar2) break;
    }
    *(int *)(lVar10 + -0x10) = iVar8 + 1;
    local_20[0] = FUN_00ecf01c(*(undefined8 *)(lVar10 + -0x18));
    plVar5 = (long *)*param_1;
    if (plVar5 == (long *)param_1[1]) {
      uVar1 = *(uint *)((long)param_1 + 0x14);
      plVar9 = plVar5 + uVar1;
      if (plVar5 == plVar9) {
LAB_00bc0340:
        if (*(uint *)(param_1 + 2) <= uVar1) goto LAB_00bc0228;
        *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
        *plVar9 = local_20[0];
        cVar7 = '\x01';
        lVar4 = *param_1;
        plVar6 = (long *)(lVar4 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_00bc023c;
      }
      plVar6 = (long *)0x0;
      lVar4 = *plVar5;
      while (local_20[0] != lVar4) {
        if (lVar4 == -2) {
          plVar6 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar9 == plVar5) {
          if (plVar6 == (long *)0x0) goto LAB_00bc0340;
          *plVar6 = local_20[0];
          cVar7 = '\x01';
          lVar4 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_00bc023c;
        }
        lVar4 = *plVar5;
      }
      cVar7 = '\0';
    }
    else {
LAB_00bc0228:
      plVar6 = (long *)FUN_00ffdf30(param_1,local_20[0]);
      lVar4 = *param_1;
      cVar7 = extraout_w1;
LAB_00bc023c:
      plVar5 = plVar6;
      if (param_1[1] == lVar4) {
        plVar9 = (long *)(lVar4 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar9 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    for (; (plVar9 != plVar5 && (*plVar5 + 2U < 2)); plVar5 = plVar5 + 1) {
    }
    if (cVar7 != '\0') {
      local_8 = 0;
      FUN_00bc0164(param_1 + 0xc,local_20);
      return;
    }
  } while( true );
  lVar10 = param_1[0xd] + -0x20;
  param_1[0xd] = lVar10;
  if (param_1[0xc] == lVar10) {
    return;
  }
  goto LAB_00bc01c8;
}

