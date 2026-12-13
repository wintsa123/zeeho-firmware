// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003ecc40
// address: 0x3ecc40
// body: available
// range: 0x3ecc40-0x3ed177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ecc40(long param_1,int param_2,long param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  short local_46;
  short local_44;
  short local_42;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x20:
  case 0x21:
  case 0x22:
    if ((*(int *)(param_3 + 0x48) == 0x43) && (cVar1 = FUN_004cf360(0,param_3), cVar1 != '\0')) {
      lVar4 = FUN_003ed580(param_1,0,0x10,0);
    }
    else {
      lVar4 = FUN_003ee540(param_1,param_3,param_3,param_3,param_3);
      if (lVar4 == 0) {
        return 0;
      }
      lVar4 = FUN_003ec5c0(param_1,param_2,lVar4);
    }
    goto joined_r0x003ece30;
  case 5:
  case 0x2e:
    lVar4 = FUN_0051cb80(param_1,param_3,param_2 == 0x2e);
    goto joined_r0x003ecc74;
  case 6:
    uVar5 = 1;
    break;
  case 7:
    uVar5 = 2;
    break;
  case 8:
    uVar5 = 3;
    break;
  case 9:
    uVar5 = 4;
    break;
  default:
    lVar4 = FUN_0051d040(param_1,param_3);
joined_r0x003ecc74:
    if (lVar4 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_20,4,0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
LAB_003ecca0:
    lVar4 = thunk_FUN_004d1400(uVar5,uVar8,0x100002,local_20,uStack_18,lVar4);
    goto joined_r0x003ece30;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar2 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
    if (iVar2 == 2) {
      uVar5 = 0x40dfffc000000000;
    }
    else {
      uVar5 = 0x405fc00000000000;
    }
    lVar4 = FUN_004ca2c0(uVar5,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3
                         ,iVar2);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004d1720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_003ee940(param_1,lVar4,2,uVar3,iVar2 == 2,1);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_003ee760(param_1,lVar4,0x10,4);
    goto joined_r0x003ece30;
  case 0x2d:
  case 0x35:
    lVar4 = FUN_0051cde0(param_1,param_3);
    if (lVar4 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_20,4,0x10);
    uVar3 = FUN_0050b380(*(undefined4 *)(lVar4 + 0x44),0x10);
    lVar4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3
                               ,local_20,uStack_18,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    goto LAB_003eccb8;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    FUN_003ed1a0(&local_20,param_2);
    local_48 = 0;
    local_44 = (short)local_20 + (short)((ulong)local_20 >> 0x20);
    local_46 = (short)local_20;
    local_42 = local_44 + (short)uStack_18;
    if (param_2 - 0x31U < 4) {
      local_50 = FUN_004cd3a0(0x403f000000000000,*(undefined8 *)(param_1 + 0x10));
      local_4e = local_50;
      local_4c = local_50;
      local_4a = FUN_004cd3a0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
    }
    else {
      local_50 = FUN_004cd3a0(0x403f000000000000,*(undefined8 *)(param_1 + 0x10));
      local_4c = local_50;
      local_4e = FUN_004cd3a0(0x404f800000000000,*(undefined8 *)(param_1 + 0x10));
      local_4a = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
    }
    lVar4 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_50);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,0x40104,
                         param_3,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = thunk_FUN_004d3300(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x33,
                               0x40102,3,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_40);
    *(undefined1 *)((long)&local_40 + (ulong)local_10) = 0;
    *(undefined1 *)((long)&local_40 + (ulong)local_c) = 1;
    *(undefined1 *)((long)&local_40 + (ulong)local_8) = 2;
    *(undefined1 *)((long)&local_40 + (ulong)local_4) = 3;
    lVar4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40102,local_40,uStack_38,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar6 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40102,4,&local_48);
    if (lVar6 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xbe,
                         0x40102,lVar4,lVar6);
    if (lVar4 == 0) {
      return 0;
    }
    iVar9 = 1;
    iVar2 = 0;
    lVar6 = 0;
    do {
      thunk_FUN_004cd4c0(&local_30);
      local_30 = (undefined1)iVar2;
      lVar7 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 0x10102,CONCAT71(uStack_2f,local_30),uStack_28,lVar4);
      if (lVar7 == 0) {
        return 0;
      }
      if (iVar2 != 0) {
        lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x73,
                             0x10102,lVar6,lVar7);
        if (lVar7 == 0) {
          return 0;
        }
        if (iVar9 == 4) {
          lVar4 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x2b,
                               0x20002,lVar7);
          if (lVar4 == 0) {
            return 0;
          }
          uVar8 = *(undefined8 *)(param_1 + 0x20);
          uStack_18 = 0x100010001000100;
          local_20 = 0x100010001000100;
          uVar5 = *(undefined8 *)(param_1 + 0x10);
          goto LAB_003ecca0;
        }
      }
      iVar2 = iVar2 + 1;
      iVar9 = iVar9 + 1;
      lVar6 = lVar7;
    } while( true );
  }
  lVar4 = FUN_003ee760(param_1,param_3,8,uVar5);
joined_r0x003ece30:
  if (lVar4 == 0) {
    return 0;
  }
LAB_003eccb8:
  uVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x2b,0x100002
                       ,lVar4);
  return uVar5;
}

