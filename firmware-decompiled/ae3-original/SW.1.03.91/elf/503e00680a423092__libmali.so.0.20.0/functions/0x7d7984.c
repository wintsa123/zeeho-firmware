// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_007d7930。
// rea decompile_all
// name: FUN_007d7984
// address: 0x7d7984
// body: available
// range: 0x7d7984-0x7d7c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007d7984(undefined8 param_1,long param_2,long *param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  lVar9 = param_4 * 0x10 >> 6;
  plVar6 = param_3;
  if (lVar9 < 1) {
LAB_007d7a58:
    lVar9 = (long)(param_3 + param_4 * 2) - (long)plVar6 >> 4;
    if (lVar9 == 2) {
LAB_007d7bf8:
      if (*(short *)(*plVar6 + 0x18) != 0x31) goto LAB_007d7a90;
      plVar6 = plVar6 + 2;
    }
    else {
      if (lVar9 == 3) {
        if (*(short *)(*plVar6 + 0x18) != 0x31) goto LAB_007d7a90;
        plVar6 = plVar6 + 2;
        goto LAB_007d7bf8;
      }
      if (lVar9 != 1) goto LAB_007d7a78;
    }
    if (*(short *)(*plVar6 + 0x18) == 0x31) goto LAB_007d7a78;
  }
  else if ((((*(short *)(*param_3 + 0x18) == 0x31) &&
            (plVar6 = param_3 + 2, *(short *)(param_3[2] + 0x18) == 0x31)) &&
           (plVar6 = param_3 + 4, *(short *)(param_3[4] + 0x18) == 0x31)) &&
          (plVar6 = param_3 + 6, *(short *)(param_3[6] + 0x18) == 0x31)) {
    plVar8 = param_3;
    while( true ) {
      plVar6 = plVar8 + 8;
      if (plVar6 == param_3 + lVar9 * 8) break;
      if (*(short *)(plVar8[8] + 0x18) != 0x31) goto LAB_007d7a90;
      if (*(short *)(plVar8[10] + 0x18) != 0x31) {
        plVar6 = plVar8 + 10;
        goto LAB_007d7a90;
      }
      if (*(short *)(plVar8[0xc] + 0x18) != 0x31) {
        plVar6 = plVar8 + 0xc;
        goto LAB_007d7a90;
      }
      if (*(short *)(plVar8[0xe] + 0x18) != 0x31) {
        plVar6 = plVar8 + 0xe;
        goto LAB_007d7a90;
      }
      plVar8 = plVar6;
    }
    goto LAB_007d7a58;
  }
LAB_007d7a90:
  if (param_3 + param_4 * 2 != plVar6) {
    if ((int)param_4 == 0) {
      return 0;
    }
    lVar9 = *param_3;
    if (*(short *)(lVar9 + 0x18) == 0x76) {
      uVar11 = 0;
      lVar7 = 0;
      uVar3 = 0;
      do {
        param_3 = param_3 + 2;
        plVar6 = *(long **)(lVar9 + 0x20);
        lVar10 = *plVar6;
        uVar1 = *(uint *)(plVar6 + 1);
        if (*(char *)(*(long *)(lVar10 + 0x28) + (ulong)uVar1 * 0x10) != (char)param_1) {
          return 0;
        }
        if (((char)param_1 == '\0') &&
           (*(long *)(*(long *)(lVar10 + 0x28) + (ulong)uVar1 * 0x10 + 8) != param_2)) {
          return 0;
        }
        if (lVar7 != 0) {
          if (lVar10 != lVar7) {
            return 0;
          }
          if (uVar1 != uVar3) {
            return 0;
          }
        }
        sVar2 = *(short *)(plVar6[5] + 0x18);
        if ((sVar2 != 10) && (sVar2 != 0x21)) {
          return 0;
        }
        lVar9 = *(long *)(plVar6[5] + 0x50);
        uVar3 = *(uint *)(lVar9 + 0x20);
        if (uVar3 < 0x41) {
          uVar5 = *(ulong *)(lVar9 + 0x18);
        }
        else {
          iVar4 = FUN_00fd9f6c(lVar9 + 0x18);
          if (0x40 < uVar3 - iVar4) {
            return 0;
          }
          uVar5 = **(ulong **)(lVar9 + 0x18);
        }
        if (uVar11 != uVar5) {
          return 0;
        }
        if (uVar11 == (int)param_4 - 1) {
          return lVar10;
        }
        lVar9 = *param_3;
        uVar11 = uVar11 + 1;
        lVar7 = lVar10;
        uVar3 = uVar1;
      } while (*(short *)(lVar9 + 0x18) == 0x76);
    }
    return 0;
  }
LAB_007d7a78:
  lVar9 = FUN_007d7930(param_5,param_1,param_2);
  return lVar9;
}

