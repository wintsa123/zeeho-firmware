// 功能：功能未能确认；可见对 SUB81 的调用。
// rea decompile_all
// name: FUN_00518aa0
// address: 0x518aa0
// body: available
// range: 0x518aa0-0x51958b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00518aa0(long param_1,undefined8 param_2,long param_3,int param_4,long *param_5)

{
  bool bVar1;
  uint6 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 uVar11;
  byte bVar12;
  char cVar13;
  long lVar14;
  byte bVar15;
  long lVar16;
  byte bVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  int local_114;
  uint local_110;
  long local_f0;
  long lStack_e8;
  ulong local_e0;
  long lStack_d8;
  undefined8 local_d0;
  long lStack_c8;
  long local_c0;
  long local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  int local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [5];
  undefined1 local_43 [3];
  undefined4 local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_60 = 0;
  local_58 = 0;
  lVar16 = param_5[1];
  local_50 = 0;
  _local_48 = 0;
  local_40 = 0;
  lVar18 = *param_5;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (lVar16 == 0) {
    lVar14 = FUN_004ca5a0(param_1,param_2,0,1,2);
    param_5[1] = lVar14;
    if (lVar14 == 0) {
      return 0;
    }
  }
  uVar10 = *(uint *)(param_3 + 0x30);
  if (uVar10 < 0x9f) {
    if ((0x96 < uVar10) || (uVar10 - 0x90 < 5)) goto LAB_00518cf0;
LAB_00518b2c:
    bVar1 = false;
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0') goto LAB_00518b40;
LAB_00518d04:
    lVar14 = *(long *)(lVar18 + 0x98);
    iVar7 = FUN_004c02e0(*(undefined8 *)(lVar14 + 0x38),"spirv.is_combined_image_sampler",1);
    if (iVar7 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b3e0(*(undefined4 *)(lVar18 + 0x44),4);
    local_30 = thunk_FUN_004cc0e0(param_1,param_2,uVar5,lVar14);
    if (local_30 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b3e0(*(undefined4 *)(lVar18 + 0x44),3);
    local_38 = thunk_FUN_004cc0e0(param_1,param_2,uVar5,lVar14);
    if (local_38 == 0) {
      return 0;
    }
  }
  else {
    if ((uVar10 < 0xd7) || ((0xd8 < uVar10 && (uVar10 != 0xf0)))) goto LAB_00518b2c;
LAB_00518cf0:
    bVar1 = true;
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) != '\0') goto LAB_00518d04;
LAB_00518b40:
    local_38 = lVar18;
    local_30 = lVar18;
  }
  if (**(int **)(param_3 + 8) == 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
    if ((*(int **)(param_3 + 8))[7] == 0) {
      uVar5 = 1;
    }
  }
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  local_28 = lVar16;
  uVar5 = FUN_003e3720();
  uVar9 = _local_48;
  if (!bVar1) {
    uVar10 = *(int *)(param_3 + 0x30) - 0x82;
    if (uVar10 < 0xe) {
      iVar7 = *(int *)(&DAT_011c29e0 + (ulong)uVar10 * 4);
      uVar19 = *(uint *)(&DAT_011c27a0 + (ulong)uVar10 * 4);
      local_114 = *(int *)(&DAT_011c2a20 + (ulong)uVar10 * 4);
      cVar13 = (&DAT_011c29d0)[uVar10];
      bVar17 = (&DAT_011c26b0)[uVar10];
      uVar8 = *(undefined4 *)(&DAT_011c2700 + (ulong)uVar10 * 4);
      local_110 = *(uint *)(&DAT_011c26c0 + (ulong)uVar10 * 4);
    }
    else {
      local_110 = 0;
      uVar8 = 0;
      bVar17 = 0;
      cVar13 = '\x01';
      uVar19 = 0xd4;
      local_114 = 2;
      iVar7 = -1;
    }
    local_60 = CONCAT44(local_60._4_4_,local_114);
    uVar2 = CONCAT15(cVar13,local_48);
    local_43[2] = SUB81(uVar9,7);
    _local_48 = (uint7)(uVar2 & 0xff00ffffffff);
    local_40 = (uint)CONCAT11((char)((uint)local_40 >> 0x18),bVar17) << 0x10;
    local_58 = CONCAT44(local_110,uVar8);
    cVar4 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x2b);
    if (cVar4 == '\0') {
      local_60 = CONCAT44(uVar19,(undefined4)local_60);
      local_50 = local_50 & 0xffffffff;
      uVar10 = uVar19 - 0xd6;
    }
    else {
      if (uVar19 == 0xd6) {
        uVar8 = 2;
      }
      else if (uVar19 == 0xd7) {
        uVar8 = 3;
      }
      else {
        if (uVar19 != 0xd4) {
          local_50 = local_50 & 0xffffffff;
          local_60 = CONCAT44(uVar19,(undefined4)local_60);
          uVar10 = uVar19 - 0xd6;
          goto LAB_00518eb8;
        }
        uVar8 = 4;
      }
      uVar19 = 0x4a;
      local_50 = CONCAT44(uVar8,(undefined4)local_50);
      local_60 = CONCAT44(0x4a,(undefined4)local_60);
      uVar10 = 0xffffff74;
    }
LAB_00518eb8:
    bVar15 = 0;
    iVar6 = -1;
    bVar1 = false;
    iVar20 = -1;
    lVar14 = -8;
    _local_48 = CONCAT44(stack0xffffffffffffffbc,**(undefined4 **)(**(long **)(param_3 + 0x18) + 8))
    ;
    goto joined_r0x00518ed0;
  }
  uVar10 = **(int **)(**(long **)(param_3 + 0x18) + 8) - 5;
  if (uVar10 < 0x55) {
    bVar15 = (&DAT_011c2840)[uVar10];
    uVar19 = (uint)(byte)(&DAT_011c2740)[uVar10];
    bVar12 = (&DAT_011c28a0)[uVar10];
    bVar17 = (&DAT_011c2900)[uVar10];
    local_114 = (int)(char)(&DAT_011c27e0)[uVar10];
    local_110 = (uint)(byte)(&DAT_011c2960)[uVar10];
    bVar3 = bVar12;
    if (lVar16 != 0) goto LAB_00518bf0;
LAB_0051906c:
    iVar6 = 0;
    uVar10 = *(int *)(param_3 + 0x30) - 0x90;
    iVar7 = 0;
    if (uVar10 < 0x61) goto LAB_00519080;
switchD_00519094_caseD_518c10:
    cVar13 = false;
    bVar1 = false;
    uVar19 = 0xd6;
    if (iVar6 != 3) {
      uVar19 = 0xd7;
    }
    iVar20 = 2;
    iVar7 = 3;
    goto LAB_00518c30;
  }
  bVar17 = 1;
  local_110 = 0;
  bVar12 = 0;
  bVar15 = 1;
  uVar19 = 0xd4;
  local_114 = 2;
  bVar3 = 0;
  if (lVar16 == 0) goto LAB_0051906c;
