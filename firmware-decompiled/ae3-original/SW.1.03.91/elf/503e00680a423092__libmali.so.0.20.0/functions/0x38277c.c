// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0038277c
// address: 0x38277c
// body: available
// range: 0x38277c-0x38277f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038277c(long param_1,long param_2,long *param_3,int param_4,long param_5,long param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  
  iVar5 = 0;
  if ((int)param_3[2] != 0) {
    uVar6 = FUN_00364e40();
    iVar5 = FUN_00380e20(param_3,uVar6,param_2,param_2 + 0x10);
  }
  puVar11 = (undefined4 *)*param_3;
  iVar2 = puVar11[10];
  *(uint *)(param_2 + 0x1c) = puVar11[9] + 0xf >> 4;
  *(uint *)(param_2 + 0x18) = iVar2 + 0xfU >> 4;
  if (param_5 == 0) {
LAB_00382948:
    uVar4 = 0;
  }
  else if ((param_4 == 0) && (*(long *)(param_5 + 0x18) != 0)) {
    uVar4 = *(undefined4 *)(*(long *)(param_5 + 0x18) + 0xb0);
  }
  else {
    if ((param_4 != 2) || (*(long *)(param_5 + 0x30) == 0)) goto LAB_00382948;
    uVar4 = *(undefined4 *)(*(long *)(param_5 + 0x30) + 0x90);
  }
  *(undefined4 *)(param_2 + 0x20) = uVar4;
  *(char *)(param_2 + 0x38) = (char)*puVar11;
  *(undefined4 *)(param_2 + 0x24) = puVar11[0xc];
  *(undefined4 *)(param_2 + 0x28) = puVar11[0xb];
  *(undefined4 *)(param_2 + 0x2c) = puVar11[0xd];
  uVar4 = FUN_00382620(puVar11[0xe],puVar11[0xd],*(undefined1 *)puVar11,param_4);
  *(undefined4 *)(param_2 + 0x30) = uVar4;
  *(undefined4 *)(param_2 + 0x34) = puVar11[1];
  if (param_4 == 5) {
    lVar12 = *(long *)(*param_3 + 0x58);
    lVar7 = *(long *)(lVar12 + 0x18);
    if (*(int *)(lVar7 + 4) != 0) {
      FUN_00388ac0(param_2 + 0x58,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar7 + 0x18),
                   *(undefined8 *)(lVar7 + 8));
      FUN_00388ba0(param_2 + 0x78,*(undefined8 *)(lVar12 + 0x18),*(undefined8 *)(param_2 + 0x10));
    }
  }
  if ((iVar5 != 0) || (param_6 == 0)) {
    return iVar5;
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  uVar9 = puVar11[2];
  *(uint *)(param_2 + 0x48) = uVar9;
  *(undefined8 *)(param_2 + 0x50) = 0;
  if (uVar9 != 0) {
    lVar7 = FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar9 * 0x18);
    *(long *)(param_2 + 0x50) = lVar7;
    if (lVar7 == 0) {
      return 2;
    }
    if (puVar11[2] != 0) {
      uVar8 = 0;
      do {
        lVar12 = *(long *)(puVar11 + 4) + uVar8 * 8;
        uVar9 = (uint)*(ushort *)(*(long *)(puVar11 + 4) + uVar8 * 8);
        if (uVar9 == 0xfffe) {
          lVar1 = lVar7 + uVar8 * 0x18;
          *(undefined4 *)(lVar7 + uVar8 * 0x18) = 0xfffffffe;
          *(uint *)(lVar1 + 4) = (uint)*(ushort *)(lVar12 + 4);
          *(uint *)(lVar1 + 8) = (uint)*(ushort *)(lVar12 + 2);
          *(undefined8 *)(lVar1 + 0x10) = 2;
        }
        else if (uVar9 == 0xffff) {
          lVar1 = lVar7 + uVar8 * 0x18;
          *(undefined4 *)(lVar7 + uVar8 * 0x18) = 0xffffffff;
          *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar12 + 4);
          *(uint *)(lVar1 + 8) = (uint)*(ushort *)(lVar12 + 2);
          *(undefined8 *)(lVar1 + 0x10) = 4;
        }
        else {
          lVar1 = lVar7 + uVar8 * 0x18;
          uVar9 = *(uint *)(*(long *)(param_6 + 0x30) + (ulong)uVar9 * 0xb8 + 0x18);
          *(uint *)(lVar7 + uVar8 * 0x18) = uVar9 >> 0x10;
          *(uint *)(lVar1 + 4) = (uint)*(ushort *)(lVar12 + 4) + (uVar9 & 0xffff);
          *(uint *)(lVar1 + 8) = (uint)*(ushort *)(lVar12 + 2);
          *(ulong *)(lVar1 + 0x10) = (ulong)*(ushort *)(lVar12 + 6);
        }
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar9;
      } while (uVar9 < (uint)puVar11[2]);
    }
  }
  switch(param_4) {
  case 0:
    lVar7 = *(long *)(param_5 + 0x18);
    if (lVar7 == 0) goto switchD_00382884_default;
    goto LAB_00382a28;
  case 1:
    lVar7 = *(long *)(param_5 + 0x28);
    break;
  case 2:
    lVar7 = *(long *)(param_5 + 0x30);
    break;
  case 3:
    lVar7 = *(long *)(param_5 + 0x38);
    break;
  case 4:
    lVar7 = *(long *)(param_5 + 0x40);
    break;
  case 5:
    lVar7 = *(long *)(param_5 + 0x20);
    break;
  default:
    goto switchD_00382884_default;
  }
  if (lVar7 != 0) {
LAB_00382a28:
    if ((ulong)*(uint *)(lVar7 + 0x78) != 0) {
      uVar10 = 0;
      uVar8 = 0;
      do {
        lVar12 = uVar10 * 0x80;
        uVar10 = (ulong)((int)uVar10 + 1);
        uVar3 = *(uint *)(*(long *)(lVar7 + 0x80) + lVar12 + 0x30);
        uVar9 = (uint)uVar8;
        if ((uint)uVar8 < uVar3) {
          uVar9 = uVar3;
        }
        uVar8 = (ulong)uVar9;
      } while (uVar10 < *(uint *)(lVar7 + 0x78));
      *(ulong *)(param_2 + 0x40) = uVar8 << 3;
      return 0;
    }
  }
switchD_00382884_default:
  *(undefined8 *)(param_2 + 0x40) = 0;
  return 0;
}

