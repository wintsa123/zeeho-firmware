// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b560。
// rea decompile_all
// name: FUN_0049df60
// address: 0x49df60
// body: available
// range: 0x49df60-0x49e133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49e10c to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049df60(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = FUN_004c8ea0(param_2,0);
  lVar6 = 0;
  lVar7 = 0;
LAB_0049df90:
  do {
    uVar1 = *(uint *)(lVar4 + 0x48);
    while (lVar2 = lVar4, uVar1 != 0x49) {
      if (uVar1 < 0x4a) {
        if (uVar1 != 0x2c) {
          return param_2;
        }
        lVar4 = FUN_004c8ea0(lVar2,0);
        if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) == '\0') {
          return param_2;
        }
        iVar3 = *(int *)(lVar4 + 0x48);
        lVar5 = lVar4;
        if (iVar3 == 0x118) {
          if (lVar6 != 0) {
            return param_2;
          }
          lVar5 = FUN_004c8ea0(lVar4,0);
          iVar3 = *(int *)(lVar5 + 0x48);
          lVar6 = lVar4;
        }
        if (iVar3 != 0x34) {
          return param_2;
        }
        lVar4 = FUN_004c8ea0(lVar5,0);
        iVar3 = FUN_0050b560(*(undefined4 *)(lVar4 + 0x44),*(undefined4 *)(lVar2 + 0x44));
        if (iVar3 == 0) {
          return param_2;
        }
        lVar4 = FUN_004c8ea0(lVar5,0);
        goto LAB_0049df90;
      }
      if (uVar1 == 0x6d) {
        lVar5 = FUN_004c8ea0(lVar2,0);
        lVar4 = lVar2;
        if (lVar5 != 0) {
          lVar4 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x6b,
                               *(undefined4 *)(lVar5 + 0x44),lVar5);
          if (((lVar4 != 0) && (lVar4 = FUN_004b2b80(param_1,lVar4), lVar4 != 0)) &&
             ((lVar7 == 0 ||
              (lVar4 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                    *(undefined4 *)(param_2 + 0x44),*(undefined8 *)(lVar7 + 0x98),
                                    *(undefined8 *)(lVar7 + 0xa0),lVar4), lVar4 != 0)))) {
            if (lVar6 == 0) {
              return lVar4;
            }
            lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x118,
                                 *(undefined4 *)(param_2 + 0x44),lVar4);
            if (lVar6 != 0) {
              lVar6 = FUN_004b2b80(param_1,lVar6);
              return lVar6;
            }
          }
          return 0;
        }
        goto LAB_0049df90;
      }
      if (uVar1 != 0x118) {
        return param_2;
      }
      if (lVar6 != 0) {
        return param_2;
      }
      lVar4 = FUN_004c8ea0(lVar2,0);
      uVar1 = *(uint *)(lVar4 + 0x48);
      lVar6 = lVar2;
    }
    if (lVar7 != 0) {
      return param_2;
    }
    lVar4 = FUN_004c8ea0(lVar2,0);
    lVar7 = lVar2;
  } while( true );
}

