// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00e07760
// address: 0xe07760
// body: available
// range: 0xe07760-0xe079eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe077e8 to 0xde391c FUN_00de391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e07760(undefined8 param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ushort uVar7;
  long *plVar8;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  cVar2 = FUN_00e073e4();
  if (cVar2 != '\0') {
    return 1;
  }
  switch(param_2) {
  case 0x23:
    lVar5 = param_4;
    lVar4 = param_3;
    break;
  default:
    goto switchD_00e07800_caseD_24;
  case 0x25:
    lVar5 = param_3;
    lVar4 = param_4;
    break;
  case 0x27:
    lVar5 = param_3;
    lVar6 = param_4;
    goto LAB_00e0780c;
  case 0x29:
    lVar5 = param_4;
    lVar6 = param_3;
LAB_00e0780c:
    lVar4 = FUN_00de1348(lVar6);
    if (((lVar4 != 0) && (local_20 = FUN_00e07244(param_1,lVar5), *(short *)(lVar4 + 0x18) == 9)) &&
       (lVar1 = *(long *)(lVar4 + 0x20) + *(long *)(lVar4 + 0x28) * 8,
       lVar4 = FUN_00ded7e0(*(long *)(lVar4 + 0x20),lVar1,&local_20,0), lVar1 != lVar4)) {
      return 1;
    }
    local_18 = lVar6;
    if (*(short *)(lVar5 + 0x18) != 9) goto switchD_00e07800_caseD_24;
    lVar6 = *(long *)(lVar5 + 0x28);
    lVar5 = *(long *)(lVar5 + 0x20);
    plVar8 = &local_18;
    goto LAB_00e07858;
  }
  lVar6 = FUN_00de1348(lVar5);
  if (((lVar6 != 0) && (local_10 = FUN_00e07244(param_1,lVar4), *(short *)(lVar6 + 0x18) == 8)) &&
     (lVar1 = *(long *)(lVar6 + 0x20) + *(long *)(lVar6 + 0x28) * 8,
     lVar6 = FUN_00ded7e0(*(long *)(lVar6 + 0x20),lVar1,&local_10,0), lVar1 != lVar6)) {
    return 1;
  }
  local_8 = lVar5;
  if (*(short *)(lVar4 + 0x18) == 8) {
    lVar6 = *(long *)(lVar4 + 0x28);
    lVar5 = *(long *)(lVar4 + 0x20);
    plVar8 = &local_8;
LAB_00e07858:
    lVar6 = lVar5 + lVar6 * 8;
    lVar5 = FUN_00ded7e0(lVar5,lVar6,plVar8,0);
    if (lVar6 != lVar5) {
      return 1;
    }
  }
switchD_00e07800_caseD_24:
  if (((1 < param_2 - 0x20U) && (*(short *)(param_3 + 0x18) == 7)) &&
     ((*(short *)(param_4 + 0x18) == 7 &&
      (((*(long *)(param_3 + 0x30) == *(long *)(param_4 + 0x30) && (*(long *)(param_3 + 0x28) == 2))
       && (*(long *)(param_4 + 0x28) == 2)))))) {
    lVar5 = FUN_00bd4350(param_3,param_1);
    lVar6 = FUN_00bd4350(param_4,param_1);
    if (lVar5 == lVar6) {
      cVar2 = FUN_00ed6310(param_2);
      uVar7 = 2;
      if (cVar2 != '\0') {
        uVar7 = 4;
      }
      if ((((uVar7 & *(ushort *)(param_3 + 0x1c)) != 0) &&
          ((uVar7 & *(ushort *)(param_4 + 0x1c)) != 0)) &&
         (cVar2 = FUN_00dfb948(param_1,param_2,**(undefined8 **)(param_3 + 0x20),
                               **(undefined8 **)(param_4 + 0x20)), cVar2 != '\0')) {
        return 1;
      }
    }
  }
  uVar3 = FUN_00de391c(param_1,param_2,param_3,param_4);
  return uVar3;
}

