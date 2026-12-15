// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0051c320
// address: 0x51c320
// body: available
// range: 0x51c320-0x51ca3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051c320(long *param_1,undefined4 param_2,undefined8 param_3,long param_4,long param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  long lVar18;
  ulong unaff_x28;
  uint local_90;
  uint local_60;
  long local_10;
  long local_8;
  
  uVar2 = *(uint *)(*param_1 + 4);
  local_90 = uVar2 >> 0x11 & 1;
  uVar1 = uVar2 >> 0xd & 0xf;
  if (param_6 != 0) {
    lVar18 = 0;
    do {
      if (local_90 == 0) {
        lVar7 = FUN_004ca5a0(param_1[2],param_1[4],lVar18,1,2);
        lVar9 = local_10;
        lVar10 = local_8;
      }
      else {
        lVar7 = FUN_0051a860(param_1);
        lVar9 = local_10;
        lVar10 = local_8;
      }
      if (lVar7 == 0) {
        return 0;
      }
      local_10 = *(long *)(param_5 + lVar18 * 8);
      local_8 = *(long *)(param_4 + lVar18 * 8);
      lVar8 = local_10;
      if (uVar1 != 0) {
        if (uVar1 == 0xf) {
          lVar8 = local_8;
        }
        else {
          unaff_x28 = unaff_x28 & 0xffffffff00000000 |
                      (ulong)(uVar2 >> 0xd & 1) | ((ulong)(uVar2 >> 0xe) & 1) << 8 |
                      ((ulong)(uVar2 >> 0xf) & 1) << 0x10 | ((ulong)(uVar2 >> 0x10) & 1) << 0x18;
          lVar8 = thunk_FUN_004d0fa0(param_1[2],param_1[4],*(undefined4 *)(local_8 + 0x44),unaff_x28
                                     ,0,2,&local_10);
          lVar9 = local_10;
          lVar10 = local_8;
        }
      }
      local_8 = lVar10;
      local_10 = lVar9;
      if (lVar8 == 0) {
        return 0;
      }
      uVar4 = FUN_003ee520(param_1);
      uVar3 = *(uint *)(*param_1 + 4);
      uVar6 = 0x40204;
      uVar5 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
      lVar9 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
      if (lVar9 == 0) {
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
        uVar3 = uVar3 >> 0xb;
        switch(param_2) {
        case 0:
        case 1:
        case 0x20:
        case 0x21:
          uVar15 = 0;
          uVar6 = 0xed;
          break;
        case 2:
          uVar15 = 0;
          uVar6 = 0xe3;
          if ((uVar3 & 1) == 0) {
            uVar6 = 0xe2;
          }
          break;
        case 3:
          uVar15 = 0;
          uVar6 = 0xe1;
          if ((uVar3 & 1) == 0) {
            uVar6 = 0xe0;
          }
          break;
        case 4:
          uVar15 = 0;
          uVar6 = 0xe9;
          if ((uVar3 & 1) == 0) {
            uVar6 = 0xe8;
          }
          break;
        default:
          uVar15 = 0;
          uVar6 = 0xee;
          break;
        case 0x22:
          uVar15 = 0;
          uVar6 = 0xf2;
          if ((uVar3 & 1) == 0) {
            uVar6 = 0xf1;
          }
          break;
        case 0x2d:
          uVar15 = 1;
          uVar6 = 0xed;
        }
        uVar6 = FUN_0051cae0(uVar6,0,uVar15,uVar5);
        lVar10 = FUN_004ca5a0(param_1[2],param_1[4],uVar6,1,2);
        if (lVar10 == 0) {
          return 0;
        }
        lVar11 = param_1[2];
        uVar3 = *(uint *)(*param_1 + 4);
        puVar14 = &DAT_011c1be8;
        break;
      case 6:
      case 7:
      case 8:
      case 9:
        uVar16 = 0;
        uVar12 = 6;
        uVar6 = 0x40104;
        goto LAB_0051c6c0;
      case 10:
      case 0xb:
      case 0xc:
        uVar16 = 1;
        uVar12 = 5;
LAB_0051c6c0:
        uVar15 = FUN_003eebc0(param_2);
        local_60 = (uint)uVar15;
        uVar4 = 7;
LAB_0051c570:
        uVar4 = FUN_0051ca40(uVar15,uVar12,uVar4,uVar16,uVar5);
joined_r0x0051c8bc:
        if (local_60 < 4) {
          FUN_004cd4e0(&local_10,local_60);
          uVar6 = FUN_0050b380(uVar6,local_60);
          lVar8 = FUN_004d1400(param_1[2],param_1[4],uVar6,local_10,local_8,lVar8);
          if (lVar8 == 0) {
            return 0;
          }
        }
        lVar10 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
        if (lVar10 == 0) {
          return 0;
        }
        lVar11 = param_1[2];
        if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
             (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
           ((**(uint **)(*(long *)(lVar11 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
          lVar7 = FUN_004c0e60(lVar11,param_1[4],0x156,uVar6,lVar9,lVar7,param_3,lVar10,lVar8);
        }
        else {
          lVar7 = FUN_004c0dc0(lVar11,param_1[4],0x142,uVar6,lVar8,param_3,lVar10,lVar9);
        }
        goto joined_r0x0051ca34;
      case 0xd:
        uVar6 = FUN_0051cae0(0x59,0,0,uVar5);
        FUN_004cd4e0(&local_10,3);
        lVar10 = FUN_004d1400(param_1[2],param_1[4],0x30104,local_10,local_8,lVar8);
        if (lVar10 == 0) {
          return 0;
        }
        lVar8 = FUN_004ca5a0(param_1[2],param_1[4],uVar6,1,2);
        if (lVar8 == 0) {
          return 0;
        }
        lVar11 = param_1[2];
        if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
             (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
           ((**(uint **)(*(long *)(lVar11 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
          lVar7 = FUN_004c0e60(lVar11,param_1[4],0x156,0x30104,lVar9,lVar7,param_3,lVar8,lVar10);
        }
        else {
          lVar7 = FUN_004c0dc0(lVar11,param_1[4],0x142,0x30104,lVar10,param_3,lVar8,lVar9);
        }
        goto joined_r0x0051ca34;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x1a:
      case 0x1b:
      case 0x1c:
        local_60 = FUN_003eebc0(param_2);
        uVar15 = 3;
        switch(param_2) {
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          uVar15 = 4;
        default:
          uVar13 = 6;
          uVar17 = 2;
          break;
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
          uVar15 = 5;
          uVar13 = 6;
          uVar17 = 2;
        }
        goto LAB_0051c894;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1d:
      case 0x1e:
      case 0x1f:
        local_60 = FUN_003eebc0(param_2);
        uVar15 = 3;
        switch(param_2) {
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          uVar15 = 4;
          break;
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
          uVar15 = 5;
        }
        uVar13 = 4;
        uVar17 = 3;
LAB_0051c894:
        uVar4 = FUN_0051ca40(local_60,uVar13,uVar15,uVar17,uVar5);
        uVar6 = 0x40202;
        goto joined_r0x0051c8bc;
      case 0x23:
      case 0x24:
      case 0x25:
        uVar15 = FUN_003eebc0(param_2);
        local_60 = (uint)uVar15;
        uVar16 = 1;
        uVar4 = 4;
        uVar12 = 5;
        goto LAB_0051c570;
      case 0x26:
      case 0x27:
      case 0x28:
        uVar16 = 0;
        uVar4 = 3;
        uVar6 = 0x40104;
        goto LAB_0051c54c;
      case 0x29:
      case 0x2a:
      case 0x2b:
        uVar16 = 1;
        uVar4 = 4;
LAB_0051c54c:
        uVar15 = FUN_003eebc0(param_2);
        local_60 = (uint)uVar15;
        uVar12 = 3;
        goto LAB_0051c570;
      default:
        uVar6 = FUN_0051cae0(0x47,3,0,uVar5);
        lVar10 = FUN_004ca5a0(param_1[2],param_1[4],uVar6,1,2);
        if (lVar10 == 0) {
          return 0;
        }
        lVar11 = param_1[2];
        uVar3 = *(uint *)(*param_1 + 4);
        puVar14 = &DAT_011c1bd4;
      }
      if ((((uint)((uVar3 >> 8 & 7) == 0) & (uVar3 >> 0x11 & 1 ^ 1)) == 0) ||
         ((**(uint **)(*(long *)(lVar11 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
        lVar7 = FUN_004c0e60(lVar11,param_1[4],0x156,*puVar14,lVar9,lVar7,param_3,lVar10,lVar8);
      }
      else {
        lVar7 = FUN_004c0dc0(lVar11,param_1[4],0x142,*puVar14,lVar8,param_3,lVar10,lVar9);
      }
joined_r0x0051ca34:
      if (lVar7 == 0) {
        return 0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != (ulong)(param_6 - 1) + 1);
  }
  return 1;
}

