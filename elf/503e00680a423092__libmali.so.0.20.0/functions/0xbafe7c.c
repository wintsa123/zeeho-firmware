// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00ffdf30。
// rea decompile_all
// name: FUN_00bafe7c
// address: 0xbafe7c
// body: available
// range: 0xbafe7c-0xbb00cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bafe7c(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char extraout_w1;
  char cVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long local_10;
  long local_8;
  
  lVar9 = param_1[2];
LAB_00bafe94:
  lVar10 = *(long *)(lVar9 + -8);
  do {
    if (lVar10 == 0) {
      return;
    }
    lVar7 = *(long *)(lVar10 + 8);
    *(long *)(lVar9 + -8) = lVar7;
    if (lVar7 == 0) {
LAB_00bafec4:
      lVar9 = FUN_00f0b6b8(lVar10);
      plVar8 = (long *)*param_1;
      lVar10 = *(long *)(lVar9 + 0x28);
      plVar3 = (long *)*plVar8;
      if (plVar3 != (long *)plVar8[1]) goto LAB_00bafee4;
LAB_00bafff8:
      uVar1 = *(uint *)((long)plVar8 + 0x14);
      plVar6 = plVar3 + uVar1;
      if (plVar3 == plVar6) {
LAB_00bb007c:
        if (*(uint *)(plVar8 + 2) <= uVar1) goto LAB_00bafee4;
        *(uint *)((long)plVar8 + 0x14) = uVar1 + 1;
        *plVar6 = lVar10;
        cVar5 = '\x01';
        lVar9 = *plVar8;
        plVar4 = (long *)(lVar9 + (ulong)(*(int *)((long)plVar8 + 0x14) - 1) * 8);
        goto LAB_00bafef8;
      }
      plVar4 = (long *)0x0;
      lVar9 = *plVar3;
      while (lVar10 != lVar9) {
        if (lVar9 == -2) {
          plVar4 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar6 == plVar3) {
          if (plVar4 == (long *)0x0) goto LAB_00bb007c;
          *plVar4 = lVar10;
          cVar5 = '\x01';
          lVar9 = *plVar8;
          *(int *)(plVar8 + 3) = (int)plVar8[3] + -1;
          goto LAB_00bafef8;
        }
        lVar9 = *plVar3;
      }
      cVar5 = '\0';
    }
    else {
      do {
        lVar2 = FUN_00f0b6b8(lVar7);
        if ((byte)(*(char *)(lVar2 + 0x10) - 0x19U) < 10) goto LAB_00bafec4;
        lVar7 = *(long *)(lVar7 + 8);
        *(long *)(lVar9 + -8) = lVar7;
      } while (lVar7 != 0);
      lVar9 = FUN_00f0b6b8(lVar10);
      plVar8 = (long *)*param_1;
      lVar10 = *(long *)(lVar9 + 0x28);
      plVar3 = (long *)*plVar8;
      if (plVar3 == (long *)plVar8[1]) goto LAB_00bafff8;
LAB_00bafee4:
      plVar4 = (long *)FUN_00ffdf30(plVar8,lVar10);
      lVar9 = *plVar8;
      cVar5 = extraout_w1;
LAB_00bafef8:
      plVar3 = plVar4;
      if (plVar8[1] == lVar9) {
        plVar6 = (long *)(lVar9 + (ulong)*(uint *)((long)plVar8 + 0x14) * 8);
      }
      else {
        plVar6 = (long *)(plVar8[1] + (ulong)*(uint *)(plVar8 + 2) * 8);
      }
    }
    if ((plVar3 == plVar6) || (1 < *plVar3 + 2U)) {
LAB_00baff24:
      if (cVar5 == '\0') goto LAB_00baff28;
LAB_00baff6c:
      lVar7 = *(long *)(lVar10 + 8);
      if (lVar7 != 0) {
        do {
          lVar9 = FUN_00f0b6b8(lVar7);
          if ((byte)(*(char *)(lVar9 + 0x10) - 0x19U) < 10) goto LAB_00baff90;
          lVar7 = *(long *)(lVar7 + 8);
        } while (lVar7 != 0);
        lVar7 = 0;
      }
LAB_00baff90:
      plVar3 = (long *)param_1[2];
      local_10 = lVar10;
      local_8 = lVar7;
      if (plVar3 != (long *)param_1[3]) break;
      FUN_00bafd7c(param_1 + 1,&local_10);
      lVar9 = param_1[2];
    }
    else {
      do {
        plVar3 = plVar3 + 1;
        if (plVar3 == plVar6) goto LAB_00baff24;
      } while (*plVar3 + 2U < 2);
      if (cVar5 != '\0') goto LAB_00baff6c;
LAB_00baff28:
      lVar9 = param_1[2];
    }
    lVar10 = *(long *)(lVar9 + -8);
  } while( true );
  lVar9 = 0;
  if (plVar3 != (long *)0x0) {
    *plVar3 = lVar10;
    plVar3[1] = lVar7;
    lVar9 = param_1[2];
  }
  lVar9 = lVar9 + 0x10;
  param_1[2] = lVar9;
  goto LAB_00bafe94;
}

