// 功能：功能未能确认；根据 iVar6 分派处理分支。
// rea decompile_all
// name: FUN_003a40e0
// address: 0x3a40e0
// body: available
// range: 0x3a40e0-0x3a42a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a40e0(long *param_1,long param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5
                ,char param_6)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar6 = 6;
  if (param_6 != '\0') {
    iVar6 = 1;
  }
  lVar8 = 0;
  lVar7 = 0;
  iVar3 = 0;
  plVar1 = param_1 + 1;
  do {
    switch(iVar6) {
    case 0:
    case 7:
      bVar2 = false;
      goto joined_r0x003a4188;
    case 1:
    case 5:
    case 6:
      bVar2 = true;
joined_r0x003a4188:
      if (param_6 != '\0') goto LAB_003a418c;
      break;
    case 2:
      if (param_6 != '\0') {
        lVar4 = FUN_003a9c60(param_2 + 0x278);
        *param_1 = param_2;
        if (lVar4 == 0) {
LAB_003a429c:
          iVar3 = 3;
          bVar2 = true;
        }
        else {
          lVar7 = FUN_003a9e60(lVar4,*(undefined8 *)(param_2 + 0x88fc0),param_1);
          iVar3 = 3;
          if (lVar7 != 0) {
            iVar3 = 0;
          }
          bVar2 = true;
        }
        goto LAB_003a418c;
      }
      FUN_003a9fc0(lVar7);
LAB_003a4260:
      bVar2 = true;
      break;
    case 3:
      if (param_6 == '\0') {
        FUN_003a9fc0(lVar8);
        goto LAB_003a4260;
      }
      lVar4 = FUN_003a9c60(param_2 + 0x278);
      if (lVar4 == 0) goto LAB_003a429c;
      uVar5 = FUN_003a80a0(param_2,param_4);
      lVar8 = FUN_003a9e60(lVar4,uVar5,param_1);
      iVar3 = 3;
      if (lVar8 != 0) {
        iVar3 = 0;
      }
      bVar2 = true;
      goto LAB_003a418c;
    case 4:
      if (param_6 == '\0') {
        lVar7 = FUN_003abb60(plVar1);
        lVar8 = param_1[0x14];
        FUN_003abdc0(plVar1);
        goto LAB_003a4260;
      }
      iVar3 = FUN_003ab760(plVar1,lVar7,lVar8,param_3,param_4,param_5);
      bVar2 = true;
LAB_003a418c:
      if (iVar3 != 0) break;
      iVar6 = iVar6 + 1;
      param_6 = '\x01';
      goto joined_r0x003a4198;
    default:
      bVar2 = true;
      iVar3 = 3;
    }
    iVar6 = iVar6 + -1;
    param_6 = '\0';
joined_r0x003a4198:
    if (!bVar2) {
      return iVar3;
    }
  } while( true );
}

