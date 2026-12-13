// 功能：功能未能确认；可见将 1 写入 lVar11 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_003339c0
// address: 0x3339c0
// body: available
// range: 0x3339c0-0x333ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003339c0(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  byte bVar10;
  long lVar11;
  uint uVar12;
  byte bVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  
  lVar2 = param_2 + (ulong)param_3 * 0x40;
  iVar18 = *(int *)(lVar2 + 0x100);
  uVar20 = 2;
  if (iVar18 == 0xe) {
    uVar20 = 0;
  }
  if (*(int *)(lVar2 + 0x108) == 0) {
    return;
  }
  uVar16 = iVar18 + 1;
  uVar21 = 0;
  lVar19 = *(long *)(lVar2 + 0x110);
  uVar7 = *(uint *)(lVar2 + 0x104);
  if (uVar16 < 0x10) goto LAB_00333c10;
LAB_00333a4c:
  iVar15 = *(int *)(param_1 + 0xa8);
  uVar22 = 3;
  uVar16 = *(uint *)(param_1 + 0xac);
  uVar9 = 3;
  uVar7 = *(uint *)(param_1 + 0xb0);
  uVar17 = *(undefined4 *)(param_1 + 0xb8);
  do {
    lVar3 = param_1 + uVar9 * 0x38;
    if (*(long *)(param_1 + uVar9 * 0x38) == 0) {
      *(long *)(param_1 + uVar9 * 0x38) = lVar19;
    }
    if (*(long *)(lVar3 + 8) != 0) {
      *(long *)(*(long *)(lVar3 + 8) + 0x18) = lVar19;
    }
    *(long *)(lVar3 + 8) = lVar19;
    lVar11 = param_1 + uVar9 * 0x38;
    *(short *)(lVar19 + 0x12) = (short)*(undefined4 *)(lVar11 + 0x10);
    if (*(int *)(lVar3 + 0x10) == 0xffff) {
      *(undefined4 *)(lVar11 + 0x10) = 1;
      *(byte *)(lVar19 + 0x11) = *(byte *)(lVar19 + 0x11) & 0xfe | 1;
    }
    else {
      *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    }
    if (uVar22 == 0) {
      *(undefined4 *)(param_1 + 0xb0) = uVar17;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x10);
      uVar16 = uVar7;
    }
LAB_00333ac8:
    uVar7 = *(uint *)(lVar2 + 0x134);
    bVar1 = 1 < *(int *)(lVar2 + 0x100) - 0xcU;
    uVar12 = (uint)(*(int *)(lVar2 + 0x100) - 10U < 2);
    if (uVar7 == 0xffffffff) {
LAB_00333b40:
      *(undefined2 *)(lVar19 + 0x14) = 0;
      bVar13 = 0;
    }
    else if (uVar7 == 0xfffffffe) {
      if (uVar22 != 0) {
        uVar8 = 2;
        iVar18 = iVar15;
        uVar7 = uVar16;
        goto LAB_00333b2c;
      }
      *(short *)(lVar19 + 0x14) = (short)uVar16;
      uVar6 = (uint)(uVar16 != 0);
      uVar7 = 0;
LAB_00333e28:
      bVar13 = (byte)((uVar12 & uVar6 & uVar7) << 6);
    }
    else {
      uVar8 = 3;
      lVar3 = param_2 + (ulong)uVar7 * 0x40;
      iVar18 = *(int *)(lVar3 + 0x100);
      uVar7 = (uint)*(ushort *)(*(long *)(lVar3 + 0x110) + 0x12);
      if (iVar18 + 1U < 0x10) {
        uVar8 = *(uint *)(&DAT_01145920 + (ulong)(iVar18 + 1U) * 4);
      }
LAB_00333b2c:
      bVar5 = uVar7 != 0;
      uVar6 = (uint)bVar5;
      if ((bVar5) && (uVar22 != uVar8)) goto LAB_00333b40;
      *(short *)(lVar19 + 0x14) = (short)uVar7;
      uVar7 = (uint)(iVar18 - 10U < 2);
      if ((!bVar5 || bVar1) || (bVar13 = 0x40, 1 < iVar18 - 0xcU)) goto LAB_00333e28;
    }
    bVar4 = *(byte *)(lVar19 + 0x11);
    *(byte *)(lVar19 + 0x11) = bVar13 | bVar4 & 0xbf;
    uVar7 = *(uint *)(lVar2 + 0x138);
    if (uVar7 == 0xffffffff) {
LAB_00333bac:
      *(undefined2 *)(lVar19 + 0x16) = 0;
      bVar10 = 0;
    }
    else if (uVar7 == 0xfffffffe) {
      if (uVar22 != 0) {
        uVar7 = 2;
        goto joined_r0x00333dc0;
      }
      *(short *)(lVar19 + 0x16) = (short)uVar16;
      uVar8 = (uint)(uVar16 != 0);
      uVar16 = 0;
LAB_00333e04:
      bVar10 = (byte)((uVar12 & uVar8 & uVar16) << 7);
    }
    else {
      lVar3 = param_2 + (ulong)uVar7 * 0x40;
      iVar15 = *(int *)(lVar3 + 0x100);
      uVar16 = (uint)*(ushort *)(*(long *)(lVar3 + 0x110) + 0x12);
      if (iVar15 + 1U < 0x10) {
        uVar7 = *(uint *)(&DAT_01145920 + (ulong)(iVar15 + 1U) * 4);
      }
      else {
        uVar7 = 3;
      }
joined_r0x00333dc0:
      bVar5 = uVar16 != 0;
      uVar8 = (uint)bVar5;
      if ((bVar5) && (uVar22 != uVar7)) goto LAB_00333bac;
      *(short *)(lVar19 + 0x16) = (short)uVar16;
      uVar16 = (uint)(iVar15 - 10U < 2);
      if ((!bVar5 || bVar1) || (bVar10 = 0x80, 1 < iVar15 - 0xcU)) goto LAB_00333e04;
    }
    *(byte *)(lVar19 + 0x11) = bVar10 | bVar13 | bVar4 & 0x3f;
    lVar19 = *(long *)(param_1 + (ulong)uVar20 * 0x38 + 8);
    if (lVar19 != 0) {
      FUN_0034d160(param_1,uVar20,lVar19);
    }
    uVar7 = (int)uVar21 + 1;
    uVar21 = (ulong)uVar7;
    if (*(uint *)(lVar2 + 0x108) <= uVar7) {
      return;
    }
    iVar18 = *(int *)(lVar2 + 0x100);
    uVar16 = iVar18 + 1;
    lVar19 = *(long *)(lVar2 + 0x110) + uVar21 * 0x100;
    uVar7 = uVar7 + *(int *)(lVar2 + 0x104);
    if (0xf < uVar16) goto LAB_00333a4c;
