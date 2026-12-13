// 功能：功能未能确认；检查条件 param_5 < 1。
// rea decompile_all
// name: FUN_002c5540
// address: 0x2c5540
// body: available
// range: 0x2c5540-0x2c5907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c5670 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c5698 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c56e4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c573c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c57e4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c5540(long param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,undefined8 param_8)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  
  uVar7 = 0;
  uVar3 = FUN_002bf700(param_4,*(undefined4 *)(param_1 + 0x10));
  uVar6 = (ulong)uVar3;
  if ((&DAT_013b73a0)[uVar6 * 4] != 0) {
    uVar7 = (&DAT_013b73a0)[uVar6 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar3 == 0) {
    FUN_002b8d80(param_1,1,0x8d);
    return;
  }
  if ((((uVar3 < 0x8d) && ((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 9 & 1) != 0)) &&
      ((param_2 == 0x8c1a || param_2 == 0x806f || (param_2 == 0x9009)))) &&
     (((param_2 == 0x9009 || param_2 == 0x8c1a &&
       ((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0x13 & 1) != 0)) ||
      ((param_2 == 0x806f && ((uVar3 - 0x3e < 0x14) < (0x1b < uVar3 - 0x22))))))) {
    FUN_002b8d80(param_1,3,0x22);
    return;
  }
  if (param_5 < 1) {
    uVar5 = 0x7d;
    uVar4 = 2;
    goto LAB_002c5654;
  }
  if (param_6 < 1) {
    FUN_002b8d80(param_1,2,0x7e);
    return;
  }
  if (param_7 < 1) {
    uVar5 = 0x7f;
    uVar4 = 2;
    goto LAB_002c5654;
  }
  if (param_3 < 1) {
    uVar5 = 0x4f;
    uVar4 = 2;
    goto LAB_002c5654;
  }
  if (param_2 == 0x806f) {
    if ((param_6 < 0x1001 && param_7 < 0x1001) && (param_5 < 0x1001)) {
      iVar1 = param_6;
      if (param_6 < param_7) {
        iVar1 = param_7;
      }
      uVar4 = 3;
      if (iVar1 < param_5) {
        iVar1 = param_5;
      }
      if (iVar1 >> (param_3 - 1U & 0x1f) != 0) {
LAB_002c579c:
        if (((0x8c < uVar3) ||
            (((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 5 & 1) == 0 &&
             ((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 6 & 1) == 0)))) ||
           (cVar2 = FUN_002cc8c0(param_1,uVar4,0x1902), cVar2 != '\0')) {
          cVar2 = FUN_002bb120(uVar3,param_5,param_6,param_7);
          if (cVar2 == '\0') {
            FUN_002b8d80(param_1,6,0xa3);
            return;
          }
          FUN_002da040(param_1,param_5,param_6,param_7,0,param_3,uVar4,param_8,uVar6,uVar7,1);
        }
        return;
      }
LAB_002c58b4:
      uVar5 = 0x4f;
      uVar4 = 3;
      goto LAB_002c5654;
    }
  }
  else if (param_2 == 0x8c1a) {
    if ((param_6 < 0x2001 && param_7 < 0x101) && (param_5 < 0x2001)) {
      iVar1 = param_5;
      if (param_5 < param_6) {
        iVar1 = param_6;
      }
      if (iVar1 >> (param_3 - 1U & 0x1f) != 0) {
        uVar4 = 4;
        goto LAB_002c579c;
      }
      goto LAB_002c58b4;
    }
  }
  else {
    if (param_2 != 0x9009) {
      uVar5 = 0x35;
      uVar4 = 1;
      goto LAB_002c5654;
    }
    if ((((param_5 < 0x2001 && param_6 < 0x2001) && (param_7 < 0x601)) &&
        (param_7 == (param_7 / 6) * 6)) && (param_5 == param_6)) {
      if (param_5 >> (param_3 - 1U & 0x1f) != 0) {
        uVar4 = 7;
        goto LAB_002c579c;
      }
      goto LAB_002c58b4;
    }
  }
  uVar5 = 0x50;
  uVar4 = 2;
LAB_002c5654:
  FUN_002b8d80(param_1,uVar4,uVar5);
  return;
}

