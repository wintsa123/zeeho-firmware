// 功能：功能未能确认；根据 (uint)bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00e91164
// address: 0xe91164
// body: available
// range: 0xe91164-0xe91697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e91164(byte *param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  bVar2 = *param_1;
  switch((uint)bVar2) {
  case 0x21:
    puVar10 = *(undefined8 **)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x28);
    plVar9 = (long *)*puVar10;
    if (lVar4 == 0) {
      lVar4 = *plVar9;
      if (*(char *)(lVar4 + 8) == '\x10') {
        lVar4 = *(long *)(**(long **)(lVar4 + 0x10) + 0x18);
      }
      else {
        lVar4 = *(long *)(lVar4 + 0x18);
      }
    }
    lVar14 = *(long *)(param_1 + 0x10);
    bVar2 = param_1[1];
    lVar13 = FUN_00f0bbf8(0x28,(int)(lVar14 + -1) + 1);
    FUN_00e8f7d8(lVar13,lVar4,plVar9,puVar10 + 1,lVar14 + -1,param_2);
    *(byte *)(lVar13 + 0x11) = *(byte *)(lVar13 + 0x11) & 1 | bVar2 << 1;
    return lVar13;
  default:
    if ((bVar2 - 0x25 < 0xd) || (bVar2 == 0xb)) {
      uVar12 = **(undefined8 **)(param_1 + 8);
      lVar4 = FUN_00f0bbf8(0x18,1);
      bVar2 = *param_1;
      FUN_00f0beb0(lVar4,param_2,5);
      *(ushort *)(lVar4 + 0x12) = (ushort)bVar2;
      *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) & 0xf0000000 | 1;
      FUN_00780f44(lVar4 + -0x18,uVar12);
    }
    else {
      puVar10 = (undefined8 *)**(undefined8 **)(param_1 + 8);
      uVar12 = (*(undefined8 **)(param_1 + 8))[1];
      lVar4 = FUN_00f0bbf8(0x18,2);
      bVar2 = *param_1;
      bVar3 = param_1[1];
      FUN_00f0beb0(lVar4,*puVar10,5);
      *(ushort *)(lVar4 + 0x12) = (ushort)bVar2;
      *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) & 0xf0000000 | 2;
      FUN_00780f44(lVar4 + -0x30,puVar10);
      FUN_00780f44(lVar4 + -0x18,uVar12);
      *(byte *)(lVar4 + 0x11) = *(byte *)(lVar4 + 0x11) & 1 | bVar3 << 1;
    }
    return lVar4;
  case 0x34:
    uVar5 = **(undefined8 **)(param_1 + 8);
    uVar12 = (*(undefined8 **)(param_1 + 8))[1];
    lVar4 = FUN_00f0bbf8(0x20,2);
    uVar7 = *(undefined2 *)(param_1 + 2);
    FUN_00f0beb0(lVar4,param_2,5);
    uVar1 = *(uint *)(lVar4 + 0x14);
    uVar6 = 0x34;
    goto LAB_00e912d4;
  case 0x35:
    uVar5 = **(undefined8 **)(param_1 + 8);
    uVar12 = (*(undefined8 **)(param_1 + 8))[1];
    lVar4 = FUN_00f0bbf8(0x20,2);
    uVar7 = *(undefined2 *)(param_1 + 2);
    FUN_00f0beb0(lVar4,param_2,5);
    uVar1 = *(uint *)(lVar4 + 0x14);
    uVar6 = 0x35;