LAB_00333c10:
    uVar22 = *(uint *)(&DAT_01145920 + (ulong)uVar16 * 4);
    switch((long)(char)(&switchD_00333c2c::switchdataD_01145910)[uVar16] * 4 + 0x333c30) {
    case 0x333c30:
      if (*(char *)(param_1 + 499) != '\0') {
        *(byte *)(lVar19 + 0x11) = *(byte *)(lVar19 + 0x11) & 0xfe | 1;
        *(undefined1 *)(param_1 + 499) = 0;
        *(long *)(param_1 + 0x110) = lVar19;
        *(undefined4 *)(param_1 + 0x1e0) = 0;
        *(undefined4 *)(param_1 + 0x1e4) = 0;
        *(long *)(param_1 + 0x118) = lVar19;
        if (lVar19 != 0) {
          *(long *)(param_1 + 0x120) = lVar19;
          *(undefined4 *)(param_1 + 0x1e4) = 1;
          *(undefined4 *)(param_1 + 0x1e0) = 1;
        }
      }
      break;
    case 0x333c70:
      break;
    case 0x333ca8:
      goto switchD_00333c2c_caseD_333ca8;
    case 0x333d44:
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
      break;
    default:
      if (*(char *)(param_1 + 499) == '\0') goto switchD_00333c2c_caseD_333ca8;
      *(byte *)(lVar19 + 0x11) = *(byte *)(lVar19 + 0x11) & 0xfe | 1;
      *(undefined1 *)(param_1 + 499) = 0;
      *(long *)(param_1 + 0x110) = lVar19;
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      *(long *)(param_1 + 0x118) = lVar19;
      if (lVar19 != 0) {
        *(long *)(param_1 + 0x120) = lVar19;
        *(undefined4 *)(param_1 + 0x1e4) = 1;
        *(undefined4 *)(param_1 + 0x1e0) = 1;
        iVar18 = *(int *)(lVar2 + 0x100);
        goto switchD_00333c2c_caseD_333ca8;
      }
      goto LAB_00333ca4;
    case 0x333d9c:
      lVar3 = param_1 + 0xec;
      uVar16 = *(uint *)(param_1 + 0x10c);
      goto joined_r0x00333dac;
    }
    lVar3 = param_1 + 200;
    uVar16 = *(uint *)(param_1 + 0xe8);
joined_r0x00333dac:
    lVar11 = 0;
    if (0x20 < uVar16) {
      uVar16 = uVar7 >> 5;
      uVar7 = uVar7 & 0x1f;
      lVar11 = (ulong)uVar16 << 2;
    }
    *(uint *)(lVar3 + lVar11) = *(uint *)(lVar3 + lVar11) | 1 << (ulong)(uVar7 & 0x1f);
LAB_00333ca4:
    iVar18 = *(int *)(lVar2 + 0x100);
switchD_00333c2c_caseD_333ca8:
    uVar9 = (ulong)uVar22;
    iVar15 = *(int *)(param_1 + 0xa8);
    uVar16 = *(uint *)(param_1 + 0xac);
    uVar7 = *(uint *)(param_1 + 0xb0);
    uVar17 = *(undefined4 *)(param_1 + uVar9 * 0x38 + 0x10);
  } while (uVar22 != 2);
  if ((iVar18 - 10U < 2) || (iVar18 == 0xd)) {
    uVar14 = 1;
  }
  else {
    uVar14 = 0;
  }
  FUN_003341c0(param_1,param_1 + 0x70,param_2,param_3,lVar19,uVar14);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x80);
  if (iVar18 - 10U < 4) {
    *(undefined4 *)(param_1 + 0xac) = uVar17;
    *(int *)(param_1 + 0xa8) = iVar18;
  }
  goto LAB_00333ac8;
}

