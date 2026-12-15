// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0051b1a0
// address: 0x51b1a0
// body: available
// range: 0x51b1a0-0x51b5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051b1a0(long *param_1,undefined4 param_2,undefined8 param_3,long *param_4,long *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  long local_8;
  
  if ((*(uint *)(*param_1 + 4) >> 0x11 & 1) == 0) {
    lVar4 = FUN_004ca5a0(param_1[2],param_1[4],0,1,2);
  }
  else {
    lVar4 = FUN_0051a860();
  }
  if (lVar4 == 0) {
    return 0;
  }
  if (param_4 == (long *)0x0) {
    param_4 = &local_8;
  }
  uVar1 = FUN_003ee520(param_1);
  uVar3 = 0x40204;
  uVar2 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
  lVar5 = FUN_004ca5a0(param_1[2],param_1[4],uVar1,1,2);
  if (lVar5 == 0) goto LAB_0051b3b4;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x2d:
    switch(param_2) {
    case 0:
    case 1:
    case 0x20:
    case 0x21:
      uVar11 = 0;
      uVar8 = 0xed;
      break;
    case 2:
      uVar11 = 0;
      uVar8 = 0xe2;
      break;
    case 3:
      uVar11 = 0;
      uVar8 = 0xe0;
      break;
    case 4:
      uVar11 = 0;
      uVar8 = 0xe8;
      break;
    default:
      uVar11 = 0;
      uVar8 = 0xee;
      break;
    case 0x22:
      uVar11 = 0;
      uVar8 = 0xf1;
      break;
    case 0x2d:
      uVar11 = 1;
      uVar8 = 0xed;
    }
    uVar3 = FUN_0051cae0(uVar8,0,uVar11,uVar2);
    lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar3,1,2);
    if ((lVar6 != 0) &&
       (lVar4 = FUN_004c0dc0(param_1[2],param_1[4],0x14e,0x40104,lVar5,lVar4,param_3,lVar6),
       lVar4 != 0)) {
      *(undefined1 *)(lVar4 + 0x98) = 0;
      lVar4 = FUN_003ed5a0(param_1,param_2,lVar4);
      if (lVar4 != 0) goto LAB_0051b2b0;
    }
    goto LAB_0051b3b4;
  case 6:
  case 7:
  case 8:
  case 9:
    uVar1 = 0;
    uVar10 = 6;
    uVar3 = 0x40104;
    break;
  case 10:
  case 0xb:
  case 0xc:
    uVar1 = 1;
    uVar10 = 5;
    break;
  case 0xd:
    uVar3 = FUN_0051cae0(0x59,0,0,uVar2);
    lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar3,1,2);
    if (lVar6 == 0) goto LAB_0051b3b4;
    lVar9 = param_1[4];
    lVar7 = param_1[2];
    puVar12 = &DAT_011c1be8;
    goto LAB_0051b298;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    uVar8 = FUN_003eebc0(param_2);
    uVar11 = 3;
    switch(param_2) {
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar11 = 4;
      break;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar11 = 5;
    }
    uVar10 = 6;
    uVar13 = 2;
    goto LAB_0051b538;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    uVar8 = FUN_003eebc0(param_2);
    uVar11 = 3;
    switch(param_2) {
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar11 = 4;
      break;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar11 = 5;
    }
    uVar10 = 4;
    uVar13 = 3;
LAB_0051b538:
    uVar3 = FUN_0051ca40(uVar8,uVar10,uVar11,uVar13,uVar2);
LAB_0051b260:
    lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar3,1,2);
    if (lVar6 != 0) {
      lVar9 = param_1[4];
      lVar7 = param_1[2];
      puVar12 = &DAT_011c1bd4;
LAB_0051b298:
      lVar4 = FUN_004c0dc0(lVar7,lVar9,0x14e,*puVar12,lVar5,lVar4,param_3,lVar6);
      if (lVar4 == 0) goto LAB_0051b3b4;
      goto LAB_0051b2ac;
    }
    goto LAB_0051b3b4;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar11 = FUN_003eebc0(param_2);
    uVar1 = 1;
    uVar8 = 4;
    uVar10 = 5;
    goto LAB_0051b3e0;
  case 0x26:
  case 0x27:
  case 0x28:
    uVar1 = 0;
    uVar8 = 3;
    uVar3 = 0x40104;
    goto LAB_0051b3c4;
  case 0x29:
  case 0x2a:
  case 0x2b:
    uVar1 = 1;
    uVar8 = 4;
LAB_0051b3c4:
    uVar11 = FUN_003eebc0(param_2);
    uVar10 = 3;
    goto LAB_0051b3e0;
  default:
    uVar3 = FUN_0051cae0(0x47,3,0,uVar2);
    goto LAB_0051b260;
  }
  uVar11 = FUN_003eebc0(param_2);
  uVar8 = 7;
LAB_0051b3e0:
  uVar1 = FUN_0051ca40(uVar11,uVar10,uVar8,uVar1,uVar2);
  lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar1,1,2);
  if (lVar6 == 0) {
LAB_0051b3b4:
    *param_4 = 0;
  }
  else {
    lVar4 = FUN_004c0dc0(param_1[2],param_1[4],0x14e,uVar3,lVar5,lVar4,param_3,lVar6);
    if (lVar4 != 0) {
LAB_0051b2ac:
      *(undefined1 *)(lVar4 + 0x98) = 0;
LAB_0051b2b0:
      *param_4 = lVar4;
      *param_5 = lVar4;
      return 1;
    }
    *param_4 = 0;
  }
  return 0;
}

