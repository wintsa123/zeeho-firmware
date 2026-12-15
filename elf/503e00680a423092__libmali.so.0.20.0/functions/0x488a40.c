// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00488a40
// address: 0x488a40
// body: available
// range: 0x488a40-0x488f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00488a40(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long local_80 [16];
  
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    iVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar6 != 0) {
      lVar14 = 0;
      do {
        uVar3 = *(ushort *)(*(long *)(lVar9 + 0x98) + lVar14);
        uVar4 = *(ushort *)(*(long *)(lVar10 + 0x98) + lVar14);
        switch(uVar1) {
        case 10:
          uVar7 = FUN_004b6700(uVar3,uVar4);
          break;
        case 0xb:
          iVar8 = FUN_004b6700(uVar3,uVar4);
          uVar7 = (uint)(iVar8 == 0);
          break;
        case 0xc:
          iVar8 = FUN_004b67e0(uVar3,uVar4);
          if (iVar8 != 0) goto LAB_00488ebc;
LAB_00488e48:
          if ((0x7c00 < (uVar3 & 0x7fff)) || (0x7c00 < (uVar4 & 0x7fff))) goto LAB_00488ebc;
          *(undefined2 *)((long)local_80 + lVar14) = 0xffff;
          goto joined_r0x00488e74;
        case 0xd:
          iVar8 = FUN_004b68e0(uVar3,uVar4);
          if (iVar8 == 0) goto LAB_00488e48;
LAB_00488ebc:
          sVar5 = 0;
          goto LAB_00488e00;
        case 0xe:
          uVar7 = FUN_004b68e0(uVar3,uVar4);
          break;
        default:
          uVar7 = FUN_004b67e0(uVar3,uVar4);
        }
        sVar5 = -(ushort)(uVar7 != 0);
LAB_00488e00:
        *(short *)((long)local_80 + lVar14) = sVar5;
joined_r0x00488e74:
        lVar14 = lVar14 + 2;
      } while (lVar14 != ((ulong)(iVar6 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar6,
                 local_80);
    return;
  }
  if (iVar6 != 2) {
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
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    iVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar6 != 0) {
      lVar14 = 0;
      do {
        uVar13 = *(ulong *)(*(long *)(lVar9 + 0x98) + lVar14);
        uVar12 = *(ulong *)(*(long *)(lVar10 + 0x98) + lVar14);
        switch(uVar1) {
        case 10:
          uVar7 = FUN_004b6740(uVar13,uVar12);
          break;
        case 0xb:
          iVar8 = FUN_004b6740(uVar13,uVar12);
          uVar7 = (uint)(iVar8 == 0);
          break;
        case 0xc:
          iVar8 = FUN_004b6840(uVar13,uVar12);
          if (iVar8 != 0) goto LAB_00488c80;
LAB_00488c0c:
          if ((0x7ff0000000000000 < (uVar13 & 0x7fffffffffffffff)) ||
             (0x7ff0000000000000 < (uVar12 & 0x7fffffffffffffff))) goto LAB_00488c80;
          *(undefined8 *)((long)local_80 + lVar14) = 0xffffffffffffffff;
          goto joined_r0x00488c38;
        case 0xd:
          iVar8 = FUN_004b6940(uVar13,uVar12);
          if (iVar8 == 0) goto LAB_00488c0c;
LAB_00488c80:
          lVar11 = 0;
          goto LAB_00488bc4;
        case 0xe:
          uVar7 = FUN_004b6940(uVar13,uVar12);
          break;
        default:
          uVar7 = FUN_004b6840(uVar13,uVar12);
        }
        lVar11 = -(ulong)(uVar7 != 0);
LAB_00488bc4:
        *(long *)((long)local_80 + lVar14) = lVar11;
joined_r0x00488c38:
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(iVar6 - 1) + 1) * 8);
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar6,
                 local_80);
    return;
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
  lVar9 = FUN_004c8ea0(param_2,0);
  lVar10 = FUN_004c8ea0(param_2,1);
  iVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 != 0) {
    lVar14 = 0;
    do {
      uVar7 = *(uint *)(*(long *)(lVar9 + 0x98) + lVar14);
      uVar2 = *(uint *)(*(long *)(lVar10 + 0x98) + lVar14);
      switch(uVar1) {
      case 10:
        uVar7 = FUN_004b66c0(uVar7,uVar2);
        break;
      case 0xb:
        iVar8 = FUN_004b66c0(uVar7,uVar2);
        uVar7 = (uint)(iVar8 == 0);
        break;
      case 0xc:
        iVar8 = FUN_004b6780(uVar7,uVar2);
        if (iVar8 != 0) goto LAB_00488d44;
LAB_00488cd0:
        if ((0x7f800000 < (uVar7 & 0x7fffffff)) || (0x7f800000 < (uVar2 & 0x7fffffff)))
        goto LAB_00488d44;
        *(undefined4 *)((long)local_80 + lVar14) = 0xffffffff;
        goto joined_r0x00488cfc;
      case 0xd:
        iVar8 = FUN_004b6880(uVar7,uVar2);
        if (iVar8 == 0) goto LAB_00488cd0;
LAB_00488d44:
        iVar8 = 0;
        goto LAB_00488afc;
      case 0xe:
        uVar7 = FUN_004b6880(uVar7,uVar2);
        break;
      default:
        uVar7 = FUN_004b6780(uVar7,uVar2);
      }
      iVar8 = -(uint)(uVar7 != 0);
LAB_00488afc:
      *(int *)((long)local_80 + lVar14) = iVar8;
joined_r0x00488cfc:
      lVar14 = lVar14 + 4;
    } while (lVar14 != ((ulong)(iVar6 - 1) + 1) * 4);
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar6,
               local_80);
  return;
}

