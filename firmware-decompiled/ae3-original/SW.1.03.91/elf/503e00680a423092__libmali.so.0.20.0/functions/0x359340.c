// 功能：功能未能确认；检查 local_30 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00359340
// address: 0x359340
// body: available
// range: 0x359340-0x35996f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00359340(undefined8 *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar14 = 1;
  uVar1 = param_2 * 2;
  puVar11 = (uint *)*param_1;
  bVar2 = (1 << (ulong)(uVar1 & 0x1f) & *puVar11) >> (ulong)(uVar1 & 0x1f) != 0;
  bVar3 = (1 << (ulong)(uVar1 + 1 & 0x1f) & *puVar11) >> (ulong)(uVar1 + 1 & 0x1f) != 0;
  if (bVar2) {
    uVar15 = uVar1 + 2;
    uVar14 = 0;
    local_40 = puVar11[uVar15];
    uVar13 = local_40 >> 0x1b & 3;
    uVar10 = (ulong)(local_40 >> 0x18) & 7;
    if (uVar13 != 3) {
      uVar14 = *(uint *)(&DAT_01148d10 + (ulong)uVar13 * 4);
    }
    local_40 = local_40 & 0x1f;
    bVar4 = (int)uVar10 == 7;
    uVar13 = (int)uVar10 - 6;
    local_3c = puVar11[uVar15] >> 8 & 0x1f;
    local_38 = puVar11[uVar15] >> 0x10 & 0x1f;
    local_30 = puVar11[uVar15] >> 5 & 7;
    local_2c = puVar11[uVar15] >> 0xd & 7;
    local_28 = puVar11[uVar15] >> 0x15 & 7;
  }
  else {
    local_30 = 0;
    local_40 = 0x1c;
    uVar13 = 0xfffffffa;
    bVar4 = false;
    uVar10 = 0;
  }
  if (bVar3) {
    uVar1 = uVar1 + 3;
    uVar15 = 0;
    local_20 = puVar11[uVar1];
    uVar12 = local_20 >> 0x1b & 3;
    uVar16 = local_20 >> 0x18 & 7;
    if (uVar12 != 3) {
      uVar15 = *(uint *)(&DAT_01148d10 + (ulong)uVar12 * 4);
    }
    local_20 = local_20 & 0x1f;
    local_1c = puVar11[uVar1] >> 8 & 0x1f;
    local_18 = puVar11[uVar1] >> 0x10 & 0x1f;
    local_10 = puVar11[uVar1] >> 5 & 7;
    local_c = puVar11[uVar1] >> 0xd & 7;
    local_8 = puVar11[uVar1] >> 0x15 & 7;
    if ((uint)uVar10 == uVar16) goto LAB_0035955c;
LAB_00359480:
    lVar7 = FUN_00358d20(param_1,uVar10,&local_40,&local_30,param_2);
    if (lVar7 == 0) {
      return 0;
    }
    if (!bVar4) {
      lVar8 = FUN_00358d20(param_1,uVar16,&local_20,&local_10,param_2);
      bVar5 = false;
      if (lVar8 == 0) {
        return 0;
      }
      goto LAB_003596d0;
    }
    lVar8 = lVar7;
    if (uVar13 < 2) {
      bVar5 = false;
      goto LAB_0035987c;
    }
    if ((uVar14 == uVar15) && (bVar2 == bVar3)) goto LAB_003594bc;
LAB_00359734:
    bVar5 = uVar14 != 1;
    lVar9 = lVar7;
    if (bVar4) goto joined_r0x00359740;
    if (bVar5) goto LAB_00359744;
  }
  else {
    uVar16 = 0;
    local_10 = 2;
    local_20 = 0x1c;
    uVar15 = 1;
    if ((uint)uVar10 != 0) goto LAB_00359480;
LAB_0035955c:
    uVar1 = *(uint *)(&DAT_01148cf0 + uVar10 * 4);
    if (uVar1 != 0) {
      if (((local_40 != local_20) || (((local_30 & 1 ^ local_10) & 1) != 0)) || (bVar2 != bVar3))
      goto LAB_00359480;
      if ((local_30 & 0xfffffffe) == 2) {
        uVar6 = 3;
        local_50 = 2;
      }
      else {
        uVar6 = 5;
        local_50 = 4;
      }
      if ((local_30 & 1) != 0) {
        local_50 = uVar6;
      }
      if (1 < uVar1) {
        if ((local_3c != local_1c) || (((local_c ^ local_2c & 1) & 1) != 0)) goto LAB_00359480;
        if ((local_2c & 0xfffffffe) == 2) {
          uVar6 = 3;
          local_4c = 2;
        }
        else {
          uVar6 = 5;
          local_4c = 4;
        }
        if ((local_2c & 1) != 0) {
          local_4c = uVar6;
        }
        if (uVar1 != 2) {
          if ((local_38 != local_18) || (((local_8 ^ local_28 & 1) & 1) != 0)) goto LAB_00359480;
          if ((local_28 & 0xfffffffe) == 2) {
            local_48 = 3;
            uVar6 = 2;
          }
          else {
            local_48 = 5;
            uVar6 = 4;
          }
          if ((local_28 & 1) == 0) {
            local_48 = uVar6;
          }
        }
      }
    }
    lVar7 = FUN_00358d20(param_1,uVar10,&local_40,&local_50,param_2);
    if (lVar7 == 0) {
      return 0;
    }
    bVar5 = true;
    lVar8 = 0;
LAB_003596d0:
    uVar1 = uVar14;
    if ((1 < uVar13) || (uVar1 = uVar14 << 2, !bVar4)) {
      uVar14 = uVar1;
      if ((uVar14 == uVar15) && (bVar2 == bVar3)) {
        if ((!bVar4) && ((!bVar5 && (lVar7 = FUN_00357c20(param_1,lVar7,lVar8), lVar7 == 0)))) {
          return 0;
        }
        goto LAB_003594bc;
      }
    }
    else {
LAB_0035987c:
      uVar14 = uVar14 * 4;
      uVar15 = uVar15 * 4;
      if ((uVar15 == uVar14) && (bVar2 == bVar3)) {
LAB_003594bc:
        if (uVar14 != 1) {
          uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
          lVar8 = FUN_004ca2c0((double)uVar14,param_1[0xe7],param_1[6],uVar6,1);
          if (lVar8 == 0) {
            return 0;
          }
          lVar7 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar7 + 0x44),lVar7,lVar8)
          ;
          if (lVar7 == 0) {
            return 0;
          }
        }
        if (!bVar2) {
          return lVar7;
        }
        lVar7 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,*(undefined4 *)(lVar7 + 0x44),lVar7);
        return lVar7;
      }
    }
    if (!bVar5) goto LAB_00359734;
    lVar9 = FUN_00357ee0(param_1,2,lVar7);
    if (lVar9 == 0) {
      return 0;
    }
    lVar7 = FUN_00357ee0(param_1,0,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    bVar5 = uVar14 != 1;
joined_r0x00359740:
    lVar8 = lVar9;
    if (!bVar5) goto LAB_00359794;
LAB_00359744:
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
    lVar9 = FUN_004ca2c0((double)uVar14,param_1[0xe7],param_1[6],uVar6,1);
    if (lVar9 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar7 + 0x44),lVar7,lVar9);
    if (lVar7 == 0) {
      return 0;
    }
  }
  if (lVar8 == 0) {
    return 0;
  }
LAB_00359794:
  if (uVar15 != 1) {
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
    lVar9 = FUN_004ca2c0((double)uVar15,param_1[0xe7],param_1[6],uVar6,1);
    if (lVar9 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar8 + 0x44),lVar8,lVar9);
    if (lVar8 == 0) {
      return 0;
    }
  }
  if (bVar2 == bVar3) {
    lVar7 = FUN_00357c20(param_1,lVar7,lVar8);
    if (lVar7 != 0) {
      if (!bVar2) {
        return lVar7;
      }
      lVar7 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,*(undefined4 *)(lVar7 + 0x44));
      return lVar7;
    }
  }
  else if (((!bVar2) ||
           (lVar7 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,*(undefined4 *)(lVar7 + 0x44),lVar7)
           , lVar7 != 0)) &&
          ((!bVar3 ||
           (lVar8 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,*(undefined4 *)(lVar8 + 0x44),lVar8)
           , lVar8 != 0)))) {
    lVar7 = FUN_00357c20(param_1,lVar7,lVar8);
    return lVar7;
  }
  return 0;
}

