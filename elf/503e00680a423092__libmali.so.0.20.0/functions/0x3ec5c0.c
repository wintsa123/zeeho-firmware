// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003ec5c0
// address: 0x3ec5c0
// body: available
// range: 0x3ec5c0-0x3ecc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ec5c0(long param_1,undefined4 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  switch(param_2) {
  case 0:
    lVar2 = FUN_003ed560(0x406fe00000000000,param_1,0x10,1);
    if (lVar2 == 0) {
      return 0;
    }
    goto LAB_003ec8c4;
  case 1:
    local_18 = FUN_004cd3a0(0x406fe00000000000,*(undefined8 *)(param_1 + 0x10));
    local_16 = local_18;
    local_14 = local_18;
    local_12 = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
    if (lVar2 == 0) {
      return 0;
    }
    goto LAB_003ec960;
  case 2:
    local_18 = FUN_004cd3a0(0x403f000000000000,*(undefined8 *)(param_1 + 0x10));
    local_14 = local_18;
    local_16 = FUN_004cd3a0(0x404f800000000000,*(undefined8 *)(param_1 + 0x10));
    local_12 = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
    if (lVar2 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_10,4,0x10);
    lVar2 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100104,local_10,uStack_8,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0050b4a0(*(undefined4 *)(lVar2 + 0x44));
    lVar2 = FUN_003ee940(param_1,lVar2,2,uVar1,0,0);
    if (lVar2 == 0) {
      return 0;
    }
    local_20 = 3;
    local_1e = 3;
    local_1f = 2;
    local_1d = 0;
    lVar4 = thunk_FUN_004cc720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40002,4,&local_20);
    goto joined_r0x003ecb64;
  case 3:
    local_18 = FUN_004cd3a0(0x403f000000000000,*(undefined8 *)(param_1 + 0x10));
    local_16 = local_18;
    local_14 = local_18;
    local_12 = FUN_004cd3a0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
    if (lVar2 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_10,4,0x10);
    lVar2 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100104,local_10,uStack_8,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0050b4a0(*(undefined4 *)(lVar2 + 0x44));
    lVar2 = FUN_003ee940(param_1,lVar2,2,uVar1,0,0);
    if (lVar2 == 0) {
      return 0;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    local_20 = 3;
    local_1f = 3;
    local_1e = 3;
    local_1d = 7;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    break;
  case 4:
    lVar2 = FUN_003ed560(0x402e000000000000,param_1,4,1);
    if (lVar2 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_10,4,0x10);
    lVar2 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100104,local_10,uStack_8,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0050b4a0(*(undefined4 *)(lVar2 + 0x44));
    lVar2 = FUN_003ee940(param_1,lVar2,2,uVar1,0,0);
    if (lVar2 == 0) {
      return 0;
    }
    lVar4 = FUN_003ed580(param_1,4,4,0);
    goto joined_r0x003ecb64;
  default:
    local_18 = FUN_004cd3a0(0x406fe00000000000,*(undefined8 *)(param_1 + 0x10));
    local_16 = local_18;
    local_14 = local_18;
    local_12 = FUN_004cd3a0(0x4008000000000000,*(undefined8 *)(param_1 + 0x10));
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
    if (lVar2 == 0) {
      return 0;
    }
    FUN_003eeb00(&local_10,4,0x10);
    lVar2 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100104,local_10,uStack_8,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0050b4a0(*(undefined4 *)(lVar2 + 0x44));
    lVar2 = FUN_003ee940(param_1,lVar2,2,uVar1,0,0);
    if (lVar2 == 0) {
      return 0;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    local_20 = 0;
    local_1d = 6;
    local_1f = 0;
    local_1e = 0;
    break;
  case 0x20:
    local_18 = FUN_004cd3a0(0x406fe00000000000,*(undefined8 *)(param_1 + 0x10));
    local_16 = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
    local_14 = local_16;
    local_12 = local_16;
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
    goto joined_r0x003ecc18;
  case 0x21:
    local_18 = FUN_004cd3a0(0x406fe00000000000,*(undefined8 *)(param_1 + 0x10));
    local_16 = local_18;
    local_14 = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
    local_12 = local_14;
    lVar2 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40104,4,&local_18);
joined_r0x003ecc18:
    if (lVar2 == 0) {
      return 0;
    }
LAB_003ec960:
    FUN_003eeb00(&local_10,4,0x10);
    lVar2 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100104,local_10,uStack_8,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
LAB_003ec8c4:
    lVar2 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(param_3 + 0x44),param_3,lVar2);
    if (lVar2 == 0) {
      return 0;
    }
    uVar3 = FUN_003ee940(param_1,lVar2,2,0x10,0,0);
    return uVar3;
  }
  lVar4 = thunk_FUN_004cc720(uVar3,uVar5,0x40002,4,&local_20);
joined_r0x003ecb64:
  if (lVar4 != 0) {
    FUN_003eeb00(&local_10,4,0x10);
    lVar4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x100002,local_10,uStack_8,lVar4);
    if (lVar4 != 0) {
      uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xbe,
                           *(undefined4 *)(lVar2 + 0x44),lVar2,lVar4);
      return uVar3;
    }
  }
  return 0;
}

