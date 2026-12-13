// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00e99134。
// rea decompile_all
// name: FUN_00e466e4
// address: 0xe466e4
// body: available
// range: 0xe466e4-0xe46837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe46728 to 0x802a30 FUN_00802a30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e466e4(long param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  
  if (*(byte *)(param_2 + 2) == 0xd) {
    uVar6 = *(uint *)(param_2 + 4);
    plVar4 = param_2;
    if (uVar6 < 0x41) {
      bVar2 = param_2[3] == 0;
    }
    else {
LAB_00e46760:
      uVar3 = FUN_00fd9f6c(plVar4 + 3);
      bVar2 = uVar6 == uVar3;
    }
  }
  else {
    if ((*(char *)(*param_2 + 8) != '\x10') || (0x10 < *(byte *)(param_2 + 2))) goto LAB_00e46714;
    plVar4 = (long *)FUN_00e99134(param_2);
    if ((plVar4 == (long *)0x0) || ((char)plVar4[2] != '\r')) {
      bVar2 = false;
      iVar7 = 0;
      iVar1 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar1 != 0) {
        do {
          lVar5 = FUN_00e98888(param_2,iVar7);
          if (lVar5 == 0) goto LAB_00e46714;
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\r') goto LAB_00e46714;
            uVar6 = *(uint *)(lVar5 + 0x20);
            if (uVar6 < 0x41) {
              bVar2 = *(long *)(lVar5 + 0x18) == 0;
            }
            else {
              uVar3 = FUN_00fd9f6c(lVar5 + 0x18);
              bVar2 = uVar6 == uVar3;
            }
            if (!bVar2) goto LAB_00e46714;
            bVar2 = true;
          }
          iVar7 = iVar7 + 1;
        } while (iVar1 != iVar7);
      }
    }
    else {
      uVar6 = *(uint *)(plVar4 + 4);
      if (0x40 < uVar6) {
        goto LAB_00e46760;
      }
      bVar2 = plVar4[3] == 0;
    }
  }
  if (bVar2) {
    return;
  }
LAB_00e46714:
  FUN_00802a30(param_1 + 1,param_2);
  return;
}

