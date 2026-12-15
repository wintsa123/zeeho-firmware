// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_007a6bfc
// address: 0x7a6bfc
// body: available
// range: 0x7a6bfc-0x7a6dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a6bfc(long *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  char extraout_w1;
  char cVar6;
  long *plVar7;
  long lVar8;
  long local_18;
  long local_10;
  undefined4 local_8;
  uint uStack_4;
  
  lVar8 = param_1[0xd];
LAB_007a6c10:
  lVar3 = FUN_00e7d0bc(*(undefined8 *)(lVar8 + -0x18));
  if (lVar3 == 0) goto LAB_007a6cac;
LAB_007a6c1c:
  iVar2 = FUN_00ecef9c();
  if (*(int *)(lVar8 + -8) == iVar2) {
    return;
  }
  do {
    lVar8 = param_1[0xd];
    *(int *)(lVar8 + -8) = *(int *)(lVar8 + -8) + 1;
    lVar3 = FUN_00ecf01c(*(undefined8 *)(lVar8 + -0x10));
    plVar4 = (long *)*param_1;
    if (plVar4 == (long *)param_1[1]) {
      uVar1 = *(uint *)((long)param_1 + 0x14);
      plVar7 = plVar4 + uVar1;
      if (plVar4 == plVar7) {
LAB_007a6dac:
        if (*(uint *)(param_1 + 2) <= uVar1) goto LAB_007a6c58;
        *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
        *plVar7 = lVar3;
        cVar6 = '\x01';
        lVar8 = *param_1;
        plVar5 = (long *)(lVar8 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_007a6c6c;
      }
      plVar5 = (long *)0x0;
      lVar8 = *plVar4;
      while (lVar3 != lVar8) {
        if (lVar8 == -2) {
          plVar5 = plVar4;
        }
        plVar4 = plVar4 + 1;
        if (plVar7 == plVar4) {
          if (plVar5 == (long *)0x0) goto LAB_007a6dac;
          *plVar5 = lVar3;
          cVar6 = '\x01';
          lVar8 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_007a6c6c;
        }
        lVar8 = *plVar4;
      }
      cVar6 = '\0';
    }
    else {
LAB_007a6c58:
      plVar5 = (long *)FUN_00ffdf30(param_1,lVar3);
      lVar8 = *param_1;
      cVar6 = extraout_w1;
LAB_007a6c6c:
      plVar4 = plVar5;
      if (param_1[1] == lVar8) {
        plVar7 = (long *)(lVar8 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar7 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    if ((plVar7 == plVar4) || (1 < *plVar4 + 2U)) {
LAB_007a6c98:
      if (cVar6 == '\0') goto LAB_007a6c9c;
LAB_007a6cf0:
      local_10 = FUN_00e7d0bc(lVar3);
      plVar4 = (long *)param_1[0xd];
      local_8 = 0;
      local_18 = lVar3;
      if (plVar4 != (long *)param_1[0xe]) {
        lVar8 = 0;
        if (plVar4 != (long *)0x0) {
          *plVar4 = lVar3;
          plVar4[1] = local_10;
          plVar4[2] = (ulong)uStack_4 << 0x20;
          lVar8 = param_1[0xd];
        }
        lVar8 = lVar8 + 0x18;
        param_1[0xd] = lVar8;
        goto LAB_007a6c10;
      }
      FUN_00776638(param_1 + 0xc,&local_18);
      lVar8 = param_1[0xd];
    }
    else {
      do {
        plVar4 = plVar4 + 1;
        if (plVar4 == plVar7) goto LAB_007a6c98;
      } while (*plVar4 + 2U < 2);
      if (cVar6 != '\0') goto LAB_007a6cf0;
LAB_007a6c9c:
      lVar8 = param_1[0xd];
    }
    lVar3 = FUN_00e7d0bc(*(undefined8 *)(lVar8 + -0x18));
    if (lVar3 != 0) goto LAB_007a6c1c;
LAB_007a6cac:
    if (*(int *)(lVar8 + -8) == 0) {
      return;
    }
  } while( true );
}

