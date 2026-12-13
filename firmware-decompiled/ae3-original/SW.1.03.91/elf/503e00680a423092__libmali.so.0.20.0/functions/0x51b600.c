// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0051b600
// address: 0x51b600
// body: available
// range: 0x51b600-0x51bb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051b600(long *param_1,int param_2,undefined8 param_3,long *param_4,long param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  long lVar17;
  
  uVar1 = *(uint *)(*param_1 + 4);
  if (param_6 != 0) {
    lVar17 = 0;
    do {
      if ((uVar1 >> 0x11 & 1) == 0) {
        lVar5 = FUN_004ca5a0(param_1[2],param_1[4],lVar17,1,2);
      }
      else {
        lVar5 = FUN_004c0b40(param_1[2],param_1[4],0x152,0x10202);
        if (lVar5 == 0) {
          return 0;
        }
        lVar6 = FUN_004ca5a0(param_1[2],param_1[4],0xff0000,1,2);
        if (lVar6 == 0) {
          return 0;
        }
        lVar5 = FUN_004c0c80(param_1[2],param_1[4],0x6e,0x10202,lVar5,lVar6);
        if (lVar5 == 0) {
          return 0;
        }
        lVar6 = FUN_004ca5a0(param_1[2],param_1[4],0x10,1,2);
        if (lVar6 == 0) {
          return 0;
        }
        lVar5 = FUN_004c0c80(param_1[2],param_1[4],0xb4,0x10202,lVar5,lVar6);
      }
      if (lVar5 == 0) {
        return 0;
      }
      uVar2 = FUN_003ee520(param_1);
      uVar4 = 0x40204;
      uVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
      lVar6 = FUN_004ca5a0(param_1[2],param_1[4],uVar2,1,2);
      if (lVar6 == 0) goto LAB_0051b87c;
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
          uVar13 = 0;
          uVar9 = 0xed;
          break;
        case 2:
          uVar13 = 0;
          uVar9 = 0xe2;
          break;
        case 3:
          uVar13 = 0;
          uVar9 = 0xe0;
          break;
        case 4:
          uVar13 = 0;
          uVar9 = 0xe8;
          break;
        default:
          uVar13 = 0;
          uVar9 = 0xee;
          break;
        case 0x22:
          uVar13 = 0;
          uVar9 = 0xf1;
          break;
        case 0x2d:
          uVar13 = 1;
          uVar9 = 0xed;
        }
        uVar4 = FUN_0051cae0(uVar9,0,uVar13,uVar3);
        lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
        if ((lVar7 == 0) ||
           (lVar5 = FUN_004c0dc0(param_1[2],param_1[4],0x14e,0x40104,lVar6,lVar5,param_3,lVar7),
           lVar5 == 0)) goto LAB_0051b87c;
        *(undefined1 *)(lVar5 + 0x98) = 0;
        lVar5 = FUN_003ed5a0(param_1,param_2,lVar5);
        if (lVar5 == 0) goto LAB_0051b87c;
        goto LAB_0051b7d8;
      case 6:
      case 7:
      case 8:
      case 9:
        uVar14 = 0;
        uVar10 = 6;
        uVar4 = 0x40104;
        break;
      case 10:
      case 0xb:
      case 0xc:
        uVar14 = 1;
        uVar10 = 5;
        break;
      case 0xd:
        uVar4 = FUN_0051cae0(0x59,0,0,uVar3);
        lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
        if (lVar7 == 0) goto LAB_0051b87c;
        lVar11 = param_1[4];
        lVar8 = param_1[2];
        puVar15 = &DAT_011c1be8;
        goto LAB_0051b7c0;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x1a:
      case 0x1b:
      case 0x1c:
        uVar9 = FUN_003eebc0(param_2);
        uVar13 = 3;
        switch(param_2 + -0x14) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          uVar13 = 4;
          uVar12 = 6;
          uVar16 = 2;
          break;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
          uVar13 = 5;
          uVar12 = 6;
          uVar16 = 2;
          break;
        default:
          uVar12 = 6;
          uVar16 = 2;
        }
        goto LAB_0051b9e8;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1d:
      case 0x1e:
      case 0x1f:
        uVar9 = FUN_003eebc0(param_2);
        uVar13 = 3;
        switch(param_2 + -0x14) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          uVar13 = 4;
          break;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
          uVar13 = 5;
        }
        uVar12 = 4;
        uVar16 = 3;
LAB_0051b9e8:
        uVar4 = FUN_0051ca40(uVar9,uVar12,uVar13,uVar16,uVar3);
LAB_0051b788:
        lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar4,1,2);
        if (lVar7 == 0) goto LAB_0051b87c;
        lVar11 = param_1[4];
        lVar8 = param_1[2];
        puVar15 = &DAT_011c1bd4;
LAB_0051b7c0:
        lVar5 = FUN_004c0dc0(lVar8,lVar11,0x14e,*puVar15,lVar6,lVar5,param_3,lVar7);
        if (lVar5 == 0) goto LAB_0051b87c;
        goto LAB_0051b7d4;
      case 0x23:
      case 0x24:
      case 0x25:
        uVar9 = FUN_003eebc0(param_2);
        uVar14 = 1;
        uVar2 = 4;
        uVar10 = 5;
        goto LAB_0051b900;
      case 0x26:
      case 0x27:
      case 0x28:
        uVar14 = 0;
        uVar2 = 3;
        uVar4 = 0x40104;
        goto LAB_0051b8e0;
      case 0x29:
      case 0x2a:
      case 0x2b:
        uVar14 = 1;
        uVar2 = 4;
LAB_0051b8e0:
        uVar9 = FUN_003eebc0(param_2);
        uVar10 = 3;
        goto LAB_0051b900;
      default:
        uVar4 = FUN_0051cae0(0x47,3,0,uVar3);
        goto LAB_0051b788;
      }
      uVar9 = FUN_003eebc0(param_2);
      uVar2 = 7;
LAB_0051b900:
      uVar2 = FUN_0051ca40(uVar9,uVar10,uVar2,uVar14,uVar3);
      lVar7 = FUN_004ca5a0(param_1[2],param_1[4],uVar2,1,2);
      if (lVar7 == 0) {
LAB_0051b87c:
        *param_4 = 0;
        return 0;
      }
      lVar5 = FUN_004c0dc0(param_1[2],param_1[4],0x14e,uVar4,lVar6,lVar5,param_3,lVar7);
      if (lVar5 == 0) {
        *param_4 = 0;
        return 0;
      }
LAB_0051b7d4:
      *(undefined1 *)(lVar5 + 0x98) = 0;
LAB_0051b7d8:
      *param_4 = lVar5;
      *(long *)(param_5 + lVar17 * 8) = lVar5;
      lVar17 = lVar17 + 1;
      param_4 = param_4 + 1;
    } while (lVar17 != (ulong)(param_6 - 1) + 1);
  }
  return 1;
}