LAB_00518bf0:
  bVar12 = bVar3;
  iVar6 = FUN_0050b4a0(*(undefined4 *)(lVar16 + 0x44));
  uVar10 = *(int *)(param_3 + 0x30) - 0x90;
  iVar7 = iVar6;
  if (0x60 < uVar10) goto switchD_00519094_caseD_518c10;
LAB_00519080:
  iVar6 = iVar7;
  switch((long)(short)(&switchD_00519094::switchdataD_011c25e0)[uVar10] * 4 + 0x519098) {
  default:
    goto switchD_00519094_caseD_518c10;
  case 0x519358:
    iVar20 = -1;
    goto LAB_0051935c;
  case 0x51937c:
    iVar20 = -1;
    goto LAB_00519380;
  case 0x5193a0:
    iVar20 = -1;
    goto LAB_005193a4;
  case 0x5193c4:
    iVar20 = -1;
    cVar13 = false;
    bVar1 = true;
    iVar7 = -1;
    break;
  case 0x5193d8:
    cVar13 = true;
    bVar1 = false;
    iVar20 = 3;
    iVar7 = -1;
    break;
  case 0x5193ec:
    iVar20 = 3;
LAB_005193a4:
    cVar13 = true;
    bVar1 = false;
    uVar19 = 0xd6;
    if (iVar6 != 3) {
      uVar19 = 0xd7;
    }
    iVar7 = -1;
    break;
  case 0x5193f4:
    if (bVar17 != 0) {
      iVar20 = 3;
      goto LAB_0051953c;
    }
    lVar14 = 0x18;
    iVar20 = 2;
    iVar7 = 3;
LAB_00519404:
    if (((iVar7 < *(int *)(param_3 + 0x14)) &&
        (lVar14 = *(long *)(*(long *)(param_3 + 0x18) + lVar14), lVar14 != 0)) &&
       (uVar10 = (int)**(undefined8 **)(lVar14 + 0x38) - 1, uVar10 < 3)) {
      cVar13 = true;
      lVar14 = -8;
      bVar1 = false;
      iVar6 = -1;
      iVar7 = -1;
      uVar11 = 1;
      uVar8 = *(undefined4 *)(&DAT_011c29c0 + (ulong)uVar10 * 4);
    }
    else {
      cVar13 = true;
      lVar14 = -8;
      bVar1 = false;
      iVar6 = -1;
      iVar7 = -1;
      uVar11 = 1;
      uVar8 = 4;
    }
    goto LAB_00518c48;
  case 0x519458:
    iVar20 = -1;
    cVar13 = false;
    bVar1 = false;
    iVar7 = -1;
    break;
  case 0x51946c:
    if (bVar17 != 0) {
      iVar20 = -1;
LAB_0051953c:
      cVar13 = true;
      lVar14 = 0x10;
      bVar1 = false;
      iVar6 = 2;
      iVar7 = -1;
      uVar11 = 1;
      uVar8 = 3;
      goto LAB_00518c48;
    }
    lVar14 = 0x10;
    iVar20 = -1;
    iVar7 = 2;
    goto LAB_00519404;
  case 0x519480:
    cVar13 = false;
    bVar1 = true;
    iVar20 = 4;
    iVar7 = -1;
    break;
  case 0x519494:
    iVar20 = 4;
LAB_0051935c:
    cVar13 = false;
    bVar1 = true;
    uVar19 = 0xd6;
    if (iVar6 != 3) {
      uVar19 = 0xd7;
    }
    iVar7 = -1;
    break;
  case 0x51949c:
    iVar20 = 3;
LAB_00519380:
    bVar1 = false;
    iVar7 = -1;
    cVar13 = bVar12 < (1 < local_114);
    break;
  case 0x5194a4:
    if (((bVar15 & bVar17) == 0) || (uVar19 != 0xd4)) {
      cVar13 = false;
      bVar1 = false;
      iVar20 = -1;
      iVar7 = 2;
      break;
    }
    iVar20 = -1;
    lVar14 = 0x10;
    uVar19 = 0xd4;
    cVar13 = false;
    bVar1 = false;
    iVar7 = -1;
    uVar11 = 0;
    iVar6 = 2;
    uVar8 = 2;
    goto LAB_00518c48;
  case 0x5194cc:
    cVar13 = false;
    bVar1 = false;
    uVar19 = 0xd6;
    if (iVar6 != 3) {
      uVar19 = 0xd7;
    }
    iVar20 = -1;
    iVar7 = 2;
    break;
  case 0x5194f0:
    iVar20 = -1;
    cVar13 = true;
    bVar1 = false;
    iVar7 = -1;
    break;
  case 0x519504:
    cVar13 = false;
    bVar1 = false;
    iVar20 = 2;
    iVar7 = 3;
  }
