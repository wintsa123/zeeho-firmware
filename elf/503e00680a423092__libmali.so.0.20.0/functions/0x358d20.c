// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00358d20
// address: 0x358d20
// body: available
// range: 0x358d20-0x359323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35909c to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00358d20(undefined8 *param_1,uint param_2,long param_3,long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long local_18 [3];
  
  if ((param_2 < 8) && (uVar1 = *(uint *)(&DAT_01148cf0 + (ulong)param_2 * 4), uVar1 != 0)) {
    lVar17 = 0;
    uVar6 = 1;
    do {
      uVar5 = *(uint *)(param_3 + lVar17 * 4);
      uVar2 = *(uint *)(param_4 + lVar17 * 4);
      if ((uVar5 == 0x1c) && (uVar5 = param_5 + 0x13U, param_5 + 0x13U == 0x1c)) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar14 = (ulong)uVar5;
      lVar11 = uVar14 * 6 + (ulong)uVar2;
      puVar10 = (undefined *)param_1[lVar11 + 7];
      if (puVar10 == &DAT_013bdbd0) {
        return 0;
      }
      if (puVar10 != (undefined *)0x0) goto LAB_00358dd4;
      uVar3 = uVar5 - 1;
      if (uVar3 < 9) {
        bVar4 = false;
        if (uVar2 == 4) goto LAB_00358ec8;
LAB_00358e74:
        uVar16 = FUN_00359980(param_1,uVar14,4,param_5);
        puVar10 = (undefined *)FUN_00357ee0(param_1,uVar2,uVar16);
        goto joined_r0x00359034;
      }
      param_1[lVar11 + 7] = &DAT_013bdbd0;
      bVar4 = true;
      if (uVar2 != 4) goto LAB_00358e74;
LAB_00358ec8:
      switch(uVar3) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        puVar10 = (undefined *)FUN_00357d40(param_1,uVar3);
        goto joined_r0x00358fe8;
      case 8:
        puVar10 = (undefined *)FUN_00357d40(param_1,8);
joined_r0x00358fe8:
        if (puVar10 == (undefined *)0x0) {
          return 0;
        }
        goto LAB_00358e9c;
      case 9:
        if ((*(uint *)*param_1 >> 0x1d & 1) == 0) {
          puVar10 = (undefined *)FUN_00357d40(param_1,0x1f);
        }
        else {
          lVar12 = FUN_00357d40(param_1,0x24);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004c0be0(param_1[0xe7],param_1[6],0x2f,0x10102,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004c0be0(param_1[0xe7],param_1[6],0x3f,0x10202,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          puVar10 = (undefined *)FUN_00357a20(param_1,0x20,lVar12);
        }
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        puVar10 = (undefined *)FUN_00358080(param_1,uVar5 - 0xb);
        break;
      case 0x12:
        puVar10 = (undefined *)FUN_00359980(param_1,*(uint *)*param_1 >> 0x10 & 0x1f,4,param_5);
        break;
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
        puVar10 = (undefined *)FUN_00359340(param_1,uVar5 - 0x14);
        break;
      default:
        if (bVar4) {
          param_1[uVar14 * 6 + 0xb] = 0;
          return 0;
        }
        return 0;
      }
joined_r0x00359034:
      if (puVar10 == (undefined *)0x0) {
        return 0;
      }
LAB_00358e9c:
      if (bVar4) {
        param_1[lVar11 + 7] = puVar10;
        local_18[lVar17] = (long)puVar10;
      }
      else {
LAB_00358dd4:
        local_18[lVar17] = (long)puVar10;
      }
      uVar5 = FUN_0050b4a0(*(undefined4 *)(puVar10 + 0x44));
      if (uVar6 <= uVar5) {
        uVar6 = FUN_0050b4a0(*(undefined4 *)(puVar10 + 0x44));
      }
      lVar17 = lVar17 + 1;
    } while ((uint)lVar17 < uVar1);
    lVar17 = 0;
    do {
      lVar11 = FUN_004d3800(param_1[0xe7],local_18[lVar17],uVar6);
      local_18[lVar17] = lVar11;
      if (lVar11 == 0) {
        return 0;
      }
      lVar17 = lVar17 + 1;
    } while ((uint)lVar17 < uVar1);
  }
  else {
    uVar6 = 1;
  }
  uVar16 = *(undefined8 *)(local_18[0] + 0x50);
  uVar7 = FUN_004c1c80(param_1[0xe7],4,1,uVar6);
  lVar17 = local_18[0];
  switch(param_2) {
  case 0:
    return local_18[0];
  case 1:
    uVar8 = FUN_0050b4a0(uVar7);
    lVar17 = FUN_004d3800(param_1[0xe7],local_18[0],uVar8);
    if (lVar17 == 0) {
      return 0;
    }
    uVar8 = FUN_0050b4a0(uVar7);
    lVar11 = FUN_004d3800(param_1[0xe7],local_18[1],uVar8);
    if (lVar11 == 0) {
      return 0;
    }
    uVar13 = param_1[0xe7];
    uVar15 = 5;
    goto LAB_00359080;
  case 2:
    goto LAB_00359070;
  case 3:
    lVar17 = FUN_004c0c80(param_1[0xe7],uVar16,1,uVar7,local_18[0],local_18[1]);
    if (lVar17 == 0) {
      return 0;
    }
    lVar11 = FUN_004ca2c0(0xbfe0000000000000,param_1[0xe7],param_1[6],uVar6,1);
    if (lVar11 == 0) {
      return 0;
    }
    uVar7 = *(undefined4 *)(lVar17 + 0x44);
    uVar13 = param_1[0xe7];
    goto LAB_0035907c;
  case 4:
    uVar8 = FUN_0050b4a0(uVar7);
    lVar17 = FUN_004d3800(param_1[0xe7],local_18[0],uVar8);
    if (lVar17 == 0) {
      return 0;
    }
    uVar8 = FUN_0050b4a0(uVar7);
    lVar11 = FUN_004d3800(param_1[0xe7],local_18[2],uVar8);
    if (lVar11 == 0) {
      return 0;
    }
    lVar17 = FUN_004c0c80(param_1[0xe7],uVar16,5,uVar7,lVar17,lVar11);
    if (lVar17 == 0) {
      return 0;
    }
    lVar11 = FUN_00359980(param_1,*(undefined4 *)(param_3 + 8),*(uint *)(param_4 + 8) ^ 1,param_5);
    if (lVar11 == 0) {
      return 0;
    }
    uVar8 = FUN_0050b4a0(uVar7);
    lVar12 = FUN_004d3800(param_1[0xe7],local_18[1],uVar8);
    if (lVar12 == 0) {
      return 0;
    }
    uVar8 = FUN_0050b4a0(uVar7);
    lVar11 = FUN_004d3800(param_1[0xe7],lVar11,uVar8);
    if (lVar11 == 0) {
      return 0;
    }
    local_18[1] = FUN_004c0c80(param_1[0xe7],uVar16,5,uVar7,lVar12,lVar11);
    break;
  case 5:
    local_18[1] = FUN_004c0be0(param_1[0xe7],uVar16,8,uVar7,local_18[1]);
    break;
  case 6:
  case 7:
    lVar11 = FUN_004ca2c0(0xbfe0000000000000,param_1[0xe7],param_1[6],uVar6,1);
    if (lVar11 == 0) {
      return 0;
    }
    lVar17 = FUN_004c0c80(param_1[0xe7],uVar16,1,uVar7,local_18[0],lVar11);
    if (lVar17 == 0) {
      return 0;
    }
    lVar11 = FUN_004c0c80(param_1[0xe7],uVar16,1,uVar7,local_18[1],lVar11);
    if (lVar11 == 0) {
      return 0;
    }
    iVar9 = FUN_0050b4a0(*(undefined4 *)(lVar17 + 0x44));
    if (iVar9 != 3) {
      lVar17 = FUN_004d3800(param_1[0xe7],lVar17,3);
    }
    iVar9 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
    if (iVar9 != 3) {
      lVar11 = FUN_004d3800(param_1[0xe7],lVar11,3);
    }
    uVar7 = FUN_004c1c80(param_1[0xe7],4,1);
    uVar13 = param_1[0xe7];
    uVar15 = 0xcc;
    goto LAB_00359080;
  default:
    goto LAB_00358e2c;
  }
  if (local_18[1] == 0) {
LAB_00358e2c:
    return 0;
  }
LAB_00359070:
  uVar13 = param_1[0xe7];
  lVar11 = local_18[1];
LAB_0035907c:
  uVar15 = 1;
LAB_00359080:
  lVar17 = FUN_004c0c80(uVar13,uVar16,uVar15,uVar7,lVar17,lVar11);
  return lVar17;
}

