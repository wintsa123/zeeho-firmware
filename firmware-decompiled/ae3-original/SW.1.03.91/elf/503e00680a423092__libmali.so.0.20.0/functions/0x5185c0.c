// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_0050b480。
// rea decompile_all
// name: FUN_005185c0
// address: 0x5185c0
// body: available
// range: 0x5185c0-0x518a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_005185c0(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
            undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  undefined1 uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  long lVar18;
  byte bVar19;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_003e3720(*(undefined8 *)(param_3 + 8));
  uVar4 = FUN_0050b480();
  FUN_003e3720(*(undefined8 *)(param_3 + 8));
  uVar5 = FUN_0050b460();
  uVar4 = FUN_0050b420(uVar4,uVar5,4);
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  local_40 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0') {
    local_38 = param_4;
    local_30 = param_4;
  }
  else {
    lVar18 = *(long *)(param_4 + 0x98);
    iVar7 = FUN_004c02e0(*(undefined8 *)(lVar18 + 0x38),"spirv.is_combined_image_sampler",1);
    if (iVar7 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b3e0(*(undefined4 *)(param_4 + 0x44),4);
    local_30 = thunk_FUN_004cc0e0(param_1,param_2,uVar5,lVar18);
    if (local_30 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b3e0(*(undefined4 *)(param_4 + 0x44),3);
    local_38 = thunk_FUN_004cc0e0(param_1,param_2,uVar5,lVar18);
    if (local_38 == 0) {
      return 0;
    }
  }
  uVar10 = **(int **)(**(long **)(param_3 + 0x18) + 8) - 5;
  local_28 = param_5;
  if (uVar10 < 0x55) {
    iVar12 = (int)(char)(&DAT_011c27e0)[uVar10];
    bVar14 = (&DAT_011c2840)[uVar10];
    uVar16 = (uint)(byte)(&DAT_011c2740)[uVar10];
    bVar17 = (&DAT_011c28a0)[uVar10];
    bVar19 = (&DAT_011c2900)[uVar10];
    uVar15 = (uint)(byte)(&DAT_011c2960)[uVar10];
    iVar7 = (int)(char)(&DAT_011c27e0)[uVar10];
    uVar10 = (uint)(byte)(&DAT_011c2960)[uVar10];
    bVar2 = bVar14;
    if (param_5 != 0) goto LAB_005186a0;
LAB_005187cc:
    bVar14 = bVar2;
    uVar15 = uVar10;
    iVar12 = iVar7;
    iVar6 = 0;
    uVar10 = *(int *)(param_3 + 0x30) - 0x90;
    iVar7 = 0;
    if (uVar10 < 0x61) goto LAB_005187e0;
switchD_005187f4_caseD_5186d0:
    bVar1 = false;
    uVar13 = 0;
    uVar16 = 0xd7;
    if (iVar6 == 3) {
      uVar16 = 0xd6;
    }
    goto LAB_005186e8;
  }
  bVar19 = 1;
  uVar15 = 0;
  bVar17 = 0;
  bVar14 = 1;
  uVar16 = 0xd4;
  iVar12 = 2;
  iVar7 = 2;
  uVar10 = 0;
  bVar2 = 1;
  if (param_5 == 0) goto LAB_005187cc;
LAB_005186a0:
  iVar6 = FUN_0050b4a0(*(undefined4 *)(param_5 + 0x44));
  uVar10 = *(int *)(param_3 + 0x30) - 0x90;
  iVar7 = iVar6;
  if (0x60 < uVar10) goto switchD_005187f4_caseD_5186d0;
LAB_005187e0:
  iVar6 = iVar7;
  switch((long)(char)(&switchD_005187f4::switchdataD_011c257c)[uVar10] * 4 + 0x5187f8) {
  default:
    goto switchD_005187f4_caseD_5186d0;
  case 0x518944:
    if (((bVar14 & bVar19) == 0) || (uVar16 != 0xd4)) goto switchD_005187f4_caseD_51894c;
    uVar16 = 0xd4;
    bVar1 = false;
    uVar13 = 0;
    uVar11 = 0;
    uVar5 = 2;
    goto LAB_005186f8;
  case 0x51894c:
switchD_005187f4_caseD_51894c:
    bVar1 = false;
    uVar13 = 0;
    break;
  case 0x518958:
    bVar1 = true;
    uVar13 = 0;
    break;
  case 0x518964:
    bVar1 = false;
    uVar13 = 1;
    uVar16 = 0xd6;
    if (iVar6 != 3) {
      uVar16 = 0xd7;
    }
    break;
  case 0x518980:
    bVar1 = true;
    uVar13 = 0;
    uVar16 = 0xd6;
    if (iVar6 != 3) {
      uVar16 = 0xd7;
    }
    break;
  case 0x51899c:
    bVar1 = false;
    uVar13 = 1;
    break;
  case 0x5189a8:
    uVar13 = 0;
    bVar1 = bVar17 < (1 < iVar12);
    break;
  case 0x5189c0:
    if (bVar19 != 0) goto LAB_005189c4;
    lVar18 = 0x18;
    iVar7 = 3;
LAB_005189e4:
    if (((iVar7 < *(int *)(param_3 + 0x14)) &&
        (lVar18 = *(long *)(*(long *)(param_3 + 0x18) + lVar18), lVar18 != 0)) &&
       (uVar10 = (int)**(undefined8 **)(lVar18 + 0x38) - 1, uVar10 < 3)) {
      uVar13 = 0;
      bVar1 = true;
      uVar11 = 1;
      uVar5 = *(undefined4 *)(&DAT_011c29c0 + (ulong)uVar10 * 4);
    }
    else {
      uVar13 = 0;
      bVar1 = true;
      uVar11 = 1;
      uVar5 = 4;
    }
    goto LAB_005186f8;
  case 0x5189d8:
    if (bVar19 != 0) {
LAB_005189c4:
      uVar13 = 0;
      bVar1 = true;
      uVar11 = 1;
      uVar5 = 3;
      goto LAB_005186f8;
    }
    lVar18 = 0x10;
    iVar7 = 2;
    goto LAB_005189e4;
  }
LAB_005186e8:
  uVar11 = 0;
  uVar5 = 0;
  if (bVar19 != 0) {
    uVar5 = 2;
  }
LAB_005186f8:
  local_60 = CONCAT44(local_60._4_4_,iVar12);
  local_48 = CONCAT26(CONCAT11(local_48._7_1_,uVar11),
                      CONCAT15(bVar1,CONCAT14(bVar14,(undefined4)local_48)));
  local_40._0_3_ = CONCAT12(bVar19,CONCAT11(bVar17,uVar13));
  local_58 = CONCAT44(uVar15,uVar5);
  cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x2b);
  if (cVar3 == '\0') {
    local_60 = CONCAT44(uVar16,(undefined4)local_60);
    uVar10 = 0;
  }
  else if (uVar16 == 0xd6) {
    uVar10 = 2;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
  }
  else if (uVar16 == 0xd7) {
    uVar10 = 3;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
  }
  else {
    if (uVar16 != 0xd4) {
      piVar8 = *(int **)(param_3 + 8);
      uVar10 = 0;
      local_60 = CONCAT44(uVar16,(undefined4)local_60);
      iVar7 = *piVar8;
      local_d0 = local_60;
      goto joined_r0x0051880c;
    }
    uVar10 = 4;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
  }
  piVar8 = *(int **)(param_3 + 8);
  iVar7 = *piVar8;
  local_d0 = local_60;
joined_r0x0051880c:
  if (iVar7 == 1) {
    local_50 = (ulong)uVar10 << 0x20;
    local_c0 = local_50;
  }
  else {
    uVar5 = 2;
    if (piVar8[7] == 0) {
      uVar5 = 1;
    }
    local_50 = CONCAT44(uVar10,uVar5);
    local_c0 = local_50;
  }
  if (bVar1) {
    local_20 = param_6;
  }
  else if (bVar17 != 0) {
    local_18 = param_6;
  }
  local_48 = CONCAT44(local_48._4_4_,**(undefined4 **)(**(long **)(param_3 + 0x18) + 8));
  local_80 = local_18;
  local_70 = local_8;
  local_a0 = local_38;
  lStack_98 = local_30;
  local_90 = local_28;
  uStack_88 = local_20;
  uStack_c8 = local_58;
  uStack_b8 = local_48;
  local_b0 = local_40;
  uStack_78 = param_7;
  local_60 = local_d0;
  local_50 = local_c0;
  local_10 = param_7;
  uVar9 = FUN_00439040(param_1,param_2,uVar4,&local_a0,&local_d0);
  return uVar9;
}

