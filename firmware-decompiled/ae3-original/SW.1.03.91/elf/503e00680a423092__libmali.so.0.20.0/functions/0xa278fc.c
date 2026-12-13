// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a278fc
// address: 0xa278fc
// body: available
// range: 0xa278fc-0xa27b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a278fc(long param_1,long param_2,long param_3,char param_4)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [12];
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 == *(long *)(param_1 + 0x38) + 0x140) {
    lVar7 = 0;
  }
  if ((param_2 != 0) || (param_3 != 0)) {
    if ((param_2 != 0) && (param_3 == 0)) {
      if (param_4 == '\0') {
        param_3 = 0;
      }
      else {
        param_3 = lVar7;
      }
    }
  }
  else {
    param_2 = lVar7;
    param_3 = lVar7;
  }
  plVar8 = *(long **)(param_1 + 0x58);
  local_60 = local_40;
  iVar6 = 0;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
LAB_00a27968:
  if (*(long **)(param_1 + 0x60) == plVar8) {
LAB_00a27a04:
    if (iVar6 != 0) {
      FUN_007f90f4(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78));
    }
    if (local_60 != local_58) {
      free(local_58);
    }
    return iVar6;
  }
  do {
    lVar7 = *plVar8;
    if (local_60 == local_58) {
      plVar5 = local_60 + local_4c;
      if (local_60 == plVar5) {
LAB_00a27af4:
        if (local_50 <= local_4c) goto LAB_00a27988;
        *plVar5 = lVar7;
        uVar2 = 1;
        plVar4 = local_60 + local_4c;
        local_4c = local_4c + 1;
        goto LAB_00a2799c;
      }
      plVar4 = (long *)0x0;
      lVar3 = *local_60;
      plVar1 = local_60;
      while (lVar7 != lVar3) {
        if (lVar3 == -2) {
          plVar4 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar5 == plVar1) {
          if (plVar4 == (long *)0x0) goto LAB_00a27af4;
          *plVar4 = lVar7;
          uVar2 = 1;
          local_48 = local_48 + -1;
          goto LAB_00a2799c;
        }
        lVar3 = *plVar1;
      }
      uVar2 = 0;
    }
    else {
LAB_00a27988:
      auVar9 = FUN_00ffdf30(&local_60,lVar7);
      plVar4 = auVar9._0_8_;
      uVar2 = auVar9._8_4_ & 0xff;
LAB_00a2799c:
      plVar1 = plVar4;
      if (local_58 == local_60) {
        plVar5 = local_60 + local_4c;
      }
      else {
        plVar5 = local_58 + local_50;
      }
    }
    if (plVar1 != plVar5) {
      lVar3 = *plVar1;
      while ((lVar3 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar5))) {
        lVar3 = *plVar1;
      }
    }
    if ((uVar2 != 0) &&
       (((lVar7 == param_3 || (lVar7 == param_2)) || (*(char *)(lVar7 + 0xb4) != '\0')))) break;
    iVar6 = 1;
    plVar8 = (long *)FUN_00a275ec(param_1,plVar8);
    if (*(long **)(param_1 + 0x60) == plVar8) goto LAB_00a27a04;
  } while( true );
  plVar8 = plVar8 + 1;
  goto LAB_00a27968;
}

