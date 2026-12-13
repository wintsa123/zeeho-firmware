// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004878c0
// address: 0x4878c0
// body: available
// range: 0x4878c0-0x487e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004878c0(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ushort uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long local_80 [16];
  
  iVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar7 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    iVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar7 == 0) {
LAB_00487d88:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar7,
                   local_80);
      return;
    }
    lVar15 = *(long *)(lVar8 + 0x98);
    lVar14 = *(long *)(lVar9 + 0x98);
    lVar9 = ((ulong)(iVar7 - 1) + 1) * 2;
    lVar8 = 0;
LAB_00487d44:
    do {
      uVar10 = *(ushort *)(lVar15 + lVar8);
      uVar5 = *(ushort *)(lVar14 + lVar8);
      switch(uVar1) {
      case 0:
        uVar10 = (ushort)(uVar10 == uVar5);
        break;
      case 1:
        uVar10 = (ushort)(uVar10 != uVar5);
        break;
      case 2:
        uVar10 = (ushort)((short)uVar5 <= (short)uVar10);
        break;
      case 3:
        uVar10 = (ushort)((short)uVar5 < (short)uVar10);
        break;
      case 4:
        uVar10 = (ushort)((short)uVar10 <= (short)uVar5);
        break;
      case 5:
        uVar10 = (ushort)((short)uVar10 < (short)uVar5);
        break;
      case 6:
        uVar10 = (ushort)(uVar5 <= uVar10);
        break;
      case 7:
        goto switchD_00487d68_caseD_7;
      case 8:
        uVar10 = (ushort)(uVar10 <= uVar5);
        break;
      default:
        uVar10 = (ushort)(uVar10 < uVar5);
      }
      *(ushort *)((long)local_80 + lVar8) = -uVar10;
      lVar8 = lVar8 + 2;
    } while (lVar8 != lVar9);
    goto LAB_00487d88;
  }
  if (iVar7 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    iVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar7 == 0) {
LAB_00487c44:
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar7,
                   local_80);
      return;
    }
    lVar15 = *(long *)(lVar8 + 0x98);
    lVar8 = (ulong)(iVar7 - 1) + 1;
    lVar14 = *(long *)(lVar9 + 0x98);
    lVar9 = 0;
LAB_00487c00:
    do {
      bVar3 = *(byte *)(lVar15 + lVar9);
      bVar4 = *(byte *)(lVar14 + lVar9);
      switch(uVar1) {
      case 0:
        bVar6 = bVar3 == bVar4;
        break;
      case 1:
        bVar6 = bVar3 != bVar4;
        break;
      case 2:
        bVar6 = (char)bVar4 <= (char)bVar3;
        break;
      case 3:
        bVar6 = (char)bVar4 < (char)bVar3;
        break;
      case 4:
        bVar6 = (char)bVar3 <= (char)bVar4;
        break;
      case 5:
        bVar6 = (char)bVar3 < (char)bVar4;
        break;
      case 6:
        bVar6 = bVar4 <= bVar3;
        break;
      case 7:
        goto switchD_00487c24_caseD_7;
      case 8:
        bVar6 = bVar3 <= bVar4;
        break;
      default:
        bVar6 = bVar3 < bVar4;
      }
      *(char *)((long)local_80 + lVar9) = -bVar6;
      lVar9 = lVar9 + 1;
    } while (lVar9 != lVar8);
    goto LAB_00487c44;
  }
  if (iVar7 != 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    iVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar7 == 0) {
LAB_00487b08:
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar7,
                   local_80);
      return;
    }
    lVar15 = *(long *)(lVar8 + 0x98);
    lVar14 = *(long *)(lVar9 + 0x98);
    lVar8 = 0;
    lVar9 = ((ulong)(iVar7 - 1) + 1) * 8;
