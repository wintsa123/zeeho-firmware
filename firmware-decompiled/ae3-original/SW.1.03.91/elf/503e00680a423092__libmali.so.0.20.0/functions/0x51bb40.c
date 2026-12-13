// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0051bb40
// address: 0x51bb40
// body: available
// range: 0x51bb40-0x51c307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051bb40(long *param_1,undefined4 param_2,long param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  long local_10;
  long local_8;
  
  uVar14 = *(uint *)(*param_1 + 4);
  uVar1 = uVar14 >> 0xd;
  if ((uVar14 >> 0x11 & 1) == 0) {
    lVar5 = FUN_004ca5a0(param_1[2],param_1[4],0,1,2);
  }
  else {
    lVar5 = FUN_0051a860();
  }
  if (lVar5 == 0) {
    return 0;
  }
  if ((uVar1 & 0xf) != 0) {
    if ((uVar1 & 0xf) == 0xf) {
      param_4 = param_3;
    }
    else {
      local_10 = param_4;
      local_8 = param_3;
      param_4 = thunk_FUN_004d0fa0(param_1[2],param_1[4],*(undefined4 *)(param_3 + 0x44),
                                   uVar1 & 1 | (uVar14 >> 0xe & 1) << 8 |
                                   (uVar14 >> 0xf & 1) << 0x10 | (uVar14 >> 0x10 & 1) << 0x18,0,2,
                                   &local_10);
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  uVar2 = FUN_003ee520(param_1);
  uVar14 = *(uint *)(*param_1 + 4);
  uVar4 = 0x40204;
  uVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
  lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar2,1,2);
  if (lVar6 == 0) {
    return 0;
  }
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
    uVar14 = uVar14 >> 0xb & 1;
    switch(param_2) {
    case 0:
    case 1:
    case 0x20:
    case 0x21:
      uVar12 = 0;
      uVar4 = 0xed;
      break;
    case 2:
      uVar12 = 0;
      uVar4 = 0xe3;
      if (uVar14 == 0) {
        uVar4 = 0xe2;
      }
      break;
    case 3:
      uVar12 = 0;
      uVar4 = 0xe1;
      if (uVar14 == 0) {
        uVar4 = 0xe0;
      }
      break;
    case 4:
      uVar12 = 0;
      uVar4 = 0xe9;
      if (uVar14 == 0) {
        uVar4 = 0xe8;
      }
      break;
    default:
      uVar12 = 0;
      uVar4 = 0xee;
      break;
    case 0x22:
      uVar12 = 0;
      uVar4 = 0xf2;
      if (uVar14 == 0) {
        uVar4 = 0xf1;
      }
      break;
    case 0x2d:
      uVar12 = 1;
      uVar4 = 0xed;
    }
    uVar4 = FUN_0051cae0(uVar4,0,uVar12,uVar3);
    lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = param_1[2];
    uVar14 = *(uint *)(*param_1 + 4);
    puVar11 = &DAT_011c1be8;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    uVar15 = 0;
    uVar12 = 6;
    uVar4 = 0x40104;
    goto LAB_0051be88;
  case 10:
  case 0xb:
  case 0xc:
    uVar15 = 1;
    uVar12 = 5;
LAB_0051be88:
    uVar9 = FUN_003eebc0(param_2);
    uVar2 = FUN_0051ca40(uVar9,uVar12,7,uVar15,uVar3);
    uVar14 = (uint)uVar9;
joined_r0x0051bdb0:
    if (uVar14 < 4) {
      FUN_004cd4e0(&local_10,uVar9 & 0xffffffff);
      uVar4 = FUN_0050b380(uVar4,uVar9 & 0xffffffff);
      param_4 = FUN_004d1400(param_1[2],param_1[4],uVar4,local_10,local_8,param_4);
      if (param_4 == 0) {
        return 0;
      }
    }
    lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar2,1,2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = param_1[2];
    if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
         (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
       ((**(uint **)(*(long *)(lVar8 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
      lVar5 = FUN_004c0e60(lVar8,param_1[4],0x156,uVar4,lVar6,lVar5,param_5,lVar7,param_4);
    }
    else {
      lVar5 = FUN_004c0dc0(lVar8,param_1[4],0x142,uVar4,param_4,param_5,lVar7,lVar6);
    }
    goto joined_r0x0051bc9c;
  case 0xd:
    uVar4 = FUN_0051cae0(0x59,0,0,uVar3);
    FUN_004cd4e0(&local_10,3);
    lVar7 = FUN_004d1400(param_1[2],param_1[4],0x30104,local_10,local_8,param_4);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
    if (lVar8 == 0) {
      return 0;
    }
    lVar10 = param_1[2];
    if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
         (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
       ((**(uint **)(*(long *)(lVar10 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
      lVar5 = FUN_004c0e60(lVar10,param_1[4],0x156,0x30104,lVar6,lVar5,param_5,lVar8,lVar7);
    }
    else {
      lVar5 = FUN_004c0dc0(lVar10,param_1[4],0x142,0x30104,lVar7,param_5,lVar8,lVar6);
    }
    goto joined_r0x0051bc9c;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    uVar14 = FUN_003eebc0(param_2);
    uVar12 = 3;
    switch(param_2) {
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar12 = 4;
      break;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar12 = 5;
    }
    uVar15 = 6;
    uVar13 = 2;
    goto LAB_0051c09c;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    uVar14 = FUN_003eebc0(param_2);
    uVar12 = 3;
    switch(param_2) {
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar12 = 4;
      break;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar12 = 5;
    }
    uVar15 = 4;
    uVar13 = 3;
LAB_0051c09c:
    uVar2 = FUN_0051ca40(uVar14,uVar15,uVar12,uVar13,uVar3);
    uVar4 = 0x40202;
    if (uVar14 < 4) {
      FUN_004cd4e0(&local_10,uVar14);
      uVar4 = FUN_0050b380(0x40202,uVar14);
      param_4 = FUN_004d1400(param_1[2],param_1[4],uVar4,local_10,local_8,param_4);
      if (param_4 == 0) {
        return 0;
      }
    }
    lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar2,1,2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = param_1[2];
    if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
         (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
       ((**(uint **)(*(long *)(lVar8 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
      lVar5 = FUN_004c0e60(lVar8,param_1[4],0x156,uVar4,lVar6,lVar5,param_5,lVar7,param_4);
    }
    else {
      lVar5 = FUN_004c0dc0(lVar8,param_1[4],0x142,uVar4,param_4,param_5,lVar7,lVar6);
    }
    goto joined_r0x0051bc9c;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar9 = FUN_003eebc0(param_2);
    uVar2 = FUN_0051ca40(uVar9,5,4,1,uVar3);
    uVar14 = (uint)uVar9;
    goto joined_r0x0051bdb0;
  case 0x26:
  case 0x27:
  case 0x28:
    uVar15 = 0;
    uVar12 = 3;
    uVar4 = 0x40104;
    goto LAB_0051bd88;
  case 0x29:
  case 0x2a:
  case 0x2b:
    uVar15 = 1;
    uVar12 = 4;
LAB_0051bd88:
    uVar9 = FUN_003eebc0(param_2);
    uVar2 = FUN_0051ca40(uVar9,3,uVar12,uVar15,uVar3);
    uVar14 = (uint)uVar9;
    goto joined_r0x0051bdb0;
  default:
    uVar4 = FUN_0051cae0(0x47,3,0,uVar3);
    lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = param_1[2];
    uVar14 = *(uint *)(*param_1 + 4);
    puVar11 = &DAT_011c1bd4;
  }
  if ((((uint)((uVar14 >> 8 & 7) == 0) & (uVar14 >> 0x11 & 1 ^ 1)) == 0) ||
     ((**(uint **)(*(long *)(lVar8 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
    lVar5 = FUN_004c0e60(lVar8,param_1[4],0x156,*puVar11,lVar6,lVar5,param_5,lVar7,param_4);
  }
  else {
    lVar5 = FUN_004c0dc0(lVar8,param_1[4],0x142,*puVar11,param_4,param_5,lVar7,lVar6);
  }
joined_r0x0051bc9c:
  if (lVar5 == 0) {
    return 0;
  }
  return 1;
}

