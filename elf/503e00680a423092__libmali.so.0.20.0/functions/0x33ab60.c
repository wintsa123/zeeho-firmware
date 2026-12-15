// 功能：功能未能确认；可见对 SUB83 的调用。
// rea decompile_all
// name: FUN_0033ab60
// address: 0x33ab60
// body: available
// range: 0x33ab60-0x33adcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ab60(undefined8 param_1,ulong *param_2,undefined4 param_3,int param_4,uint param_5,
                 undefined1 param_6)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_50 = (ulong)(byte)(param_5 & 1);
  bVar2 = 0;
  if ((param_5 & 1) == 0) {
    uVar5 = param_5 >> 1 & 1;
    local_40 = (ulong)(byte)uVar5 << 0x20;
  }
  else {
    bVar2 = FUN_003947c0(param_2);
    switch((uint)(*param_2 >> 0xc) & 0xff) {
    case 0x47:
    case 0x48:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x9b:
    case 0x9c:
    case 0x9d:
      uVar6 = 2;
      break;
    case 0x49:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xdb:
    case 0xdc:
    case 0xdd:
      uVar6 = 1;
      break;
    default:
      uVar6 = 0;
    }
    uStack_48 = CONCAT44(uVar6,(undefined4)uStack_48);
    uVar4 = FUN_003494c0(param_2);
    uVar7 = local_40;
    local_40 = CONCAT71(local_40._1_7_,uVar4);
    uVar1 = local_40;
    uVar5 = param_5 >> 1 & 1;
    local_40._5_3_ = SUB83(uVar7,5);
    local_40._0_5_ = CONCAT14((char)uVar5,(int)uVar1);
  }
  if (uVar5 == 0) {
    uVar5 = param_5 >> 2 & 1;
    local_28._1_7_ = (undefined7)((ulong)local_28 >> 8);
    local_28 = CONCAT71(local_28._1_7_,(char)uVar5);
    uVar7 = local_18;
  }
  else {
    bVar3 = FUN_003947c0(param_2 + 1);
    bVar2 = bVar3 | bVar2;
    switch((uint)(param_2[1] >> 0xc) & 0xff) {
    case 0x47:
    case 0x48:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x9b:
    case 0x9c:
    case 0x9d:
      uVar6 = 2;
      break;
    case 0x49:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xdb:
    case 0xdc:
    case 0xdd:
      uVar6 = 1;
      break;
    default:
      uVar6 = 0;
    }
    local_30 = CONCAT44(local_30._4_4_,uVar6);
    uVar4 = FUN_003494c0(param_2 + 1);
    local_30._0_5_ = CONCAT14(uVar4,(undefined4)local_30);
    uVar5 = param_5 >> 2 & 1;
    local_28 = CONCAT71(local_28._1_7_,(char)uVar5);
    uVar7 = local_18;
  }
  if (uVar5 == 0) {
    uVar5 = param_5 >> 3 & 1;
    local_18._5_3_ = (undefined3)((ulong)uVar7 >> 0x28);
    local_18._0_4_ = (undefined4)uVar7;
    local_18._0_5_ = CONCAT14((char)uVar5,(undefined4)local_18);
  }
  else {
    local_18 = uVar7;
    bVar3 = FUN_003947c0(param_2 + 2);
    bVar2 = bVar3 | bVar2;
    switch((uint)(param_2[2] >> 0xc) & 0xff) {
    case 0x47:
    case 0x48:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x9b:
    case 0x9c:
    case 0x9d:
      uVar6 = 2;
      break;
    case 0x49:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xdb:
    case 0xdc:
    case 0xdd:
      uVar6 = 1;
      break;
    default:
      uVar6 = 0;
    }
    local_20 = CONCAT44(uVar6,(undefined4)local_20);
    uVar5 = param_5 >> 3 & 1;
    uVar4 = FUN_003494c0(param_2 + 2);
    local_18._0_5_ = CONCAT14((char)uVar5,(undefined4)local_18);
    local_18 = CONCAT71(local_18._1_7_,uVar4);
  }
  if (uVar5 != 0) {
    bVar3 = FUN_003947c0(param_2 + 3);
    bVar2 = bVar3 | bVar2;
    switch((uint)(param_2[3] >> 0xc) & 0xff) {
    case 0x47:
    case 0x48:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x9b:
    case 0x9c:
    case 0x9d:
      uVar6 = 2;
      break;
    case 0x49:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xdb:
    case 0xdc:
    case 0xdd:
      uVar6 = 1;
      break;
    default:
      uVar6 = 0;
    }
    local_8 = CONCAT44(local_8._4_4_,uVar6);
    uVar4 = FUN_003494c0(param_2 + 3);
    local_8._0_5_ = CONCAT14(uVar4,(undefined4)local_8);
  }
  if ((param_4 == 1) || (param_4 == 3)) {
    uVar7 = 3;
  }
  else {
    uVar7 = 2;
  }
  if (bVar2 != 0) {
    param_6 = 1;
  }
  FUN_003387c0(param_1,uVar7,&local_50,param_3,param_6);
  return;
}

