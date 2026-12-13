// 功能：功能未能确认；根据 (uint)(uVar7 >> 0xc) & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_002b1660
// address: 0x2b1660
// body: available
// range: 0x2b1660-0x2b18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_002b1660(undefined8 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong unaff_x28;
  ulong local_8;
  
  if (((param_2 != 0x9100) && (param_2 != 0x9102)) && (param_2 != 0x8d41)) {
    FUN_002b8d80(param_1,1,0x35);
    return 0;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x28);
    return 0;
  }
  if (param_6 == (int *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  uVar7 = 0;
  uVar3 = FUN_002bf9e0(param_3);
  uVar6 = (ulong)uVar3;
  if ((&DAT_013b73a0)[uVar6 * 4] != 0) {
    uVar7 = (ulong)(uint)(&DAT_013b73a0)[uVar6 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar3 < 0x8d) {
    uVar3 = *(uint *)(&DAT_013b73ac + uVar6 * 0x10);
    if ((((uVar3 >> 4 & 1) != 0) || ((uVar3 >> 5 & 1) != 0)) || ((uVar3 >> 6 & 1) != 0)) {
switchD_002b18bc_caseD_1b:
      if ((param_4 != 0x80a9) && (param_4 != 0x9380)) {
        FUN_002b8d80(param_1,1,0xb);
        return 0;
      }
      iVar4 = FUN_00260260();
      piVar5 = (int *)FUN_00260280();
      if (iVar4 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        piVar1 = piVar5 + (ulong)(iVar4 - 1) + 1;
        do {
          iVar4 = *piVar5;
          unaff_x28 = unaff_x28 & 0xffffffff00000000 | uVar6;
          cVar2 = FUN_002c01a0(unaff_x28,uVar7,iVar4);
          if (cVar2 != '\0') {
            if ((iVar8 < param_5) && (param_4 == 0x80a9)) {
              param_6[iVar8] = iVar4;
            }
            iVar8 = iVar8 + 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != piVar1);
      }
      if (param_5 == 0 || param_4 != 0x9380) {
        return 1;
      }
      *param_6 = iVar8;
      return 1;
    }
  }
  else {
    local_8 = uVar7;
    if ((uVar3 == 0x8e) && (cVar2 = FUN_003947c0(&local_8), cVar2 != '\0')) {
      switch((uint)(uVar7 >> 0xc) & 0xff) {
      case 0x1b:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x2a:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
        goto switchD_002b18bc_caseD_1b;
      }
    }
  }
  FUN_002b8d80(param_1,1,0x8d);
  return 0;
}

