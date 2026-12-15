// 功能：功能未能确认；函数体调用了 FUN_00b52254、FUN_00e7d184。
// rea decompile_all
// name: FUN_00b52880
// address: 0xb52880
// body: available
// range: 0xb52880-0xb529c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb52908 to 0xb52254 FUN_00b52254 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b52880(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if (*(int *)(param_2 + 0x1c8) != 0) {
    return;
  }
  lVar4 = *(long *)(param_1 + 0x50);
  lVar2 = param_2;
  do {
    if (param_1 + 0x48 == lVar4) {
      FUN_00b52254(param_1,param_2);
      return;
    }
    if (lVar4 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = lVar4 + -0x18;
    }
    auVar6 = FUN_00e7d184(lVar5,lVar2);
    lVar2 = auVar6._8_8_;
    uVar1 = *(byte *)(auVar6._0_8_ + 0x10) - 0x18;
    if (uVar1 < 0x34) {
      if ((0x31 < uVar1) || (uVar1 == 10)) {
LAB_00b52914:
        lVar2 = FUN_00e7d184(lVar5);
        if (*(char *)(lVar2 + 0x10) == '\"') {
          if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) {
            plVar3 = (long *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            plVar3 = *(long **)(lVar2 + -8);
          }
          if ((*(char *)(*plVar3 + 0x10) == '\x10') && ((*(ushort *)(lVar2 + 0x12) & 1) == 0)) {
            FUN_00b51e14(param_2,lVar2,0xffffffff);
            lVar2 = extraout_x1_00;
          }
        }
        else if (((*(char *)(lVar2 + 0x10) == 'J') &&
                 (*(char *)(*(long *)(lVar2 + -0x18) + 0x10) == '\x10')) &&
                (lVar5 = FUN_00b4f6b0(), lVar5 == 0)) {
          FUN_00b51e14(param_2,lVar2,0xffffffff);
          lVar2 = extraout_x1;
        }
      }
    }
    else if (uVar1 == 0x41) goto LAB_00b52914;
    lVar4 = *(long *)(lVar4 + 8);
  } while( true );
}

