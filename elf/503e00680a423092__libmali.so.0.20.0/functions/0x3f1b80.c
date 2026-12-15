// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_003f1b80
// address: 0x3f1b80
// body: available
// range: 0x3f1b80-0x3f2113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f1b80(undefined8 param_1,uint *param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,uint param_7,int param_8,undefined8 *param_9)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined8 in_stack_ffffffffffffff90;
  
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffff90 >> 0x20);
  uVar16 = (ulong)param_6;
  switch(*param_2) {
  case 1:
  case 2:
  case 3:
  case 0x60:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,0x1c);
    if (puVar9 == (undefined4 *)0x0) goto LAB_003f203c;
    uVar6 = 0;
    if (param_4 - 1U < 3) {
      uVar6 = *(undefined4 *)(&DAT_011af6f0 + (ulong)(param_4 - 1U) * 4);
    }
    uVar11 = 4;
    if (param_7 < 3) {
      uVar11 = *(uint *)(&DAT_011af710 + (ulong)param_7 * 4);
    }
    if (param_8 == 2) {
LAB_003f20f4:
      uVar12 = 8;
    }
    else {
      uVar12 = 0x20;
      if (param_8 != 3) {
        if (param_8 == 0) goto LAB_003f20f4;
        uVar12 = 0x10;
      }
    }
    uVar2 = *param_2;
    if (uVar2 == 2) {
LAB_003f1d9c:
      uVar4 = 3;
      if (param_2[7] != 1) {
        uVar4 = 2;
      }
LAB_003f1db0:
      *puVar9 = uVar4;
    }
    else {
      if (uVar2 < 3) {
        uVar4 = 1;
        if (uVar2 != 1) goto LAB_003f203c;
        goto LAB_003f1db0;
      }
      if (uVar2 != 3) {
        if (uVar2 != 0x60) goto LAB_003f203c;
        goto LAB_003f1d9c;
      }
      *puVar9 = 4;
    }
    *(char *)(puVar9 + 1) = (char)param_2[5];
    if (param_2[6] == 2) {
      puVar9[2] = 1;
    }
    else {
      if (param_2[6] != 3) {
LAB_003f203c:
        param_9[2] = 0;
        return false;
      }
      puVar9[2] = 2;
    }
    puVar9[3] = uVar6;
    puVar9[5] = uVar12 | uVar11;
    param_9[2] = puVar9;
    uVar6 = FUN_003f3fc0(param_2,param_3,param_5,uVar16);
    puVar9[4] = uVar6;
    return true;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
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
  case 0x3d:
  case 0x3e:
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
    puVar13 = (uint *)FUN_003d5880(param_1,4);
    param_9[9] = puVar13;
    if (puVar13 != (uint *)0x0) {
      *puVar13 = *param_2;
      return true;
    }
    break;
  case 10:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,0x20);
    param_9[10] = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      uVar4 = FUN_003f3fc0(param_2,param_3,param_5,uVar16);
      *puVar9 = uVar4;
      lVar8 = param_9[10];
      uVar4 = FUN_003d5520(*(undefined8 *)(param_2 + 8));
      *(undefined4 *)(lVar8 + 4) = uVar4;
      *(undefined8 *)(param_9[10] + 0x10) = *(undefined8 *)(param_2 + 4);
      *(uint *)(param_9[10] + 8) = param_2[6];
      lVar15 = param_9[10];
      lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 4),*(undefined8 *)(param_2 + 8),param_3,
                           0,param_5,uVar16,param_7,CONCAT44(uVar6,param_8));
      *(long *)(lVar15 + 0x18) = lVar8;
      return lVar8 != 0;
    }
    break;
  default:
    puVar7 = (undefined1 *)FUN_003d5880(param_1,0x20);
    param_9[4] = puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      return false;
    }
    uVar3 = FUN_003f87c0(param_2);
    *puVar7 = uVar3;
    uVar6 = 0;
    *(bool *)(param_9[4] + 1) = param_5 == 1;
    puVar13 = *(uint **)(param_2 + 2);
    if (param_4 - 1U < 3) {
      uVar6 = *(undefined4 *)(&DAT_011af6f0 + (ulong)(param_4 - 1U) * 4);
    }
    uVar11 = 4;
    if (param_7 < 3) {
      uVar11 = *(uint *)(&DAT_011af710 + (ulong)param_7 * 4);
    }
    if (param_8 == 2) {
LAB_003f20ec:
      uVar12 = 8;
    }
    else {
      uVar12 = 0x20;
      if (param_8 != 3) {
        if (param_8 == 0) goto LAB_003f20ec;
        uVar12 = 0x10;
      }
    }
    uVar2 = *puVar13;
    lVar8 = param_9[4];
    if (uVar2 == 2) {
LAB_003f1c7c:
      uVar4 = 3;
      if (puVar13[7] != 1) {
        uVar4 = 2;
      }
    }
    else {
      if (2 < uVar2) {
        if (uVar2 == 3) {
          *(undefined4 *)(lVar8 + 4) = 4;
          goto LAB_003f1c94;
        }
        if (uVar2 != 0x60) {
          return false;
        }
        goto LAB_003f1c7c;
      }
      uVar4 = 1;
      if (uVar2 != 1) {
        return false;
      }
    }
    *(undefined4 *)(lVar8 + 4) = uVar4;