LAB_00518c30:
  lVar14 = -8;
  iVar6 = -1;
  uVar11 = 0;
  uVar8 = 0;
  if (bVar17 != 0) {
    uVar8 = 2;
  }
LAB_00518c48:
  local_60 = CONCAT44(local_60._4_4_,local_114);
  local_58 = CONCAT44(local_110,uVar8);
  local_48 = (undefined1  [5])CONCAT14(bVar15,local_48._0_4_);
  _local_48 = CONCAT35(CONCAT21(CONCAT11(local_43[2],uVar11),cVar13),local_48);
  local_40._0_3_ = CONCAT12(bVar17,CONCAT11(bVar12,bVar1));
  cVar4 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x2b);
  if (cVar4 == '\0') {
    local_60 = CONCAT44(uVar19,(undefined4)local_60);
    local_50 = local_50 & 0xffffffff;
  }
  else if (uVar19 == 0xd6) {
    uVar19 = 0x4a;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
    local_50 = CONCAT44(2,(undefined4)local_50);
  }
  else if (uVar19 == 0xd7) {
    uVar19 = 0x4a;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
    local_50 = CONCAT44(3,(undefined4)local_50);
  }
  else if (uVar19 == 0xd4) {
    uVar19 = 0x4a;
    local_60 = CONCAT44(0x4a,(undefined4)local_60);
    local_50 = CONCAT44(4,(undefined4)local_50);
  }
  else {
    local_50 = local_50 & 0xffffffff;
    local_60 = CONCAT44(uVar19,(undefined4)local_60);
  }
  if (*(int *)(param_3 + 0x30) == 0x90) {
    uVar9 = FUN_004397a0(param_1,param_2,uVar5,lVar18,0,param_5[1],local_114,bVar15);
    return uVar9;
  }
  uVar10 = uVar19 - 0xd6;
  _local_48 = CONCAT44(stack0xffffffffffffffbc,**(undefined4 **)(**(long **)(param_3 + 0x18) + 8));
