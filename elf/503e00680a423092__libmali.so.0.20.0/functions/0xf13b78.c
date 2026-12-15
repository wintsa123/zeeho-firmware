// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00f13b78
// address: 0xf13b78
// body: available
// range: 0xf13b78-0xf13d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f13b78(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = *(long *)(param_2 + 8);
  if (lVar8 == 0) {
    return;
  }
  do {
    lVar3 = FUN_00f0b6b8(lVar8);
    cVar2 = *(char *)(lVar3 + 0x10);
    if (cVar2 == '7') {
LAB_00f13c58:
      if ((cVar2 == 'O') || (cVar2 == '\x1d')) goto LAB_00f13c68;
    }
    else {
      if (cVar2 == '8') {
        if ((*(long *)(lVar3 + -0x18) == 0) || (param_2 != *(long *)(lVar3 + -0x18))) {
          lVar8 = *param_1;
          local_18[0] = "swifterror value should be the second operand when used by stores";
LAB_00f13bf4:
          local_7 = 1;
          local_8 = 3;
          FUN_00f12934(lVar8,param_1 + 9,local_18);
          if (*param_1 == 0) {
            return;
          }
          FUN_00f1304c(param_1,param_2);
          FUN_00f1304c(param_1,lVar3);
          return;
        }
        goto LAB_00f13c58;
      }
      if (cVar2 == 'O') goto LAB_00f13c58;
      if (cVar2 != '\x1d') {
        lVar8 = *param_1;
        local_18[0] = 
        "swifterror value can only be loaded and stored from, or as a swifterror argument!";
        goto LAB_00f13bf4;
      }
LAB_00f13c68:
      uVar1 = *(uint *)(lVar3 + 0x14);
      iVar7 = 0;
      plVar4 = (long *)FUN_005c7cf0(lVar3);
      plVar6 = (long *)(lVar3 + ((ulong)uVar1 & 0xfffffff) * -0x18);
      while (plVar6 != plVar4) {
        lVar5 = *plVar6;
        plVar6 = plVar6 + 3;
        if ((param_2 == lVar5) && (cVar2 = FUN_00ed1770(lVar3,iVar7,0x37), cVar2 == '\0')) {
          local_7 = 1;
          local_18[0] = 
          "swifterror value when used in a callsite should be marked with swifterror attribute";
          local_8 = 3;
          FUN_00f12934(*param_1,param_1 + 9,local_18);
          if (*param_1 != 0) {
            FUN_00f1304c(param_1,param_2);
            FUN_00f1304c(param_1,lVar3);
          }
          break;
        }
        iVar7 = iVar7 + 1;
      }
    }
    lVar8 = *(long *)(lVar8 + 8);
    if (lVar8 == 0) {
      return;
    }
  } while( true );
}