LAB_003f1c94:
    *(char *)(lVar8 + 8) = (char)puVar13[5];
    if (puVar13[6] == 2) {
      *(undefined4 *)(lVar8 + 0xc) = 1;
    }
    else {
      if (puVar13[6] != 3) {
        return false;
      }
      *(undefined4 *)(lVar8 + 0xc) = 2;
    }
    *(undefined4 *)(lVar8 + 0x10) = uVar6;
    *(uint *)(lVar8 + 0x18) = uVar12 | uVar11;
    uVar4 = FUN_003f3fc0(*(undefined8 *)(param_2 + 2),param_3,param_5,uVar16);
    lVar8 = param_9[4];
    uVar6 = uVar4;
    if (*(char *)(lVar8 + 1) != '\0') {
      puVar10 = (undefined8 *)FUN_003f6e80(param_1);
      if (puVar10 == (undefined8 *)0x0) {
        return false;
      }
      puVar14 = *(undefined8 **)(param_2 + 2);
      uVar1 = puVar14[1];
      *puVar10 = *puVar14;
      puVar10[1] = uVar1;
      uVar1 = puVar14[3];
      puVar10[2] = puVar14[2];
      puVar10[3] = uVar1;
      uVar1 = puVar14[5];
      puVar10[4] = puVar14[4];
      puVar10[5] = uVar1;
      uVar1 = puVar14[7];
      puVar10[6] = puVar14[6];
      puVar10[7] = uVar1;
      *(undefined1 *)((long)puVar10 + 0x14) = *(undefined1 *)param_9[4];
      uVar6 = FUN_003f3fc0(puVar10,param_3,param_5,uVar16);
      lVar8 = param_9[4];
    }
    *(short *)(lVar8 + 2) = (short)uVar6;
    *(undefined4 *)(param_9[4] + 0x14) = uVar4;
    return true;
  case 0xc:
    puVar13 = (uint *)FUN_003d5880(param_1,0x60);
    param_9[1] = puVar13;
    if (puVar13 != (uint *)0x0) {
      *puVar13 = param_2[4];
      iVar5 = FUN_003f1b80(param_1,*(undefined8 *)(param_2 + 2),param_3,param_4,param_5,uVar16,
                           param_7,param_8,param_9[1] + 8);
      return iVar5 != 0;
    }
    break;
  case 0x2d:
    lVar8 = FUN_003d5880(param_1,0x20);
    param_9[3] = lVar8;
    if (lVar8 != 0) {
      uVar11 = 0xb;
      if (param_5 != 1) {
        uVar11 = 7;
      }
      uVar12 = 8;
      if (param_5 != 1) {
        uVar12 = 4;
      }
      if (param_6 < 3) {
        uVar11 = uVar12 | *(uint *)(&DAT_011af700 + uVar16 * 4);
      }
      switch(param_2[0xe]) {
      case 0:
      case 1:
        *(undefined4 *)(lVar8 + 4) = 0;
        break;
      default:
        *(undefined4 *)(lVar8 + 4) = 1;
        break;
      case 3:
        *(undefined4 *)(lVar8 + 4) = 2;
        break;
      case 4:
        *(undefined4 *)(lVar8 + 4) = 3;
      }
      *(uint *)param_9[3] = uVar11;
      lVar8 = param_9[3];
      uVar4 = FUN_003f3fa0(param_2,param_3,param_5,uVar16);
      *(undefined4 *)(lVar8 + 8) = uVar4;
      lVar8 = param_9[3];
      uVar4 = FUN_003d5520(*(undefined8 *)(param_2 + 8));
      *(undefined4 *)(lVar8 + 0xc) = uVar4;
      lVar15 = param_9[3];
      lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 0xc),*(undefined8 *)(param_2 + 8),
                           param_3,1,param_5,uVar16,param_7,CONCAT44(uVar6,param_8));
      *(long *)(lVar15 + 0x10) = lVar8;
      return lVar8 != 0;
    }
    break;
  case 0x30:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,4);
    *param_9 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0;
      return true;
    }
  }
  return false;
}

