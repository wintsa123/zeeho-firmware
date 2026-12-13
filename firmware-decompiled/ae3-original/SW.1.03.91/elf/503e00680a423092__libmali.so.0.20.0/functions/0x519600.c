// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00519600
// address: 0x519600
// body: available
// range: 0x519600-0x519afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00519600(undefined8 param_1,undefined4 param_2,undefined8 param_3,double param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 in_w7;
  double dVar9;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30 [2];
  long local_20 [4];
  
  local_30[0] = 0;
  local_30[1] = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  uVar2 = FUN_004b6dc0(param_3,3);
  local_30[0] = CONCAT44(local_30[0]._4_4_,uVar2);
  uVar2 = FUN_004b6dc0(param_4,3);
  local_20[0] = CONCAT44(local_20[0]._4_4_,uVar2);
  local_40 = 0;
  bVar1 = FUN_003b64a0(in_w7,5);
  uVar2 = FUN_003b64a0(in_w7,0x25);
  FUN_00dba3e0(bVar1 ^ 1,uVar2,&local_38);
  switch(param_2) {
  case 0xf:
    uVar6 = FUN_004b6dc0(param_4,3);
    FUN_00dba570(uVar6,local_38);
    uVar6 = FUN_004b6be0();
    local_40 = FUN_004b8760(param_3,uVar6,3,0);
    break;
  case 0x4d:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_005103c0(uVar6,1);
    local_40 = FUN_0041ede0();
    break;
  case 0x4e:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_005102c0(uVar6,1);
    local_40 = FUN_0041ede0();
    break;
  case 0x4f:
    uVar7 = FUN_004b6dc0(param_3,3);
    FUN_005103c0(uVar7,1);
    uVar6 = FUN_004b6be0();
    uVar8 = FUN_005102c0(uVar7 & 0xffffffff,1);
    FUN_00dba570(uVar8,local_38);
    uVar8 = FUN_004b6be0();
    local_40 = FUN_004b8760(uVar6,uVar8,3,0);
    break;
  case 0x50:
    FUN_004b6dc0(param_3,3);
    FUN_005101a0();
    local_40 = FUN_0041ede0();
    break;
  case 0x51:
    FUN_004b6dc0(param_3,3);
    FUN_005100a0();
    local_40 = FUN_0041ede0();
    break;
  case 0x52:
    FUN_004b6dc0(param_3,3);
    FUN_00510280();
    local_40 = FUN_0041ede0();
    break;
  case 0x53:
    uVar2 = FUN_004b6dc0(param_3,3);
    uVar4 = FUN_004b6dc0(param_4,3);
    FUN_005102a0(uVar2,uVar4);
    local_40 = FUN_0041ede0();
    break;
  case 0x54:
    iVar3 = FUN_004b6780(local_30[0] & 0xffffffff,0);
    if (iVar3 != 0) {
      local_30[0] = local_30[0] & 0xffffffff00000000;
    }
    FUN_00533f40(0x17,local_30,local_20,local_20 + 2,3);
    local_20[0] = (local_20[3] & 0xffffffffU) * ((ulong)local_20[3] >> 0x20);
    local_30[0] = local_20[2];
    FUN_00533f40(0x20,local_30,local_20,local_20 + 2,3);
    local_40 = FUN_0041ede0(local_20[2] & 0xffffffff);
    break;
  case 0x55:
    FUN_004b6dc0(param_3,3);
    FUN_005104e0();
    local_40 = FUN_0041ede0();
    break;
  case 0x56:
    FUN_004b6dc0(param_3,3);
    FUN_00510720();
    local_40 = FUN_0041ede0();
    break;
  case 0x57:
    FUN_004b6dc0(param_3,3);
    FUN_00510600();
    local_40 = FUN_0041ede0();
    break;
  case 0x59:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_00dba580(uVar6,local_38);
    local_40 = FUN_0041ede0();
    break;
  case 0x5b:
    FUN_004b6dc0(param_3,3);
    FUN_00510820();
    local_40 = FUN_0041ede0();
    break;
  case 0x5c:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_00dba578(uVar6,local_38);
    local_40 = FUN_0041ede0();
    break;
  case 100:
    dVar9 = 1.0 / param_4;
    lVar5 = FUN_0041ed60(param_1);
    if (*(int *)(lVar5 + 0x18) == 2) {
      FUN_004b6f40(dVar9,3);
      FUN_004b69e0();
      dVar9 = (double)FUN_004b6be0();
    }
    else if (*(int *)(lVar5 + 0x18) == 3) {
      FUN_004b6dc0(dVar9);
      dVar9 = (double)FUN_004b6be0();
    }
    uVar6 = FUN_004b8760(param_3,dVar9,3,0);
    lVar5 = FUN_0041ed60(param_1);
    if (*(int *)(lVar5 + 0x18) == 2) {
      FUN_004b6f40(uVar6,3);
      FUN_004b69e0();
      uVar6 = FUN_004b6be0();
    }
    else if (*(int *)(lVar5 + 0x18) == 3) {
      FUN_004b6dc0(uVar6);
      uVar6 = FUN_004b6be0();
    }
    uVar6 = FUN_004b7300(uVar6,1);
    lVar5 = FUN_004b8760(param_4,uVar6,3,0);
    local_40 = FUN_004b8e80(param_3,lVar5 + -0x8000000000000000,3,0);
    break;
  case 0x9f:
    FUN_004b6dc0(param_3,3);
    FUN_005108c0();
    local_40 = FUN_0041ede0();
    break;
  case 0xa0:
    FUN_004b6dc0(param_3,3);
    FUN_00510920();
    local_40 = FUN_0041ede0();
    break;
  case 0xa1:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_00510980(uVar6,local_38);
    local_40 = FUN_0041ede0();
    break;
  case 0xa2:
    FUN_004b6dc0(param_3,3);
    FUN_00510a20();
    local_40 = FUN_0041ede0();
    break;
  case 0xa3:
    FUN_004b6dc0(param_3,3);
    FUN_00510b00();
    local_40 = FUN_0041ede0();
    break;
  case 0xa4:
    uVar6 = FUN_004b6dc0(param_3,3);
    FUN_00510be0(uVar6,local_38);
    local_40 = FUN_0041ede0();
  }
  FUN_00dba4f4(local_38);
  return local_40;
}

