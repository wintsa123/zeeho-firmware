// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_004a8580
// address: 0x4a8580
// body: available
// range: 0x4a8580-0x4a88c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a87cc to 0x4a7a20 FUN_004a7a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a8580(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  iVar4 = FUN_004c8e60(lVar5);
  if (((iVar4 == 2) && (iVar4 = FUN_004c8e60(lVar6), iVar4 == 2)) &&
     (*(int *)(lVar5 + 0x48) == *(int *)(lVar6 + 0x48))) {
    uVar7 = FUN_004c8ea0(lVar5,1);
    uVar8 = FUN_004c8ea0(lVar6,1);
    uVar1 = *(uint *)(lVar5 + 0x48);
    switch(param_3) {
    case 0:
      if (uVar1 == 0x6e) {
        bVar2 = *(int *)(lVar6 + 0x48) == 0x6e;
LAB_004a8664:
        if ((bVar2) && (cVar3 = FUN_004a7560(uVar7,uVar8,param_4), cVar3 != '\0')) {
          lVar9 = FUN_004c8ea0(lVar5,0);
          uVar8 = FUN_004c8ea0(lVar6,0);
          lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),param_5,
                               *(undefined4 *)(lVar9 + 0x44),lVar9,uVar8);
          if (lVar6 == 0) {
            return 0;
          }
          cVar3 = FUN_004cb5e0(lVar5);
          if (cVar3 == '\0') {
            lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(lVar5 + 0x48),*(undefined4 *)(lVar5 + 0x44),lVar6,
                                 uVar7);
          }
          else {
            lVar5 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(lVar5 + 0x48),*(undefined4 *)(lVar5 + 0x44),
                                 *(undefined4 *)(lVar5 + 0x98),lVar6,uVar7);
          }
          if (lVar5 == 0) {
            return 0;
          }
          if (param_2 != lVar5) {
            return lVar5;
          }
          goto LAB_004a85e4;
        }
      }
      break;
    case 1:
      if (uVar1 == 0x73) {
        bVar2 = *(int *)(lVar6 + 0x48) == 0x73;
        goto LAB_004a8664;
      }
      break;
    case 2:
      if (uVar1 == 0xc) {
        bVar2 = *(int *)(lVar6 + 0x48) == 0xc;
        goto LAB_004a8664;
      }
      break;
    case 3:
      if (((uVar1 == 0x1f) && (*(int *)(lVar5 + 0x98) == 0)) && (*(int *)(lVar6 + 0x48) == 0x1f)) {
        bVar2 = *(int *)(lVar6 + 0x98) == 0;
        goto LAB_004a8664;
      }
      break;
    case 4:
      if (((uVar1 == 0x1f) && ((*(uint *)(lVar5 + 0x98) & 0xfffffffb) == 2)) &&
         (*(int *)(lVar6 + 0x48) == 0x1f)) {
        bVar2 = (*(uint *)(lVar6 + 0x98) & 0xfffffffb) == 2;
        goto LAB_004a8664;
      }
      break;
    case 5:
      if (((uVar1 & 0xffffffef) == 0xa4) || (uVar1 == 0xbe)) {
        bVar2 = (*(uint *)(lVar6 + 0x48) & 0xffffffef) == 0xa4 || *(uint *)(lVar6 + 0x48) == 0xbe;
        goto LAB_004a8664;
      }
      break;
    default:
      if (uVar1 == 0xa4) {
        bVar2 = *(int *)(lVar6 + 0x48) == 0xa4;
        goto LAB_004a8664;
      }
    }
  }
  if (param_2 == 0) {
    return 0;
  }
LAB_004a85e4:
  lVar5 = param_2;
  if (param_6 != '\0') {
    lVar5 = FUN_004a7a20(param_1,param_2,param_3,param_4,param_5,1,0);
    if (lVar5 == 0) {
      return 0;
    }
    if (param_2 == lVar5) {
      lVar5 = FUN_004a7a20(param_1,param_2,param_3,param_4,param_5,1);
      if (lVar5 == 0) {
        return 0;
      }
      if (param_2 == lVar5) {
        lVar5 = FUN_004a7a20(param_1,param_2,param_3,param_4,param_5,0,1);
        return lVar5;
      }
    }
  }
  return lVar5;
}

