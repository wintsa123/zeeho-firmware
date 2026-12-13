// 功能：功能未能确认；根据 *(uint *)(*param_1 + (ulong)uVar2 * 4) >> 0x1d 分派处理分支。
// rea decompile_all
// name: FUN_00358080
// address: 0x358080
// body: available
// range: 0x358080-0x358d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00358080(long *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ushort local_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 local_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulong local_20 [4];
  
  uVar2 = (param_2 + 1) * 2;
  uVar1 = uVar2 + 1;
  lVar13 = param_1[6];
  if ((*(uint *)(*param_1 + (ulong)uVar1 * 4) >> 0x1d & 1) == 0) {
    lVar9 = FUN_00357d40(param_1,param_2 + 0x17);
    if (lVar9 == 0) {
      return 0;
    }
  }
  else {
    lVar9 = FUN_00357d40(param_1,0x23);
    if (lVar9 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b380(*(undefined4 *)(lVar9 + 0x44),1);
    lVar10 = FUN_00357d40(param_1,9);
    if (lVar10 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_68);
    local_68 = 0;
    uStack_66 = 1;
    uStack_67 = 2;
    uStack_65 = 3;
    lVar10 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),
                                *(undefined4 *)(lVar10 + 0x44),CONCAT44(uStack_64,0x3010200),
                                uStack_60,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar9 + 0x44),4);
    lVar10 = FUN_004c0be0(param_1[0xe7],param_1[6],0x2c,uVar5,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    uVar12 = *(undefined8 *)(lVar9 + 0x50);
    lVar14 = param_1[0xe7];
    uVar6 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
    lVar14 = FUN_004ca2c0(0xbfe0000000000000,lVar14,uVar12,2,uVar6);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),1,
                          *(undefined4 *)(lVar9 + 0x44),lVar9,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_58);
    local_58._0_1_ = 0;
    local_58._1_1_ = 1;
    local_58._2_1_ = 0;
    local_58._3_1_ = 1;
    lVar14 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),uVar5,
                                CONCAT44(local_58._4_4_,0x1000100),uStack_50,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),5,uVar5,lVar14,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar14 = 0; uVar7 = FUN_0050b4a0(uVar4), (uint)lVar14 < uVar7; lVar14 = lVar14 + 1) {
      *(undefined1 *)((long)local_20 + lVar14) = 0;
    }
    lVar14 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar10 + 0x50),uVar4,local_20[0],
                                local_20[1]);
    if (lVar14 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar15 = 0; uVar7 = FUN_0050b4a0(uVar4), (uint)lVar15 < uVar7; lVar15 = lVar15 + 1) {
      *(undefined1 *)((long)local_20 + lVar15) = 1;
    }
    lVar15 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar10 + 0x50),uVar4,local_20[0],
                                local_20[1]);
    if (lVar15 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar16 = 0; uVar7 = FUN_0050b4a0(uVar4), (uint)lVar16 < uVar7; lVar16 = lVar16 + 1) {
      *(undefined1 *)((long)local_20 + lVar16) = 2;
    }
    lVar16 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar10 + 0x50),uVar4,local_20[0],
                                local_20[1]);
    if (lVar16 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar17 = 0; uVar7 = FUN_0050b4a0(uVar4), (uint)lVar17 < uVar7; lVar17 = lVar17 + 1) {
      *(undefined1 *)((long)local_20 + lVar17) = 3;
    }
    lVar10 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar10 + 0x50),uVar4,local_20[0],
                                local_20[1]);
    if (lVar10 == 0) {
      return 0;
    }
    lVar15 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),1,
                          *(undefined4 *)(lVar14 + 0x44),lVar14,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar17 = 0; uVar7 = FUN_0050b4a0(uVar5), (uint)lVar17 < uVar7; lVar17 = lVar17 + 1) {
      *(undefined1 *)((long)local_20 + lVar17) = 0;
    }
    uVar11 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar15 + 0x50),uVar5,local_20[0],
                                local_20[1],lVar15);
    if (uVar11 == 0) {
      return 0;
    }
    lVar10 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),1,
                          *(undefined4 *)(lVar14 + 0x44),lVar16,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(local_20);
    for (lVar14 = 0; uVar7 = FUN_0050b4a0(uVar5), (uint)lVar14 < uVar7; lVar14 = lVar14 + 1) {
      *(undefined1 *)((long)local_20 + lVar14) = 0;
    }
    local_20[1] = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(lVar10 + 0x50),uVar5,local_20[0],
                                     local_20[1],lVar10);
    if (local_20[1] == 0) {
      return 0;
    }
    local_20[0] = uVar11;
    thunk_FUN_004cd620(&local_40);
    local_40._0_1_ = 0;
    local_40._1_1_ = 1;
    lVar10 = thunk_FUN_004d0fa0(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),uVar5,
                                CONCAT44(local_40._4_4_,
                                         CONCAT13(local_40._3_1_,CONCAT12(local_40._2_1_,0x100))),
                                local_38,2,local_20);
    if (lVar10 == 0) {
      return 0;
    }
    lVar14 = param_1[0xe7];
    uVar12 = *(undefined8 *)(lVar9 + 0x50);
    uVar4 = FUN_0050b460(uVar5);
    lVar14 = FUN_004ca2c0(0x3fe0000000000000,lVar14,uVar12,4,uVar4);
    if (lVar14 == 0) {
      return 0;
    }
    lVar9 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(lVar9 + 0x50),1,uVar5,lVar10,lVar14);
    if (lVar9 == 0) {
      return 0;
    }
  }
  local_20[0] = 0;
  local_20[1] = local_20[1] & 0xffffffff00000000;
  lVar10 = thunk_FUN_004ccce0(param_1[0xe7],lVar13,0x10204,1,local_20);
  if (lVar10 == 0) {
    return 0;
  }
  local_20[0] = local_20[0] & 0xffffffff00000000;
  lVar14 = thunk_FUN_004ccce0(param_1[0xe7],lVar13,0x10204,1,local_20);
  if (lVar14 == 0) {
    return 0;
  }
  local_20[0] = local_20[0] & 0xffff000000000000;
  lVar15 = thunk_FUN_004cca80(param_1[0xe7],lVar13,0x30102,3,local_20);
  if (lVar15 == 0) {
    return 0;
  }
  lVar16 = param_1[(long)(param_2 + 0xf) + 0xaf];
  uVar4 = FUN_004c1ca0(param_1[0xe7],1,*(undefined4 *)(lVar16 + 0x24));
  lVar16 = thunk_FUN_004cc0e0(param_1[0xe7],lVar13,uVar4,lVar16);
  if (lVar16 == 0) {
    return 0;
  }
  switch(*(uint *)(*param_1 + (ulong)uVar2 * 4) >> 0x1d) {
  case 0:
    FUN_004cd4e0(&local_78,2);
    uStack_76 = 0;
    uStack_75 = 0;
    lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,*(undefined4 *)(lVar9 + 0x44),
                               CONCAT44(uStack_74,(uint)local_78),uStack_70,lVar9);
    break;
  case 1:
    FUN_004cd4e0(&local_78,3);
    uStack_75 = 0;
    lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,*(undefined4 *)(lVar9 + 0x44),
                               CONCAT44(uStack_74,(uint)CONCAT12(uStack_76,local_78)),uStack_70,
                               lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[0xe7] + 0x80) + 8),0x2b);
    if (cVar3 == '\0') {
      lVar9 = FUN_004c0be0(param_1[0xe7],lVar13,0xd6,*(undefined4 *)(lVar9 + 0x44),lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      uVar12 = 0;
    }
    else {
      uVar12 = 2;
    }
    uVar11 = FUN_004c1600(param_1[0xe7],lVar13,0x40104,1,0,2,uVar12,0,lVar16,lVar16,lVar9,lVar10,
                          lVar15,lVar14);
    goto joined_r0x00358a58;
  case 2:
    lVar9 = FUN_004c0be0(param_1[0xe7],lVar13,0xd7,*(undefined4 *)(lVar9 + 0x44),lVar9);
    break;
  case 3:
    FUN_004cd4e0(&local_78,2);
    uStack_76 = 0;
    uStack_75 = 0;
    lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,*(undefined4 *)(lVar9 + 0x44),
                               CONCAT44(uStack_74,(uint)local_78),uStack_70,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    uVar11 = FUN_004c1600(param_1[0xe7],lVar13,0x40104,1,0,2,0,0,lVar16,lVar16,lVar9,lVar10,lVar15,
                          lVar14);
    goto joined_r0x00358698;
  case 4:
    FUN_004cd4e0(&local_78,3);
    uStack_75 = 0;
    lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,*(undefined4 *)(lVar9 + 0x44),
                               CONCAT44(uStack_74,(uint)CONCAT12(uStack_76,local_78)),uStack_70,
                               lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[0xe7] + 0x80) + 8),0x2b);
    if (cVar3 == '\0') {
      lVar9 = FUN_004c0be0(param_1[0xe7],lVar13,0xd6,*(undefined4 *)(lVar9 + 0x44),lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      uVar12 = 0;
    }
    else {
      uVar12 = 2;
    }
    lVar17 = param_1[0xe7];
    goto LAB_00358668;
  case 5:
    cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[0xe7] + 0x80) + 8),0x2b);
    if (cVar3 == '\0') {
      lVar9 = FUN_004c0be0(param_1[0xe7],lVar13,0xd7,*(undefined4 *)(lVar9 + 0x44),lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      uVar12 = 0;
    }
    else {
      uVar12 = 3;
    }
    lVar17 = param_1[0xe7];
LAB_00358668:
    uVar11 = FUN_004c1600(lVar17,lVar13,0x40104,1,0,2,uVar12,0,lVar16,lVar16,lVar9,lVar10,lVar15,
                          lVar14);
joined_r0x00358698:
    if (uVar11 == 0) {
      return 0;
    }
    *(undefined2 *)(uVar11 + 0xb4) = 5;
    if ((*(uint *)(*param_1 + (ulong)uVar1 * 4) >> 0x1e & 1) == 0) {
      return uVar11;
    }
    lVar13 = 0;
    uVar4 = FUN_004c1ca0(param_1[0xe7],2,9);
    uVar5 = FUN_0050b380(*(undefined4 *)(uVar11 + 0x44),1);
    uVar6 = FUN_0050b380(*(undefined4 *)(uVar11 + 0x44),4);
    lVar9 = param_1[0xbd];
    param_2 = param_2 * 0x18;
    while( true ) {
      local_20[0] = CONCAT44(local_20[0]._4_4_,param_2);
      lVar10 = thunk_FUN_004cc460(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),uVar4,lVar9);
      if (lVar10 == 0) {
        return 0;
      }
      lVar14 = thunk_FUN_004cc2a0(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),0x10202,lVar9);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = thunk_FUN_004ccce0(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),0x10202,1,local_20);
      if (lVar15 == 0) {
        return 0;
      }
      lVar14 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),0,0x10202,lVar14,lVar15);
      if (lVar14 == 0) break;
      lVar10 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),0xfa,0x40104,lVar10,lVar14)
      ;
      *(long *)((long)local_20 + lVar13 + -0x38) = lVar10;
      if (lVar10 == 0) {
        return 0;
      }
      lVar13 = lVar13 + 8;
      param_2 = param_2 + 8;
      if (lVar13 == 0x18) {
        lVar13 = param_1[0xe7];
        lVar9 = param_1[6];
        local_20[0] = uVar11;
        uVar4 = FUN_0050b460(uVar6);
        local_20[1] = FUN_004ca2c0(0x3ff0000000000000,lVar13,lVar9,4,uVar4);
        if (local_20[1] == 0) {
          return 0;
        }
        thunk_FUN_004cd620(&local_40);
        local_40._0_1_ = 0;
        local_40._1_1_ = 0;
        local_40._2_1_ = 0;
        local_40._3_1_ = 1;
        lVar13 = thunk_FUN_004d0fa0(param_1[0xe7],param_1[6],uVar6,
                                    CONCAT44(local_40._4_4_,0x1000000),local_38,2,local_20);
        if (lVar13 == 0) {
          return 0;
        }
        lVar9 = 0;
        while( true ) {
          thunk_FUN_004cd4c0(local_20);
          lVar10 = *(long *)((long)local_20 + lVar9 + -0x38);
          local_20[0] = local_20[0] & 0xffffffff00000000;
          iVar8 = FUN_0050b560(*(undefined4 *)(lVar10 + 0x44),uVar6);
          if ((iVar8 == 0) &&
             (lVar10 = thunk_FUN_004d3300(param_1[0xe7],param_1[6],0x34,uVar6,3,lVar10), lVar10 == 0
             )) {
            return 0;
          }
          lVar10 = FUN_004c0c80(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),0xcc,uVar5,lVar13,
                                lVar10);
          if (lVar10 == 0) {
            return 0;
          }
          lVar10 = thunk_FUN_004d1400(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),uVar6,local_20[0]
                                      ,local_20[1],lVar10);
          *(long *)((long)&local_40 + lVar9) = lVar10;
          if (lVar10 == 0) break;
          lVar9 = lVar9 + 8;
          if (lVar9 == 0x18) {
            thunk_FUN_004cd620(&local_68);
            local_68 = 0;
            local_20[0] = CONCAT44(local_40._4_4_,
                                   CONCAT13(local_40._3_1_,
                                            CONCAT12(local_40._2_1_,
                                                     CONCAT11(local_40._1_1_,(undefined1)local_40)))
                                  );
            local_20[2] = local_30;
            local_20[1] = local_38;
            uStack_66 = 2;
            uStack_67 = 1;
            uStack_65 = 3;
            local_20[3] = uVar11;
            uVar11 = thunk_FUN_004d0fa0(param_1[0xe7],*(undefined8 *)(uVar11 + 0x50),uVar6,
                                        CONCAT44(uStack_64,0x3020100),uStack_60,4,local_20);
            if (uVar11 == 0) {
              return 0;
            }
            return uVar11;
          }
        }
        return 0;
      }
    }
    return 0;
  case 6:
    FUN_004cd4e0(&local_78,3);
    lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,0x30204,
                               CONCAT44(uStack_74,CONCAT13(uStack_75,CONCAT12(uStack_76,local_78))),
                               uStack_70,lVar9);
    if ((lVar9 != 0) && (lVar9 = FUN_004c0be0(param_1[0xe7],lVar13,0xd4,0x20204,lVar9), lVar9 != 0))
    {
      uStack_76 = 0;
      uStack_75 = 0;
      lVar9 = thunk_FUN_004d1400(param_1[0xe7],lVar13,0x40204,CONCAT44(uStack_74,(uint)local_78),
                                 uStack_70,lVar9);
      if ((lVar9 != 0) &&
         (uVar11 = FUN_004c1600(param_1[0xe7],lVar13,0x40104,1,0,0,0,0,lVar16,lVar16,lVar9,lVar10,
                                lVar15,lVar14), uVar11 != 0)) {
        *(undefined2 *)(uVar11 + 0xb4) = 7;
        return uVar11;
      }
    }
  default:
    goto switchD_00358608_default;
  }
  if (lVar9 != 0) {
    uVar11 = FUN_004c1600(param_1[0xe7],lVar13,0x40104,1,0,2,0,0,lVar16,lVar16,lVar9,lVar10,lVar15,
                          lVar14);
joined_r0x00358a58:
    if (uVar11 != 0) {
      *(undefined2 *)(uVar11 + 0xb4) = 5;
      return uVar11;
    }
  }
switchD_00358608_default:
  return 0;
}