LAB_00487a2c:
    do {
      uVar13 = *(ulong *)(lVar15 + lVar8);
      uVar12 = *(ulong *)(lVar14 + lVar8);
      switch(uVar1) {
      case 0:
        uVar12 = (ulong)(uVar13 == uVar12);
        break;
      case 1:
        uVar12 = (ulong)(uVar13 != uVar12);
        break;
      case 2:
        uVar12 = (ulong)((long)uVar12 <= (long)uVar13);
        break;
      case 3:
        uVar12 = (ulong)((long)uVar12 < (long)uVar13);
        break;
      case 4:
        uVar12 = (ulong)((long)uVar13 <= (long)uVar12);
        break;
      case 5:
        uVar12 = (ulong)((long)uVar13 < (long)uVar12);
        break;
      case 6:
        uVar12 = (ulong)(uVar12 <= uVar13);
        break;
      case 7:
        goto switchD_00487a48_caseD_7;
      case 8:
        uVar12 = (ulong)(uVar13 <= uVar12);
        break;
      default:
        uVar12 = (ulong)(uVar13 < uVar12);
      }
      *(ulong *)((long)local_80 + lVar8) = -uVar12;
      lVar8 = lVar8 + 8;
    } while (lVar8 != lVar9);
    goto LAB_00487b08;
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x98);
  lVar8 = FUN_004c8ea0(param_2,0);
  lVar9 = FUN_004c8ea0(param_2,1);
  iVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar7 == 0) {
LAB_00487a68:
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar7,
                 local_80);
    return;
  }
  lVar15 = *(long *)(lVar8 + 0x98);
  lVar14 = *(long *)(lVar9 + 0x98);
  lVar8 = 0;
  lVar9 = ((ulong)(iVar7 - 1) + 1) * 4;
LAB_00487978:
  do {
    uVar11 = *(uint *)(lVar15 + lVar8);
    uVar2 = *(uint *)(lVar14 + lVar8);
    switch(uVar1) {
    case 0:
      uVar11 = (uint)(uVar11 == uVar2);
      break;
    case 1:
      uVar11 = (uint)(uVar11 != uVar2);
      break;
    case 2:
      uVar11 = (uint)((int)uVar2 <= (int)uVar11);
      break;
    case 3:
      uVar11 = (uint)((int)uVar2 < (int)uVar11);
      break;
    case 4:
      uVar11 = (uint)((int)uVar11 <= (int)uVar2);
      break;
    case 5:
      uVar11 = (uint)((int)uVar11 < (int)uVar2);
      break;
    case 6:
      uVar11 = (uint)(uVar2 <= uVar11);
      break;
    case 7:
      goto switchD_00487994_caseD_7;
    case 8:
      uVar11 = (uint)(uVar11 <= uVar2);
      break;
    default:
      uVar11 = (uint)(uVar11 < uVar2);
    }
    *(uint *)((long)local_80 + lVar8) = -uVar11;
    lVar8 = lVar8 + 4;
  } while (lVar8 != lVar9);
  goto LAB_00487a68;
switchD_00487d68_caseD_7:
  *(ushort *)((long)local_80 + lVar8) = -(ushort)(uVar5 < uVar10);
  lVar8 = lVar8 + 2;
  if (lVar8 == lVar9) goto LAB_00487d88;
  goto LAB_00487d44;
switchD_00487c24_caseD_7:
  *(char *)((long)local_80 + lVar9) = -(bVar4 < bVar3);
  lVar9 = lVar9 + 1;
  if (lVar9 == lVar8) goto LAB_00487c44;
  goto LAB_00487c00;
switchD_00487a48_caseD_7:
  *(ulong *)((long)local_80 + lVar8) = -(ulong)(uVar12 < uVar13);
  lVar8 = lVar8 + 8;
  if (lVar8 == lVar9) goto LAB_00487b08;
  goto LAB_00487a2c;
switchD_00487994_caseD_7:
  *(uint *)((long)local_80 + lVar8) = -(uint)(uVar2 < uVar11);
  lVar8 = lVar8 + 4;
  if (lVar8 == lVar9) goto LAB_00487a68;
  goto LAB_00487978;
}

