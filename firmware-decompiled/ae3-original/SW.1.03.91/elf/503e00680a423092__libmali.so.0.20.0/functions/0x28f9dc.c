// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_0028f9dc
// address: 0x28f9dc
// body: available
// range: 0x28f9dc-0x28f9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f9dc(long param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iStack_58;
  int aiStack_54 [4];
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar3 = 1;
  iStack_58 = 1;
  aiStack_54[0] = 1;
  iVar1 = *(int *)(param_1 + 0x3c);
  uStack_40 = 0x8b5000001406;
  uStack_38 = 0x8b5200008b51;
  uStack_30 = 0x8b5a00000000;
  uStack_28 = 0x8b6600008b65;
  uStack_20 = 0x8b6700000000;
  uStack_18 = 0x8b6800008b5b;
  uStack_10 = 0x8b6900000000;
  uStack_8 = 0x8b5c00008b6a;
  if (iVar1 == 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_1 = *(long *)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  if (iVar1 == 7) {
    FUN_00384460(param_1,aiStack_54,&iStack_58);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  else {
    iStack_58 = *(int *)(param_1 + 0x1c);
  }
  switch(iVar1) {
  case 1:
    *param_2 = aiStack_54[(ulong)(iStack_58 - 1) + (ulong)(aiStack_54[0] - 1) * 4 + 5];
    return;
  case 2:
    aiStack_54[1] = 0x1404;
    aiStack_54[2] = 0x8b53;
    uVar2 = (ulong)(iStack_58 - 1);
    aiStack_54[3] = 0x8b54;
    uStack_44 = 0x8b55;
    break;
  case 3:
    aiStack_54[1] = 0x8b56;
    aiStack_54[2] = 0x8b57;
    uVar2 = (ulong)(iStack_58 - 1);
    aiStack_54[3] = 0x8b58;
    uStack_44 = 0x8b59;
    break;
  case 4:
    aiStack_54[1] = 0x1405;
    aiStack_54[2] = 0x8dc6;
    uVar2 = (ulong)(iStack_58 - 1);
    aiStack_54[3] = 0x8dc7;
    uStack_44 = 0x8dc8;
    break;
  case 5:
    switch(*(undefined4 *)(param_1 + 0x40)) {
    case 5:
      *param_2 = 0x8b5e;
      break;
    case 6:
      *param_2 = 0x8b5f;
      break;
    case 7:
      *param_2 = 0x8b60;
      break;
    case 8:
      *param_2 = 0x8b62;
      break;
    case 9:
      *param_2 = 0x8d66;
      break;
    case 0x1d:
      *param_2 = 0x8dc1;
      break;
    case 0x1e:
      *param_2 = 0x900c;
      break;
    case 0x1f:
      *param_2 = 0x910b;
      break;
    case 0x21:
      *param_2 = 0x8dc4;
      break;
    case 0x22:
      *param_2 = 0x900d;
      break;
    case 0x23:
      *param_2 = 0x8dca;
      break;
    case 0x24:
      *param_2 = 0x8dd2;
      break;
    case 0x25:
      *param_2 = 0x9108;
      break;
    case 0x26:
      *param_2 = 0x8dc5;
      break;
    case 0x27:
      *param_2 = 0x8dcb;
      break;
    case 0x28:
      *param_2 = 0x8dcc;
      break;
    case 0x29:
      *param_2 = 0x8dcf;
      break;
    case 0x2a:
      *param_2 = 0x8dd3;
      break;
    case 0x2b:
      *param_2 = 0x8dd4;
      break;
    case 0x2c:
      *param_2 = 0x8dd7;
      break;
    case 0x2e:
      *param_2 = 0x9109;
      break;
    case 0x2f:
      *param_2 = 0x910a;
      break;
    case 0x31:
      *param_2 = 0x904d;
      break;
    case 0x32:
      *param_2 = 0x9058;
      break;
    case 0x33:
      *param_2 = 0x9063;
      break;
    case 0x34:
      *param_2 = 0x9053;
      break;
    case 0x35:
      *param_2 = 0x905e;
      break;
    case 0x36:
      *param_2 = 0x9069;
      break;
    case 0x37:
      *param_2 = 0x904e;
      break;
    case 0x38:
      *param_2 = 0x9059;
      break;
    case 0x39:
      *param_2 = 0x9064;
      break;
    case 0x3a:
      *param_2 = 0x9050;
      break;
    case 0x3b:
      *param_2 = 0x905b;
      break;
    case 0x3c:
      *param_2 = 0x9066;
      break;
    case 0x3d:
      *param_2 = 0x910c;
      break;
    case 0x3e:
      *param_2 = 0x910d;
      break;
    case 0x4e:
      *param_2 = 0x900e;
      break;
    case 0x4f:
      *param_2 = 0x900f;
      break;
    case 0x50:
      *param_2 = 0x9054;
      break;
    case 0x51:
      *param_2 = 0x905f;
      break;
    case 0x52:
      *param_2 = 0x906a;
      break;
    case 0x53:
      *param_2 = 0x9051;
      break;
    case 0x54:
      *param_2 = 0x9067;
      break;
    case 0x55:
      *param_2 = 0x905c;
      break;
    case 0x56:
      *param_2 = 0x8dc2;
      break;
    case 0x57:
      *param_2 = 0x8dd0;
      break;
    case 0x58:
      *param_2 = 0x8dd8;
      break;
    case 0x59:
      *param_2 = 0x8be7;
    }
  default:
    return;
  case 9:
    *param_2 = 0x92db;
    return;
  }
  *param_2 = aiStack_54[uVar2 + 1];
  return;
}