LAB_00e912d4:
    *(undefined2 *)(lVar4 + 0x12) = uVar6;
    *(uint *)(lVar4 + 0x14) = uVar1 & 0xf0000000 | 2;
    *(undefined2 *)(lVar4 + 0x18) = uVar7;
    FUN_00780f44(lVar4 + -0x30,uVar5);
    FUN_00780f44(lVar4 + -0x18,uVar12);
    return lVar4;
  case 0x38:
    puVar10 = *(undefined8 **)(param_1 + 8);
    plVar9 = (long *)puVar10[1];
    uVar5 = *puVar10;
    uVar12 = puVar10[2];
    lVar13 = FUN_00f0bbf8(0x18,3);
    FUN_00f0beb0(lVar13,*plVar9,5);
    *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) & 0xf0000000 | 3;
    *(undefined2 *)(lVar13 + 0x12) = 0x38;
    FUN_00780f44(lVar13 + -0x48,uVar5);
    lVar4 = lVar13 + -0x30;
    break;
  case 0x3c:
    plVar9 = (long *)**(undefined8 **)(param_1 + 8);
    uVar12 = (*(undefined8 **)(param_1 + 8))[1];
    lVar13 = FUN_00f0bbf8(0x18,2);
    FUN_00f0beb0(lVar13,*(undefined8 *)(*plVar9 + 0x18),5);
    lVar4 = lVar13 + -0x30;
    *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) & 0xf0000000 | 2;
    *(undefined2 *)(lVar13 + 0x12) = 0x3c;
    break;
  case 0x3d:
    puVar10 = *(undefined8 **)(param_1 + 8);
    puVar8 = (undefined8 *)*puVar10;
    plVar9 = (long *)puVar10[1];
    uVar12 = puVar10[2];
    lVar13 = FUN_00f0bbf8(0x18,3);
    FUN_00f0beb0(lVar13,*puVar8,5);
    *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) & 0xf0000000 | 3;
    *(undefined2 *)(lVar13 + 0x12) = 0x3d;
    FUN_00780f44(lVar13 + -0x48,puVar8);
    lVar4 = lVar13 + -0x30;
    break;
  case 0x3e:
    puVar10 = *(undefined8 **)(param_1 + 8);
    plVar11 = (long *)*puVar10;
    plVar9 = (long *)puVar10[2];
    uVar12 = puVar10[1];
    lVar4 = FUN_00f0bbf8(0x18,3);
    uVar5 = FUN_00f08c08(*(undefined8 *)(*plVar11 + 0x18),*(undefined4 *)(*plVar9 + 0x20));
    FUN_00f0beb0(lVar4,uVar5,5);
    *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) & 0xf0000000 | 3;
    *(undefined2 *)(lVar4 + 0x12) = 0x3e;
    FUN_00780f44(lVar4 + -0x48,plVar11);
    goto LAB_00e914e8;
  case 0x3f:
    lVar13 = *(long *)(param_1 + 0x18);
    lVar14 = *(long *)(param_1 + 0x20);
    uVar12 = **(undefined8 **)(param_1 + 8);
    lVar4 = FUN_00f0bbf8(0x38,1);
    FUN_00f0beb0(lVar4,param_2,5);
    *(undefined4 *)(lVar4 + 0x20) = 0;
    *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) & 0xf0000000 | 1;
    *(undefined2 *)(lVar4 + 0x12) = 0x3f;
    *(undefined4 *)(lVar4 + 0x24) = 4;
    *(long *)(lVar4 + 0x18) = lVar4 + 0x28;
    FUN_00e910e0(lVar4 + 0x18,lVar13,lVar13 + lVar14 * 4);
    FUN_00780f44(lVar4 + -0x18,uVar12);
    return lVar4;
  case 0x40:
    lVar13 = *(long *)(param_1 + 0x18);
    lVar14 = *(long *)(param_1 + 0x20);
    uVar12 = **(undefined8 **)(param_1 + 8);
    plVar9 = (long *)(*(undefined8 **)(param_1 + 8))[1];
    lVar4 = FUN_00f0bbf8(0x38,2);
    FUN_00f0beb0(lVar4,param_2,5);
    *(undefined4 *)(lVar4 + 0x20) = 0;
    *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) & 0xf0000000 | 2;
    *(undefined2 *)(lVar4 + 0x12) = 0x40;
    *(long *)(lVar4 + 0x18) = lVar4 + 0x28;
    *(undefined4 *)(lVar4 + 0x24) = 4;
    FUN_00e910e0(lVar4 + 0x18,lVar13,lVar13 + lVar14 * 4);
LAB_00e914e8:
    FUN_00780f44(lVar4 + -0x30,uVar12);
    FUN_00780f44(lVar4 + -0x18,plVar9);
    return lVar4;
  }
  FUN_00780f44(lVar4,plVar9);
  FUN_00780f44(lVar13 + -0x18,uVar12);
  return lVar13;
}

