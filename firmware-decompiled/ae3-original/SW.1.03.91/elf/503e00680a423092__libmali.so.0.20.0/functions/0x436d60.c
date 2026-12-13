// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00436d60
// address: 0x436d60
// body: available
// range: 0x436d60-0x43774f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00436d60(undefined8 param_1,undefined8 param_2,long *param_3,uint param_4,long *param_5)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  long *plVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  byte *local_2b8;
  long local_2b0;
  long *local_280;
  byte local_270;
  undefined1 uStack_26f;
  undefined6 uStack_26e;
  undefined8 uStack_268;
  undefined1 local_260;
  undefined1 uStack_25f;
  undefined1 uStack_25e;
  undefined5 uStack_25d;
  undefined8 uStack_258;
  undefined4 local_250;
  uint uStack_24c;
  uint local_248;
  uint local_244;
  long local_240 [4];
  long local_220 [4];
  undefined8 local_200;
  undefined8 local_1e0;
  undefined8 local_1c0;
  long local_1a0 [16];
  byte local_120 [2];
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  
  uVar4 = *(undefined4 *)(*param_3 + 0x44);
  uVar5 = FUN_0050b380(uVar4,1);
  if (param_4 < 4) {
    iVar6 = FUN_0050b460(uVar4);
    if (iVar6 == 1) {
      uVar8 = FUN_0050b3c0(uVar4,2);
      if (param_4 != 0) {
        lVar9 = 0;
        do {
          lVar16 = FUN_004d1660(param_1,param_2,0x2c,uVar8,*(undefined8 *)((long)param_3 + lVar9));
          *(long *)((long)local_1a0 + lVar9 + 0x80) = lVar16;
          lVar9 = lVar9 + 8;
          if (lVar16 == 0) {
            return 0;
          }
        } while (lVar9 != ((ulong)(param_4 - 1) + 1) * 8);
      }
    }
    else if (param_4 != 0) {
      memcpy(local_120,param_3,((ulong)(param_4 - 1) + 1) * 8);
    }
    lVar9 = FUN_00436640(param_1,param_2,local_120,param_4);
    if (lVar9 == 0) {
      return 0;
    }
    iVar6 = FUN_0050b460(uVar4);
    if ((iVar6 == 1) && (lVar9 = FUN_004d3300(param_1,param_2,0x34,uVar5,3,lVar9), lVar9 == 0)) {
      return 0;
    }
    lVar9 = FUN_004d1660(param_1,param_2,9,uVar5,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    FUN_004cd660(local_1a0,0,param_4);
    lVar9 = FUN_004d1400(param_1,param_2,uVar4,local_1a0[0],local_1a0[1],lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_270);
    if (param_4 == 2) {
      iVar6 = FUN_0050b460(uVar4);
      if (iVar6 == 1) {
        local_1a0[0] = CONCAT44(local_1a0[0]._4_4_,0xbc003c00);
        local_120[0] = 0;
        local_120[1] = 0xbc;
        uStack_11e = 0x3c00;
        lVar16 = FUN_004cca80(param_1,param_2,uVar4,2,local_1a0);
        if (lVar16 == 0) {
          return 0;
        }
        lVar10 = FUN_004cca80(param_1,param_2,uVar4,2,local_120);
      }
      else {
        local_1a0[0] = -0x407fffffc0800000;
        local_120[0] = 0;
        local_120[1] = 0;
        uStack_11e = 0xbf80;
        uStack_11c = 0x3f800000;
        lVar16 = FUN_004ccce0();
        if (lVar16 == 0) {
          return 0;
        }
        lVar10 = FUN_004ccce0(param_1,param_2,uVar4,2,local_120);
      }
      if (lVar10 == 0) {
        return 0;
      }
      FUN_004cd620(local_120);
      local_270 = 1;
      uStack_26f = 0xff;
      local_1a0[0] = FUN_004d1400(param_1,param_2,uVar4,CONCAT62(uStack_26e,0xff01),uStack_268,
                                  param_3[1]);
      if (local_1a0[0] == 0) {
        return 0;
      }
      local_120[0] = 0;
      local_120[1] = 1;
      local_1a0[1] = *param_3;
      lVar11 = FUN_004d0fa0(param_1,param_2,uVar4,CONCAT44(uStack_11c,CONCAT22(uStack_11e,0x100)),
                            local_118,2,local_1a0);
      if (lVar11 == 0) {
        return 0;
      }
      lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,lVar11,lVar16);
      if (lVar16 == 0) {
        return 0;
      }
      lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,lVar16,lVar9);
      *param_5 = lVar16;
      if (lVar16 == 0) {
        return 0;
      }
      local_270 = 0xff;
      uStack_26f = 0;
      local_1a0[1] = FUN_004d1400(param_1,param_2,uVar4,CONCAT62(uStack_26e,0xff),uStack_268,
                                  *param_3);
      if (local_1a0[1] == 0) {
        return 0;
      }
      local_1a0[0] = param_3[1];
      lVar16 = FUN_004d0fa0(param_1,param_2,uVar4,
                            CONCAT44(uStack_11c,
                                     CONCAT22(uStack_11e,CONCAT11(local_120[1],local_120[0]))),
                            local_118,2,local_1a0);
      if (lVar16 == 0) {
        return 0;
      }
      lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,lVar16,lVar10);
      if (lVar16 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1720(param_1,param_2,5,uVar4,lVar16,lVar9);
      param_5[1] = lVar9;
      if (lVar9 == 0) {
        return 0;
      }
      return 1;
    }
    if (param_4 == 3) {
      FUN_004cd620(&local_260);
      uStack_25f = 1;
      local_260 = 0;
      uStack_25e = 2;
      uVar7 = 0;
      local_280 = param_5;
      while( true ) {
        uVar3 = uVar7 + 1;
        local_220[2] = 0x100000000;
        local_220[1] = 2;
        local_244 = uVar3 % 3;
        uStack_24c = (uVar7 + 2) % 3;
        uVar15 = 0;
        local_250._0_1_ = (undefined1)local_244;
        local_250._1_1_ = 0;
        local_250._2_1_ = 0;
        local_250._3_1_ = 0;
        local_248 = uStack_24c;
        FUN_004cd4c0(local_240);
        do {
          lVar16 = 0;
          uVar5 = *(undefined4 *)((long)local_240 + uVar15 * 4 + -0x10);
          puVar12 = (uint *)((long)local_220 + (uVar15 & 1) * 4);
          do {
            uVar7 = *puVar12;
            *(char *)((long)local_240 + lVar16) = (char)uVar5;
            puVar12 = puVar12 + 2;
            lVar10 = FUN_004d1400(param_1,param_2,uVar4,local_240[0],local_240[1],param_3[uVar7]);
            local_1a0[lVar16] = lVar10;
            if (lVar10 == 0) {
              return 0;
            }
            *(undefined1 *)((long)local_240 + lVar16) = 0xff;
            lVar16 = lVar16 + 1;
          } while (lVar16 != 3);
          lVar16 = FUN_004d0fa0(param_1,param_2,uVar4,
                                CONCAT53(uStack_25d,
                                         CONCAT12(uStack_25e,CONCAT11(uStack_25f,local_260))),
                                uStack_258,3,local_1a0);
          *(long *)(local_120 + uVar15 * 8) = lVar16;
          if (lVar16 == 0) {
            return 0;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != 4);
        lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,
                              CONCAT44(uStack_11c,
                                       CONCAT22(uStack_11e,CONCAT11(local_120[1],local_120[0]))),
                              local_118);
        if (lVar16 == 0) {
          return 0;
        }
        lVar10 = FUN_004d1720(param_1,param_2,5,uVar4,local_110,local_108);
        if (lVar10 == 0) break;
        lVar16 = FUN_004d1720(param_1,param_2,10,uVar4,lVar16,lVar10);
        if (lVar16 == 0) {
          return 0;
        }
        lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,lVar16,lVar9);
        *local_280 = lVar16;
        if (lVar16 == 0) {
          return 0;
        }
        local_280 = local_280 + 1;
        if (uVar3 == 3) {
          return 1;
        }
        uVar7 = uVar3;
      }
      return 0;
    }
  }
  else {
    FUN_004cd4c0(&local_270);
  }
  local_2b8 = local_120;
  uVar15 = 0;
  memcpy(local_2b8,&DAT_011ba6c0,0x120);
  do {
    local_270 = (byte)uVar15 & 3;
    lVar9 = FUN_004d1400(param_1,param_2,uVar5,
                         CONCAT62(uStack_26e,CONCAT11(uStack_26f,(byte)uVar15)) & 0xffffffffffffff03
                         ,uStack_268,param_3[uVar15 >> 2 & 0x3fffffff]);
    local_1a0[uVar15] = lVar9;
    uVar15 = uVar15 + 1;
    if (lVar9 == 0) {
      return 0;
    }
  } while (uVar15 != 0x10);
  local_2b0 = 0;
