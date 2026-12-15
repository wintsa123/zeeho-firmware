// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_003e1f40
// address: 0x3e1f40
// body: available
// range: 0x3e1f40-0x3e206f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e1f40(long param_1,long param_2,undefined8 param_3,int param_4,undefined8 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  piVar4 = *(int **)(param_2 + 8);
  iVar1 = *piVar4;
  if (((iVar1 == 0xc) || (iVar1 == 0x5e)) || (iVar1 == 10)) {
switchD_003e204c_caseD_4:
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
    if (piVar4[6] == 2) {
      uVar3 = 1;
    }
    switch(iVar1) {
    case 1:
      uVar5 = 4;
      break;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x1d:
    case 0x1e:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x60:
      uVar5 = 2;
      break;
    case 3:
      uVar5 = 1;
      break;
    default:
      goto switchD_003e204c_caseD_4;
    }
    uVar3 = FUN_0050b420(uVar5,uVar3,(char)piVar4[5]);
  }
  uVar6 = *param_5;
  uVar7 = param_5[1];
  uVar5 = 0;
  uVar8 = param_5[2];
  if (param_4 == 0xe8) {
    uVar5 = param_5[3];
  }
  uVar2 = FUN_003f95a0(**(undefined4 **)(**(long **)(param_2 + 0x18) + 8));
  FUN_005151c0(*(undefined8 *)(param_1 + 0x10),uVar3,param_3,param_4,uVar2,uVar6,uVar7,uVar8,uVar5);
  return;
}

