// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e98ecc。
// rea decompile_all
// name: FUN_00d96e88
// address: 0xd96e88
// body: available
// range: 0xd96e88-0xd97177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd96f20 to 0xe992dc FUN_00e992dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd9707c to 0xe992dc FUN_00e992dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d96e88(long *param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  byte bVar8;
  int iVar9;
  
  bVar2 = *(byte *)(param_1 + 2);
  if ((bVar2 == 9) || (bVar8 = *(byte *)(param_2 + 2), bVar8 == 9)) {
    lVar5 = *param_1;
    goto LAB_00d96f10;
  }
  if (bVar2 == 0xe) {
    lVar5 = FUN_00fcdc28();
    plVar4 = param_1 + 4;
    if (param_1[4] == lVar5) {
      plVar4 = (long *)(param_1[5] + 8);
    }
LAB_00d96f40:
    bVar2 = (*(byte *)((long)plVar4 + 0x12) & 7) == 1;
LAB_00d96f50:
    if (bVar2 != 0) {
      cVar3 = FUN_00e98ecc(param_1);
      if (cVar3 != '\0') {
        return param_1;
      }
      lVar5 = *param_1;
LAB_00d96f10:
      plVar4 = (long *)FUN_00e992dc(lVar5,0,0);
      return plVar4;
    }
LAB_00d97014:
    bVar8 = *(byte *)(param_2 + 2);
    if (bVar8 == 0xe) goto LAB_00d97020;
LAB_00d96edc:
    if (*(char *)(*param_2 + 8) != '\x10') {
      return (long *)0x0;
    }
    if (0x10 < bVar8) {
      return (long *)0x0;
    }
    lVar5 = FUN_00e99134(param_2);
    if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\x0e')) {
      bVar2 = 0;
      iVar9 = 0;
      iVar1 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar1 != 0) {
        do {
          lVar5 = FUN_00e98888(param_2,iVar9);
          if (lVar5 == 0) {
            return (long *)0x0;
          }
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\x0e') {
              return (long *)0x0;
            }
            lVar6 = FUN_00fcdc28();
            lVar7 = lVar5 + 0x20;
            if (*(long *)(lVar5 + 0x20) == lVar6) {
              lVar7 = *(long *)(lVar5 + 0x28) + 8;
            }
            bVar2 = *(byte *)(lVar7 + 0x12) & 7;
            if (bVar2 != 1) {
              return (long *)0x0;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar1 != iVar9);
      }
      goto LAB_00d9704c;
    }
    lVar7 = FUN_00fcdc28();
    plVar4 = (long *)(lVar5 + 0x20);
    if (*(long *)(lVar5 + 0x20) == lVar7) {
      plVar4 = (long *)(*(long *)(lVar5 + 0x28) + 8);
    }
  }
  else {
    if ((*(char *)(*param_1 + 8) == '\x10') && (bVar2 < 0x11)) {
      lVar5 = FUN_00e99134();
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\x0e')) {
        lVar7 = FUN_00fcdc28();
        plVar4 = (long *)(lVar5 + 0x20);
        if (*(long *)(lVar5 + 0x20) == lVar7) {
          plVar4 = (long *)(*(long *)(lVar5 + 0x28) + 8);
        }
        goto LAB_00d96f40;
      }
      bVar2 = 0;
      iVar9 = 0;
      iVar1 = (int)*(undefined8 *)(*param_1 + 0x20);
      if (iVar1 != 0) {
        do {
          lVar5 = FUN_00e98888(param_1,iVar9);
          if (lVar5 == 0) goto LAB_00d97014;
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\x0e') goto LAB_00d97014;
            lVar6 = FUN_00fcdc28();
            lVar7 = lVar5 + 0x20;
            if (*(long *)(lVar5 + 0x20) == lVar6) {
              lVar7 = *(long *)(lVar5 + 0x28) + 8;
            }
            bVar2 = *(byte *)(lVar7 + 0x12) & 7;
            if (bVar2 != 1) goto LAB_00d97014;
          }
          iVar9 = iVar9 + 1;
        } while (iVar1 != iVar9);
      }
      goto LAB_00d96f50;
    }
    if (bVar8 != 0xe) goto LAB_00d96edc;
LAB_00d97020:
    lVar5 = FUN_00fcdc28();
    plVar4 = param_2 + 4;
    if (param_2[4] == lVar5) {
      plVar4 = (long *)(param_2[5] + 8);
    }
  }
  bVar2 = (*(byte *)((long)plVar4 + 0x12) & 7) == 1;
LAB_00d9704c:
  if (bVar2 == 0) {
    return (long *)0x0;
  }
  cVar3 = FUN_00e98ecc(param_2);
  if (cVar3 == '\0') {
    plVar4 = (long *)FUN_00e992dc(*param_2,0,0);
    return plVar4;
  }
  return param_2;
}

