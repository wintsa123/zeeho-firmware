// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_00510c80
// address: 0x510c80
// body: available
// range: 0x510c80-0x51233b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00510c80(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 local_70;
  undefined8 local_68;
  long local_60 [4];
  long local_40;
  long local_38;
  long local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  long lStack_8;
  
  uVar6 = *(uint *)(param_2 + 0x48);
  if (uVar6 == 0xb5) {
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    uVar20 = FUN_004c8ea0(param_2,2);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar13 = FUN_004d3800(param_1,uVar20,uVar4);
    if (lVar13 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(param_2 + 0x44)
                          ,uVar12,uVar11);
    if (lVar14 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                          lVar13,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(lVar13 + 0x50),1,*(undefined4 *)(lVar13 + 0x44),
                          lVar13,uVar11);
    return lVar13;
  }
  if (uVar6 < 0xb6) {
    if (uVar6 < 0x54) {
      if (0x4f < uVar6) {
        iVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        if (iVar9 != 1) {
          return param_2;
        }
        lVar13 = FUN_004d34e0(param_2);
        if (lVar13 == 0) {
          return 0;
        }
        uVar4 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
        uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar4 = FUN_0050b420(uVar4,2,uVar5);
        *(undefined4 *)(lVar13 + 0x44) = uVar4;
        iVar10 = FUN_004c8e60(lVar13);
        iVar9 = 0;
        if (iVar10 != 0) {
          do {
            lVar14 = FUN_004c8ea0(lVar13,iVar9);
            uVar4 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
            uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
            uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
            uVar4 = FUN_0050b420(uVar4,uVar5,uVar8);
            uVar5 = FUN_0050b480();
            uVar4 = FUN_0050b4a0(uVar4);
            uVar4 = FUN_0050b420(uVar5,2,uVar4);
            lVar14 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2c,uVar4,lVar14);
            if (lVar14 == 0) {
              return 0;
            }
            lVar14 = FUN_004b2b80(param_1,lVar14);
            iVar2 = iVar9 + 1;
            if (lVar14 == 0) {
              return 0;
            }
            FUN_004d47c0(lVar13,iVar9,lVar14);
            iVar9 = iVar2;
          } while (iVar2 != iVar10);
        }
        lVar13 = FUN_004b2b80(param_1,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004d3300(param_1,*(undefined8 *)(param_2 + 0x50),0x34,
                              *(undefined4 *)(param_2 + 0x44),3,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004b2b80(param_1,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        return lVar13;
      }
      if (uVar6 == 10) {
        uVar11 = FUN_004c8ea0(param_2,0);
        lVar13 = FUN_004c8ea0(param_2,1);
        lVar13 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,
                              *(undefined4 *)(lVar13 + 0x44),lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004b2b80(param_1,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),1,
                              *(undefined4 *)(param_2 + 0x44),uVar11,lVar13);
      }
      else if (uVar6 == 0xd) {
        uVar11 = FUN_004c8ea0(param_2,0);
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar13 = FUN_004ca5a0(param_1,uVar12,0,uVar4,uVar5);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,
                              *(undefined4 *)(param_2 + 0x44),lVar13,uVar11);
      }
      else {
        if (uVar6 != 4) {
          return param_2;
        }
        uVar11 = FUN_004c8ea0(param_2,0);
        lVar13 = FUN_004c8ea0(param_2,1);
        lVar13 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),9,
                              *(undefined4 *)(lVar13 + 0x44),lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004b2b80(param_1,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                              *(undefined4 *)(param_2 + 0x44),uVar11,lVar13);
      }
    }
    else if (uVar6 == 0xaa) {
      uVar11 = FUN_004c8ea0(param_2,0);
      uVar12 = *(undefined8 *)(param_2 + 0x50);
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      lVar13 = FUN_004ca2c0(0x404ca5dc20000000,param_1,uVar12,uVar4,uVar5);
joined_r0x00511b00:
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                            *(undefined4 *)(param_2 + 0x44),uVar11,lVar13);
    }
    else {
      if (uVar6 != 0xb1) {
        return param_2;
      }
      uVar11 = FUN_004c8ea0(param_2,0);
      uVar12 = FUN_004c8ea0(param_2,1);
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),4,
                            *(undefined4 *)(param_2 + 0x44),uVar11,uVar12);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0xaf,
                            *(undefined4 *)(param_2 + 0x44),lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                            *(undefined4 *)(param_2 + 0x44),lVar13,uVar12);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,
                            *(undefined4 *)(param_2 + 0x44),uVar11,lVar13);
    }
  }
  else if (uVar6 == 0xc9) {
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    iVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar9 != 1) {
      FUN_004cd4c0(&local_40);
      FUN_004cd4c0(&local_30);
      FUN_004cd4c0(&local_20);
      FUN_004cd4c0(&local_10);
      uVar3 = (ulong)local_40 >> 0x10;
      local_40 = CONCAT62((uint6)uVar3 & 0xffffffffff00,0x201);
      local_30 = CONCAT53(local_30._3_5_,0x10002);
      local_30 = CONCAT62(local_30._2_6_,2);
      uStack_18 = uStack_28;
      local_10 = local_40;
      lStack_8 = local_38;
      local_20 = local_30;
      local_60[0] = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x44),local_40,local_38,uVar11);
      if (local_60[0] == 0) {
        return 0;
      }
      local_60[1] = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x44),local_30,uStack_28,uVar12);
      if (local_60[1] == 0) {
        return 0;
      }
      local_60[2] = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x44),local_20,uStack_18,uVar11);
      if (local_60[2] == 0) {
        return 0;
      }
      local_60[3] = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x44),local_10,lStack_8,uVar12);
      if (local_60[3] == 0) {
        return 0;
      }
      lVar13 = 0;
      do {
        lVar14 = FUN_004b2b80(param_1,*(undefined8 *)((long)local_60 + lVar13));
        *(long *)((long)local_60 + lVar13) = lVar14;
        lVar13 = lVar13 + 8;
        if (lVar14 == 0) {
          return 0;
        }
      } while (lVar13 != 0x20);
      lVar14 = 0;
      lVar13 = 0;
      iVar9 = 0;
      while( true ) {
        puVar1 = (undefined8 *)((long)local_60 + lVar13);
        lVar15 = lVar13 + 8;
        lVar13 = lVar13 + 0x10;
        lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                              *(undefined4 *)(param_2 + 0x44),*puVar1,
                              *(undefined8 *)((long)local_60 + lVar15));
        *(long *)((long)local_60 + lVar14 + -0x10) = lVar15;
        if (lVar15 == 0) {
          return 0;
        }
        lVar15 = FUN_004b2b80(param_1,lVar15);
        *(long *)((long)local_60 + lVar14 + -0x10) = lVar15;
        if (lVar15 == 0) {
          return 0;
        }
        FUN_004d47c0(param_2,iVar9,lVar15);
        lVar14 = lVar14 + 8;
        if (iVar9 != 0) break;
        iVar9 = 1;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,
                            *(undefined4 *)(param_2 + 0x44),
                            CONCAT53(local_70._3_5_,
                                     CONCAT12(local_70._2_1_,
                                              CONCAT11(local_70._1_1_,(undefined1)local_70))),
                            local_68);
      if (lVar13 == 0) {
        return 0;
      }
      goto LAB_00511094;
    }
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    FUN_004cd4c0(&local_70);
    local_70._0_1_ = 0;
    local_70._1_1_ = 1;
    lVar13 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x20104,
                          CONCAT53(local_70._3_5_,CONCAT12(local_70._2_1_,0x100)),local_68,uVar11);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    local_70._0_1_ = 1;
    local_70._1_1_ = 0;
    lVar14 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x20104,
                          CONCAT53(local_70._3_5_,CONCAT12(local_70._2_1_,1)),local_68,uVar12);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x20104,
                          CONCAT53(local_70._3_5_,
                                   CONCAT12(local_70._2_1_,
                                            CONCAT11(local_70._1_1_,(undefined1)local_70))),local_68
                          ,uVar11);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,0x20104,lVar13,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    local_70._0_1_ = 0;
    local_70._1_1_ = 0xff;
    lVar16 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x10104,
                          CONCAT53(local_70._3_5_,CONCAT12(local_70._2_1_,0xff00)),local_68,lVar13);
    if (lVar16 == 0) {
      return 0;
    }
    lVar16 = FUN_004b2b80(param_1,lVar16);
    if (lVar16 == 0) {
      return 0;
    }
    local_70._0_1_ = 1;
    lVar13 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x10104,
                          CONCAT53(local_70._3_5_,
                                   CONCAT12(local_70._2_1_,CONCAT11(local_70._1_1_,1))),local_68,
                          lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,0x10104,lVar16,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    local_70._0_1_ = 2;
    local_70._1_1_ = 2;
    lVar16 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x20104,
                          CONCAT53(local_70._3_5_,CONCAT12(local_70._2_1_,0x202)),local_68,uVar11);
    if (lVar16 == 0) {
      return 0;
    }
    lVar16 = FUN_004b2b80(param_1,lVar16);
    if (lVar16 == 0) {
      return 0;
    }
    lVar17 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x20104,
                          CONCAT53(local_70._3_5_,
                                   CONCAT12(local_70._2_1_,
                                            CONCAT11(local_70._1_1_,(undefined1)local_70))),local_68
                          ,uVar12);
    if (lVar17 == 0) {
      return 0;
    }
    lVar17 = FUN_004b2b80(param_1,lVar17);
    if (lVar17 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,0x20104,lVar16,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,0x20104,lVar17,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,0x20104,lVar15,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_70);
    local_70._0_1_ = 0;
    local_40 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x30104,
                            (ulong)CONCAT52(local_70._3_5_,CONCAT11(local_70._2_1_,local_70._1_1_))
                            << 8,local_68,lVar14);
    if (local_40 == 0) {
      return 0;
    }
    local_40 = FUN_004b2b80(param_1,local_40);
    if (local_40 == 0) {
      return 0;
    }
    local_70._0_1_ = 0xff;
    local_70._1_1_ = 1;
    local_38 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,0x20104,lVar14);
    if (local_38 == 0) {
      return 0;
    }
    local_38 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x30104,
                            CONCAT53(local_70._3_5_,
                                     CONCAT12(local_70._2_1_,
                                              CONCAT11(local_70._1_1_,(undefined1)local_70))),
                            local_68,local_38);
    if (local_38 == 0) {
      return 0;
    }
    local_38 = FUN_004b2b80(param_1,local_38);
    if (local_38 == 0) {
      return 0;
    }
    local_70._2_1_ = 0;
    local_70._1_1_ = 0xff;
    local_30 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),0x30104,
                            CONCAT53(local_70._3_5_,(uint3)CONCAT11(0xff,(undefined1)local_70)),
                            local_68,lVar13);
    if (local_30 == 0) {
      return 0;
    }
    local_30 = FUN_004b2b80(param_1,local_30);
    if (local_30 == 0) {
      return 0;
    }
    FUN_004cd620(local_60);
    uVar4 = *(undefined4 *)(param_2 + 0x44);
    uVar11 = *(undefined8 *)(param_2 + 0x50);
    local_60[0] = CONCAT53(local_60[0]._3_5_,0x20100);
    uVar5 = FUN_0050b4a0(uVar4);
    lVar13 = FUN_004d0fa0(param_1,uVar11,uVar4,local_60[0],local_60[1],uVar5,&local_40);
  }
  else if (uVar6 < 0xca) {
    if (uVar6 == 0xc2) {
      uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      lVar13 = FUN_004c8ea0(param_2,0);
      lVar14 = FUN_004c8ea0(param_2,1);
      uVar11 = FUN_004c8ea0(param_2,2);
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
      if (uVar7 < uVar6) {
        lVar13 = FUN_004d3800(param_1,lVar13,uVar6);
        if (lVar13 == 0) {
          return 0;
        }
        lVar14 = FUN_004d3800(param_1,lVar14,uVar6);
        if (lVar14 == 0) {
          return 0;
        }
      }
      lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,
                            *(undefined4 *)(param_2 + 0x44),uVar11,lVar13);
      if (lVar15 == 0) {
        return 0;
      }
      lVar15 = FUN_004b2b80(param_1,lVar15);
      if (lVar15 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,
                            *(undefined4 *)(lVar13 + 0x44),lVar14,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      uVar5 = *(undefined4 *)(lVar15 + 0x44);
      iVar9 = FUN_0050b460(uVar5);
      uVar5 = FUN_0050b3c0(uVar5,iVar9 + 1);
      lVar14 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2c,uVar5,lVar15);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      uVar5 = *(undefined4 *)(lVar13 + 0x44);
      iVar9 = FUN_0050b460(uVar5);
      uVar5 = FUN_0050b3c0(uVar5,iVar9 + 1);
      lVar13 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2c,uVar5,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),4,*(undefined4 *)(lVar14 + 0x44)
                            ,lVar14,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      uVar5 = *(undefined4 *)(lVar13 + 0x44);
      iVar9 = FUN_0050b460(uVar5);
      uVar5 = FUN_0050b3c0(uVar5,iVar9 + -1);
      lVar13 = FUN_004d3300(param_1,*(undefined8 *)(param_2 + 0x50),0x34,uVar5,3,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar14 = FUN_004ca2c0(0,param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar4);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004ca2c0(0x3ff0000000000000,param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar4);
      if (lVar15 == 0) {
        return 0;
      }
      lVar16 = FUN_004ca2c0(0x4000000000000000,param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar4);
      if (lVar16 == 0) {
        return 0;
      }
      lVar17 = FUN_004ca2c0(0x4008000000000000,param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar4);
      if (lVar17 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0x9a,
                            *(undefined4 *)(param_2 + 0x44),lVar13,lVar14,lVar15);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                            *(undefined4 *)(param_2 + 0x44),lVar13,lVar16);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,
                            *(undefined4 *)(param_2 + 0x44),lVar17,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                            *(undefined4 *)(param_2 + 0x44),lVar13,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                            *(undefined4 *)(param_2 + 0x44),lVar13,lVar14);
    }
    else {
      if (uVar6 != 0xc3) {
        if (uVar6 != 0xb8) {
          return param_2;
        }
        uVar11 = FUN_004c8ea0(param_2,0);
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar13 = FUN_004ca2c0(0x3f91df46a0000000,param_1,uVar12,uVar4,uVar5);
        goto joined_r0x00511b00;
      }
      lVar13 = FUN_004c8ea0(param_2,0);
      lVar14 = FUN_004c8ea0(param_2,1);
      iVar9 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
      iVar10 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
      if (iVar9 != iVar10) {
        uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        lVar13 = FUN_004d3800(param_1,lVar13,uVar4);
        if (lVar13 == 0) {
          return 0;
        }
      }
      uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar4 = FUN_0050b420(1,uVar4,uVar5);
      lVar13 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),0x1a,uVar4,0xf,lVar14,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x70,
                            *(undefined4 *)(lVar13 + 0x44),lVar13,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004b2b80(param_1,lVar13);
      if (lVar13 == 0) {
        return 0;
      }
      lVar13 = FUN_004d3300(param_1,*(undefined8 *)(param_2 + 0x50),0x2e,
                            *(undefined4 *)(param_2 + 0x44),3,lVar13);
    }
  }
  else if (uVar6 == 0xce) {
    uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    uVar20 = FUN_004c8ea0(param_2,2);
    uVar5 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,uVar5,uVar20,uVar12);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar14 = FUN_004ca2c0(0,param_1,*(undefined8 *)(param_2 + 0x50),1,uVar4);
    if (lVar14 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b420(1,uVar4);
    lVar13 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),0x1a,uVar4,0xf,lVar13,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004939a0(param_1,*(undefined8 *)(param_2 + 0x50),lVar13,
                          *(undefined4 *)(param_2 + 0x44));
    if (lVar13 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44),
                          uVar11);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                          *(undefined4 *)(param_2 + 0x44),uVar11,lVar14,lVar13);
  }
  else if (uVar6 < 0xcf) {
    if (uVar6 != 0xcb) {
      return param_2;
    }
    lVar13 = FUN_004c8ea0(param_2,0);
    uVar11 = FUN_004c8ea0(param_2,1);
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(lVar13 + 0x44),
                          lVar13,uVar11);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0xd0,
                          *(undefined4 *)(param_2 + 0x44),lVar13);
  }
  else if (uVar6 == 0xd2) {
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar5 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,uVar5,uVar12,uVar11);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d3800(param_1,lVar13,uVar4);
    if (lVar13 == 0) {
      return 0;
    }
    uVar20 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    lVar14 = FUN_004ca2c0(0x4000000000000000,param_1,uVar20,uVar4,uVar5);
    if (lVar14 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                          lVar13,uVar12);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                          lVar13,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(param_2 + 0x44)
                          ,uVar11,lVar13);
  }
  else {
    if (uVar6 != 0xd3) {
      return param_2;
    }
    uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    uVar11 = FUN_004c8ea0(param_2,0);
    uVar12 = FUN_004c8ea0(param_2,1);
    lVar13 = FUN_004c8ea0(param_2,2);
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,
                          *(undefined4 *)(lVar13 + 0x44),uVar12,uVar11);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar14 + 0x44),
                          lVar14,lVar14);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar16 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar14 + 0x44),
                          lVar13,lVar13);
    if (lVar16 == 0) {
      return 0;
    }
    lVar16 = FUN_004b2b80(param_1,lVar16);
    if (lVar16 == 0) {
      return 0;
    }
    lVar17 = FUN_004ca2c0(0,param_1,*(undefined8 *)(param_2 + 0x50),1,uVar4);
    if (lVar17 == 0) {
      return 0;
    }
    uVar20 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar18 = FUN_004ca2c0(0,param_1,uVar20,uVar5,uVar4);
    if (lVar18 == 0) {
      return 0;
    }
    lVar19 = FUN_004ca2c0(0x3ff0000000000000,param_1,*(undefined8 *)(param_2 + 0x50),1,uVar4);
    if (lVar19 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(lVar14 + 0x44),
                          lVar19,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar14 + 0x44),
                          lVar15,lVar16);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(lVar14 + 0x44),
                          lVar19,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b420(1,uVar4);
    lVar16 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),0x1a,uVar4,0xf,lVar15,lVar17);
    if (lVar16 == 0) {
      return 0;
    }
    lVar16 = FUN_004b2b80(param_1,lVar16);
    if (lVar16 == 0) {
      return 0;
    }
    lVar16 = FUN_004939a0(param_1,*(undefined8 *)(param_2 + 0x50),lVar16,
                          *(undefined4 *)(param_2 + 0x44));
    if (lVar16 == 0) {
      return 0;
    }
    lVar15 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x6d,
                          *(undefined4 *)(lVar14 + 0x44),lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004b2b80(param_1,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar17 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar14 + 0x44),
                          lVar14,lVar13);
    if (lVar17 == 0) {
      return 0;
    }
    lVar17 = FUN_004b2b80(param_1,lVar17);
    if (lVar17 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),1,*(undefined4 *)(lVar14 + 0x44),
                          lVar15,lVar17);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar13 = FUN_004d3800(param_1,lVar13,uVar4);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                          uVar11,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar14 = FUN_004d3800(param_1,lVar14,uVar4);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                          uVar12,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar14 = FUN_004b2b80(param_1,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),10,*(undefined4 *)(param_2 + 0x44)
                          ,lVar13,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004b2b80(param_1,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                          *(undefined4 *)(param_2 + 0x44),lVar18,lVar13,lVar16);
  }
  if (lVar13 == 0) {
    return 0;
  }
LAB_00511094:
  lVar13 = FUN_004b2b80(param_1,lVar13);
  return lVar13;
}