joined_r0x00518ed0:
  if (uVar10 < 2) {
    lVar16 = FUN_004c0be0(param_1,param_2,uVar19,*(undefined4 *)(lVar16 + 0x44),lVar16);
    local_28 = lVar16;
    if (lVar16 == 0) {
      return 0;
    }
  }
  if (bVar17 != 0) {
    if (iVar6 == -1) {
      uVar10 = 1;
      if (bVar15 == 0) {
        uVar10 = (uint)(local_110 == 0);
      }
      local_114 = uVar10 + local_114;
      FUN_004cd640(&local_80,local_114);
      uVar8 = FUN_0050b380(*(undefined4 *)(lVar16 + 0x44),1);
      local_8 = thunk_FUN_004d1400(param_1,param_2,uVar8,local_80,uStack_78,lVar16);
      if (local_8 == 0) {
        return 0;
      }
      FUN_004cd4e0(&local_70,local_114);
      uVar8 = FUN_0050b380(*(undefined4 *)(lVar16 + 0x44),local_114);
      local_28 = thunk_FUN_004d1400(param_1,param_2,uVar8,local_70,uStack_68,lVar16);
      if (local_28 == 0) {
        return 0;
      }
    }
    else {
      local_8 = *(long *)((long)param_5 + lVar14);
    }
  }
  if (local_110 == 0) {
    if (bVar1) {
      local_90 = local_40;
      local_b0 = local_60;
      uStack_a8 = local_58;
      local_a0 = local_50;
      uStack_98 = _local_48;
      local_f0 = local_38;
      lStack_e8 = local_30;
      local_e0 = local_28;
      lStack_d8 = local_20;
      local_d0 = local_18;
      lStack_c8 = local_10;
      local_c0 = local_8;
      uVar9 = FUN_00439d20(param_1,param_2,uVar5,&local_b0,&local_f0,param_5[2],param_5[3],0);
      return uVar9;
    }
  }
  else if (bVar1) {
    local_e0 = local_50;
    lStack_d8 = _local_48;
    local_f0 = local_60;
    lStack_e8 = local_58;
    local_d0 = CONCAT44(local_d0._4_4_,local_40);
    local_20 = FUN_00438f00(param_1,param_2,lVar18,lVar18,param_5[2],param_5[3],&local_f0);
    if (local_20 == 0) {
      return 0;
    }
    iVar6 = *(int *)(param_3 + 0x30);
    goto LAB_00518f18;
  }
  iVar6 = *(int *)(param_3 + 0x30);
  if (cVar13 != '\0') {
    if ((iVar6 - 0xd7U < 2) || (iVar6 == 0xf0)) {
      local_20 = FUN_004ca2c0(0,param_1,param_2,1,2);
      if (local_20 == 0) {
        return 0;
      }
      iVar6 = *(int *)(param_3 + 0x30);
    }
    else {
      local_20 = param_5[2];
    }
  }
LAB_00518f18:
  if ((-1 < iVar7) && (iVar7 < param_4)) {
    local_20 = param_5[iVar7];
  }
  if (iVar20 != -1) {
    local_10 = param_5[iVar20];
  }
  if (iVar6 == 0xf0) {
    _local_48 = CONCAT17(1,_local_48);
  }
  local_c0 = local_8;
  local_f0 = local_38;
  lStack_e8 = local_30;
  local_e0 = local_28;
  lStack_d8 = local_20;
  local_d0 = local_18;
  lStack_c8 = local_10;
  local_b0 = local_60;
  uStack_a8 = local_58;
  local_a0 = local_50;
  uStack_98 = _local_48;
  local_90 = local_40;
  uVar9 = FUN_00438a20(param_1,param_2,uVar5,&local_f0,&local_b0);
  return uVar9;
}

