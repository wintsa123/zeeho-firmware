// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_00e40a80
// address: 0xe40a80
// body: available
// range: 0xe40a80-0xe40c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e40a80(long param_1,long param_2,undefined8 *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  
  uVar2 = *(byte *)(param_2 + 0x10) - 0x3d;
  if (0xc < (uVar2 & 0xff)) {
    return (long *)0x0;
  }
  iVar3 = *(byte *)(param_2 + 0x10) - 0x18;
  *param_4 = iVar3;
  bVar1 = *(byte *)(param_3 + 2);
  lVar8 = **(long **)(param_2 + -0x18);
  if ((bVar1 - 0x3d & 0xff) < 0xd) {
    if (iVar3 != bVar1 - 0x18) {
      return (long *)0x0;
    }
    if (lVar8 == *(long *)param_3[-3]) {
      return (long *)param_3[-3];
    }
    return (long *)0x0;
  }
  if (0x10 < bVar1) {
    return (long *)0x0;
  }
  switch(uVar2) {
  case 0:
    plVar7 = *(long **)(param_1 + -0x18);
    if ((0x10 < *(byte *)(plVar7 + 2)) || (*plVar7 != lVar8)) {
      uVar5 = FUN_00ed6310(*(ushort *)(param_1 + 0x12) & 0x7fff);
      plVar7 = (long *)FUN_00e9addc(param_3,lVar8,uVar5);
      break;
    }
    goto LAB_00e40b40;
  case 1:
    cVar4 = FUN_00ed6300(*(ushort *)(param_1 + 0x12) & 0x7fff);
    if (cVar4 == '\0') {
      return (long *)0x0;
    }
    plVar7 = (long *)FUN_00e9a8b0(param_3,lVar8,0);
    break;
  case 2:
    cVar4 = FUN_00ed6310(*(ushort *)(param_1 + 0x12) & 0x7fff);
    if (cVar4 == '\0') {
      return (long *)0x0;
    }
    plVar7 = (long *)FUN_00e9a8b0(param_3,lVar8,1);
    break;
  case 3:
    plVar7 = (long *)FUN_00e9a914(param_3,lVar8,1);
    break;
  case 4:
    plVar7 = (long *)FUN_00e9a928(param_3,lVar8,1);
    break;
  case 5:
    plVar7 = (long *)FUN_00e9a93c(param_3,lVar8,1);
    break;
  case 6:
    plVar7 = (long *)FUN_00e9a950(param_3,lVar8,1);
    break;
  case 7:
    plVar7 = (long *)FUN_00e9a900(param_3,lVar8,1);
    break;
  case 8:
    plVar7 = (long *)FUN_00e9a8ec(param_3,lVar8,1);
    break;
  default:
    goto LAB_00e40ad8;
  }
  if (plVar7 != (long *)0x0) {
LAB_00e40b40:
    puVar6 = (undefined8 *)FUN_00e9acd4(*param_4,plVar7,*param_3,1);
    if (param_3 == puVar6) {
      return plVar7;
    }
  }
LAB_00e40ad8:
  return (long *)0x0;
}