LAB_00437130:
  iVar6 = 1;
  lVar9 = 0;
  lVar16 = 0;
  pbVar14 = local_2b8;
  do {
    lVar10 = FUN_004d1720(param_1,param_2,5,uVar5,local_1a0[*pbVar14],local_1a0[pbVar14[1]]);
    if (lVar10 == 0) {
      return 0;
    }
    pbVar1 = pbVar14 + 2;
    pbVar14 = pbVar14 + 3;
    lVar10 = FUN_004d1720(param_1,param_2,5,uVar5,lVar10,local_1a0[*pbVar1]);
    uVar8 = 10;
    if ((uint)lVar9 < 3) {
      uVar8 = 1;
    }
    if (lVar10 == 0) {
      return 0;
    }
    if (lVar9 != 0) {
      lVar10 = FUN_004d1720(param_1,param_2,uVar8,uVar5,lVar16,lVar10);
      if (lVar10 == 0) {
        return 0;
      }
      if (iVar6 == 6) break;
    }
    lVar9 = lVar9 + 1;
    iVar6 = iVar6 + 1;
    lVar16 = lVar10;
  } while( true );
  local_2b8 = local_2b8 + 0x12;
  *(long *)((long)local_220 + local_2b0) = lVar10;
  local_2b0 = local_2b0 + 8;
  if (local_2b0 == 0x80) {
    lVar9 = FUN_004d1720(param_1,param_2,5,uVar5,local_1a0[0],local_220[0]);
    if (((((lVar9 != 0) &&
          (lVar16 = FUN_004d1720(param_1,param_2,5,uVar5,local_1a0[1],local_200), lVar16 != 0)) &&
         (lVar9 = FUN_004d1720(param_1,param_2,1,uVar5,lVar9,lVar16), lVar9 != 0)) &&
        ((lVar16 = FUN_004d1720(param_1,param_2,5,uVar5,local_1a0[2],local_1e0), lVar16 != 0 &&
         (lVar9 = FUN_004d1720(param_1,param_2,1,uVar5,lVar9,lVar16), lVar9 != 0)))) &&
       ((lVar16 = FUN_004d1720(param_1,param_2,5,uVar5,local_1a0[3],local_1c0), lVar16 != 0 &&
        ((lVar9 = FUN_004d1720(param_1,param_2,1,uVar5,lVar9,lVar16), lVar9 != 0 &&
         (lVar9 = FUN_004d1660(param_1,param_2,9,uVar5,lVar9), lVar9 != 0)))))) {
      FUN_004cd660(&local_270,0,4);
      lVar9 = FUN_004d1400(param_1,param_2,uVar4,CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270))
                           ,uStack_268,lVar9);
      if (lVar9 != 0) {
        lVar16 = 0;
        plVar13 = local_220 + 2;
        FUN_004cd620(&local_250);
        local_250._0_1_ = 0;
        local_250._1_1_ = 1;
        local_250._2_1_ = 2;
        local_250._3_1_ = 3;
        do {
          local_240[1] = plVar13[-1];
          local_240[0] = plVar13[-2];
          local_240[3] = plVar13[1];
          local_240[2] = *plVar13;
          plVar2 = plVar13 + -2;
          plVar13 = plVar13 + 4;
          local_240[0] = FUN_004d1400(param_1,param_2,uVar4,
                                      CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270)),uStack_268
                                      ,*plVar2);
          if (local_240[0] == 0) {
            return 0;
          }
          local_240[1] = FUN_004d1400(param_1,param_2,uVar4,
                                      CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270)),uStack_268
                                      ,local_240[1]);
          if (local_240[1] == 0) {
            return 0;
          }
          local_240[2] = FUN_004d1400(param_1,param_2,uVar4,
                                      CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270)),uStack_268
                                      ,local_240[2]);
          if (local_240[2] == 0) {
            return 0;
          }
          local_240[3] = FUN_004d1400(param_1,param_2,uVar4,
                                      CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270)),uStack_268
                                      ,local_240[3]);
          if (local_240[3] == 0) {
            return 0;
          }
          lVar10 = FUN_004d0fa0(param_1,param_2,uVar4,
                                CONCAT44(uStack_24c,
                                         CONCAT13(local_250._3_1_,
                                                  CONCAT12(local_250._2_1_,
                                                           CONCAT11(local_250._1_1_,
                                                                    (undefined1)local_250)))),
                                CONCAT44(local_244,local_248),4,local_240);
          *(long *)((long)param_5 + lVar16) = lVar10;
          lVar16 = lVar16 + 8;
          if (lVar10 == 0) {
            return 0;
          }
        } while (lVar16 != 0x20);
        plVar13 = param_5;
        while( true ) {
          plVar2 = plVar13 + 1;
          lVar16 = FUN_004d1720(param_1,param_2,5,uVar4,*plVar13,lVar9);
          *plVar13 = lVar16;
          if (lVar16 == 0) break;
          plVar13 = plVar2;
          if (plVar2 == param_5 + 4) {
            return 1;
          }
        }
      }
    }
    return 0;
  }
  goto LAB_00437130;
}

