// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a385d8
// address: 0xa385d8
// body: available
// range: 0xa385d8-0xa3882f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a385d8(long param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long local_48;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  local_40 = local_20;
  local_30 = 4;
  plVar8 = *(long **)(param_2 + 0x58);
  plVar9 = *(long **)(param_2 + 0x60);
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  if (plVar8 != plVar9) {
    do {
      lVar5 = *plVar8;
      if (local_40 == local_38) {
        plVar7 = local_40 + local_2c;
        if (local_40 == plVar7) {
LAB_00a387f4:
          if (local_30 <= local_2c) goto LAB_00a38658;
          *plVar7 = lVar5;
          plVar3 = local_40 + local_2c;
          local_2c = local_2c + 1;
          goto LAB_00a38664;
        }
        plVar3 = (long *)0x0;
        lVar4 = *local_40;
        plVar1 = local_40;
        while (lVar5 != lVar4) {
          if (lVar4 == -2) {
            plVar3 = plVar1;
          }
          plVar1 = plVar1 + 1;
          if (plVar7 == plVar1) {
            if (plVar3 == (long *)0x0) goto LAB_00a387f4;
            *plVar3 = lVar5;
            local_28 = local_28 + -1;
            goto LAB_00a38664;
          }
          lVar4 = *plVar1;
        }
      }
      else {
LAB_00a38658:
        plVar3 = (long *)FUN_00ffdf30(&local_40);
LAB_00a38664:
        plVar1 = plVar3;
        if (local_38 == local_40) {
          plVar7 = local_40 + local_2c;
        }
        else {
          plVar7 = local_38 + local_30;
        }
      }
      for (; (plVar7 != plVar1 && (*plVar1 + 2U < 2)); plVar1 = plVar1 + 1) {
      }
      if (plVar9 == plVar8 + 1) break;
      plVar8 = plVar8 + 1;
    } while( true );
  }
  plVar9 = *(long **)(param_3 + 0x48);
  plVar8 = *(long **)(param_3 + 0x40);
  if (plVar8 != plVar9) {
    do {
      while( true ) {
        lVar5 = *plVar8;
        plVar8 = plVar8 + 1;
        if (((param_2 != lVar5) &&
            (local_48 = lVar5, lVar4 = FUN_00a37270(param_1 + 0x2f8,&local_48),
            *(long *)(lVar4 + 8) != param_4)) &&
           (cVar2 = FUN_00b1c23c(param_1 + 0x1f0,param_3,lVar5), cVar2 == '\0')) break;
        if (plVar9 == plVar8) goto LAB_00a387ec;
      }
      uVar6 = 0;
      if (local_2c - local_28 < 2) goto LAB_00a38730;
      cVar2 = FUN_00a380f4(lVar5,&local_40);
      uVar6 = 0;
      if (cVar2 == '\0') goto LAB_00a38730;
    } while (plVar9 != plVar8);
  }
LAB_00a387ec:
  uVar6 = 1;
LAB_00a38730:
  if (local_40 != local_38) {
    free(local_38);
  }
  return uVar6;
}

