// 功能：功能未能确认；根据 uVar16 - 5 分派处理分支。
// rea decompile_all
// name: FUN_003e9ee0
// address: 0x3e9ee0
// body: available
// range: 0x3e9ee0-0x3ebcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_003e9ee0(undefined8 *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  undefined8 uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  undefined8 uVar39;
  ulong uVar40;
  uint local_b0;
  uint local_a8;
  undefined4 local_50 [4];
  long local_40;
  long lStack_38;
  undefined1 local_30;
  undefined1 auStack_2f [3];
  undefined4 uStack_2c;
  undefined1 auStack_28 [2];
  byte abStack_26 [6];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  puVar22 = (uint *)*param_1;
  uVar12 = *puVar22;
  uVar16 = uVar12 >> 8 & 0x1f;
  if (0xe < uVar16 - 5) {
    if ((puVar22[1] >> 0x17 & 1) == 0) {
      uVar40 = 0;
      while( true ) {
        uVar11 = FUN_004cd3c0((double)(float)puVar22[(uVar40 & 0xffffffff) + 4],param_1[2]);
        local_50[uVar40] = uVar11;
        uVar40 = uVar40 + 1;
        if (uVar40 == 4) break;
        puVar22 = (uint *)*param_1;
      }
      lVar23 = thunk_FUN_004ccce0(param_1[2],param_1[4],0x40204,4,local_50);
    }
    else {
      lVar23 = FUN_0043bbe0(param_1[2],param_1[4],0x1b,0,0x40204);
      if (lVar23 == 0) {
        return 0;
      }
      lVar23 = FUN_003e8e80(param_1,lVar23);
    }
    if (lVar23 == 0) {
      return 0;
    }
    uVar11 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    lVar23 = FUN_003ee940(param_1,lVar23,4,4,uVar11,1);
    if (lVar23 == 0) {
      return 0;
    }
    uVar15 = uVar12 >> 0xd & 1;
    uVar14 = uVar12 >> 0xe & 7;
    local_a8 = uVar12 >> 0x11 & 1;
    local_b0 = uVar12 >> 0x12 & 7;
    lVar23 = FUN_003e8780(param_1,uVar16,uVar14,uVar15,uVar12 >> 0x12 & 7,uVar12 >> 0x11 & 1,param_2
                          ,param_3);
    if (lVar23 == 0) {
      return 0;
    }
    if ((((uVar16 != (uVar12 >> 0x15 & 7)) || (uVar14 != (uVar12 >> 0x19 & 7))) ||
        (local_b0 != uVar12 >> 0x1d || (uVar12 >> 0x18 & 1) != uVar15)) ||
       (local_a8 != (uVar12 >> 0x1c & 1))) {
      uStack_18 = FUN_003e8780(param_1);
      if (uStack_18 == 0) {
        return 0;
      }
      local_20 = lVar23;
      thunk_FUN_004cd620(&local_30);
      if (uVar10 != 0) {
        uVar12 = (uVar10 - 0x10 & 0xfffffff0) + 0x10;
        if (uVar10 - 1 < 0xf) {
          uVar12 = 0;
        }
        else {
          _local_30 = 0x100000001000000;
          _auStack_28 = 0x100000001000000;
          if (uVar10 == uVar12) goto LAB_003ea24c;
        }
        uVar16 = uVar12 + 1;
        auStack_2f[(ulong)uVar12 - 1] = 0;
        if (uVar16 < uVar10) {
          auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
          if (uVar12 + 2 < uVar10) {
            uVar16 = uVar12 + 3;
            auStack_2f[(ulong)(uVar12 + 2) - 1] = 0;
            if (uVar16 < uVar10) {
              auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
              if (uVar12 + 4 < uVar10) {
                uVar16 = uVar12 + 5;
                auStack_2f[(ulong)(uVar12 + 4) - 1] = 0;
                if (uVar16 < uVar10) {
                  auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                  if (uVar12 + 6 < uVar10) {
                    uVar16 = uVar12 + 7;
                    auStack_2f[(ulong)(uVar12 + 6) - 1] = 0;
                    if (uVar16 < uVar10) {
                      auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                      if (uVar12 + 8 < uVar10) {
                        uVar16 = uVar12 + 9;
                        auStack_2f[(ulong)(uVar12 + 8) - 1] = 0;
                        if (uVar16 < uVar10) {
                          auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                          if (uVar12 + 10 < uVar10) {
                            uVar16 = uVar12 + 0xb;
                            auStack_2f[(ulong)(uVar12 + 10) - 1] = 0;
                            if (uVar16 < uVar10) {
                              auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                              if (uVar12 + 0xc < uVar10) {
                                uVar16 = uVar12 + 0xd;
                                auStack_2f[(ulong)(uVar12 + 0xc) - 1] = 0;
                                if (uVar16 < uVar10) {
                                  uVar12 = uVar12 + 0xe;
                                  auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                                  if (uVar12 < uVar10) {
                                    auStack_2f[(ulong)uVar12 - 1] = (uVar12 & 3) == 3;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_003ea24c:
      lVar23 = thunk_FUN_004d0fa0(param_1[2],param_1[4],*(undefined4 *)(lVar23 + 0x44),_local_30,
                                  _auStack_28,2,&local_20);
      goto joined_r0x003ea26c;
    }
    goto LAB_003ea270;
  }
  uVar11 = *(undefined4 *)(param_2 + 0x44);
  cVar7 = FUN_003ed520(uVar12 & 0x3f);
  if (cVar7 != '\0') {
    uVar17 = FUN_0050b3c0(uVar11,1);
    param_2 = thunk_FUN_004d3300(param_1[2],param_1[4],0x34,uVar17,3,param_2);
    if (param_2 == 0) {
      return 0;
    }
    param_3 = thunk_FUN_004d3300(param_1[2],param_1[4],0x34,uVar17,3,param_3);
    if (param_3 == 0) {
      return 0;
    }
  }
  if (uVar16 - 10 < 2) {
    uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar13 = FUN_0050b420(1,1,uVar10);
    uVar17 = *(undefined4 *)(param_2 + 0x44);
    thunk_FUN_004cd620(&local_40);
    if (uVar10 == 0) {
      lVar23 = FUN_003ed560(0x3ff0000000000000,param_1,0,1);
      if (lVar23 == 0) {
        return 0;
      }
      uStack_18 = lVar23;
      FUN_004cd4c0(&local_30);
    }
    else {
      uVar15 = (uVar10 - 0x10 & 0xfffffff0) + 0x10;
      if (uVar10 - 1 < 0xf) {
        uVar14 = 0;
LAB_003ea354:
        uVar1 = uVar14 + 1;
        *(undefined1 *)((long)local_50 + (ulong)uVar14 + 0x10) = 0;
        if (uVar1 < uVar10) {
          *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
          if (uVar14 + 2 < uVar10) {
            uVar1 = uVar14 + 3;
            *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 2) + 0x10) = 0;
            if (uVar1 < uVar10) {
              *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
              if (uVar14 + 4 < uVar10) {
                uVar1 = uVar14 + 5;
                *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 4) + 0x10) = 0;
                if (uVar1 < uVar10) {
                  *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
                  if (uVar14 + 6 < uVar10) {
                    uVar1 = uVar14 + 7;
                    *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 6) + 0x10) = 0;
                    if (uVar1 < uVar10) {
                      *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
                      if (uVar14 + 8 < uVar10) {
                        uVar1 = uVar14 + 9;
                        *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 8) + 0x10) = 0;
                        if (uVar1 < uVar10) {
                          *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
                          if (uVar14 + 10 < uVar10) {
                            uVar1 = uVar14 + 0xb;
                            *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 10) + 0x10) = 0;
                            if (uVar1 < uVar10) {
                              *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3;
                              if (uVar14 + 0xc < uVar10) {
                                uVar1 = uVar14 + 0xd;
                                *(undefined1 *)((long)local_50 + (ulong)(uVar14 + 0xc) + 0x10) = 0;
                                if (uVar1 < uVar10) {
                                  uVar14 = uVar14 + 0xe;
                                  *(bool *)((long)local_50 + (ulong)uVar1 + 0x10) = (uVar1 & 3) == 3
                                  ;
                                  if (uVar14 < uVar10) {
                                    *(bool *)((long)local_50 + (ulong)uVar14 + 0x10) =
                                         (uVar14 & 3) == 3;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        local_40 = 0x100000001000000;
        lStack_38 = 0x100000001000000;
        if (uVar10 != uVar15) {
          uVar14 = uVar15;
          goto LAB_003ea354;
        }
      }
      lVar23 = FUN_003ed560(0x3ff0000000000000,param_1,uVar10,1);
      if (lVar23 == 0) {
        return 0;
      }
      uStack_18 = lVar23;
      FUN_004cd4c0(&local_30);
      if (uVar10 - 1 < 0xf) {
        uVar15 = 0;
      }
      else {
        _auStack_28 = 0xf0f0f0f0b0b0b0b;
        _local_30 = 0x707070703030303;
        if (uVar10 == uVar15) goto LAB_003ea69c;
      }
      uVar14 = uVar15 + 1;
      cVar7 = (char)uVar15;
      auStack_2f[(ulong)uVar15 - 1] = cVar7 + '\x03';
      if (uVar14 < uVar10) {
        uVar1 = uVar15 + 2;
        auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
        if (uVar1 < uVar10) {
          uVar14 = uVar15 + 3;
          auStack_2f[(ulong)uVar1 - 1] = (byte)uVar1 | 3;
          if (uVar14 < uVar10) {
            auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
            if (uVar15 + 4 < uVar10) {
              uVar14 = uVar15 + 5;
              auStack_2f[(ulong)(uVar15 + 4) - 1] = cVar7 + '\a';
              if (uVar14 < uVar10) {
                uVar1 = uVar15 + 6;
                auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
                if (uVar1 < uVar10) {
                  uVar14 = uVar15 + 7;
                  auStack_2f[(ulong)uVar1 - 1] = (byte)uVar1 | 3;
                  if (uVar14 < uVar10) {
                    auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
                    if (uVar15 + 8 < uVar10) {
                      uVar14 = uVar15 + 9;
                      auStack_2f[(ulong)(uVar15 + 8) - 1] = cVar7 + '\v';
                      if (uVar14 < uVar10) {
                        uVar1 = uVar15 + 10;
                        auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
                        if (uVar1 < uVar10) {
                          uVar14 = uVar15 + 0xb;
                          auStack_2f[(ulong)uVar1 - 1] = (byte)uVar1 | 3;
                          if (uVar14 < uVar10) {
                            auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
                            if (uVar15 + 0xc < uVar10) {
                              uVar14 = uVar15 + 0xd;
                              auStack_2f[(ulong)(uVar15 + 0xc) - 1] = cVar7 + '\x0f';
                              if (uVar14 < uVar10) {
                                uVar15 = uVar15 + 0xe;
                                auStack_2f[(ulong)uVar14 - 1] = (byte)uVar14 | 3;
                                if (uVar15 < uVar10) {
                                  auStack_2f[(ulong)uVar15 - 1] = (byte)uVar15 | 3;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_003ea69c:
    lVar34 = FUN_004d1400(param_1[2],param_1[4],uVar17,_local_30,_auStack_28,param_3);
    if (lVar34 == 0) {
      return 0;
    }
    lVar35 = FUN_004d1400(param_1[2],param_1[4],uVar17,_local_30,_auStack_28,param_2);
    if (lVar35 == 0) {
      return 0;
    }
    lVar36 = FUN_004d1720(param_1[2],param_1[4],10,uVar17,lVar23,lVar34);
    if (lVar36 == 0) {
      return 0;
    }
    lVar37 = FUN_004d1720(param_1[2],param_1[4],10,uVar17,lVar23,lVar35);
    if (lVar37 == 0) {
      return 0;
    }
    lVar38 = FUN_003ed560(0,param_1,uVar10,1);
    if (lVar38 == 0) {
      return 0;
    }
    lVar24 = FUN_004d1720(param_1[2],param_1[4],10,uVar17,lVar34,param_3);
    if (lVar24 == 0) {
      return 0;
    }
    lVar25 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xd,lVar34,lVar38);
    if (lVar25 == 0) {
      return 0;
    }
    lVar26 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar34,lVar35);
    if (lVar26 == 0) {
      return 0;
    }
    lVar27 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar34,param_2);
    if (lVar27 == 0) {
      return 0;
    }
    lVar28 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar34,lVar37);
    if (lVar28 == 0) {
      return 0;
    }
    lVar29 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xd,lVar35,lVar38);
    if (lVar29 == 0) {
      return 0;
    }
    lVar24 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar35,lVar24);
    if (lVar24 == 0) {
      return 0;
    }
    lVar30 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar35,lVar36);
    if (lVar30 == 0) {
      return 0;
    }
    lVar31 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar35,param_3);
    if (lVar31 == 0) {
      return 0;
    }
    lVar32 = FUN_004d1720(param_1[2],param_1[4],10,uVar17,lVar35,param_2);
    if (lVar32 == 0) {
      return 0;
    }
    lVar32 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar34,lVar32);
    if (lVar32 == 0) {
      return 0;
    }
    if (uVar16 == 0xb) {
      lVar35 = FUN_004d1720(param_1[2],param_1[4],4,uVar17,lVar24,lVar27);
      if (lVar35 == 0) {
        return 0;
      }
      lVar35 = FUN_004d1720(param_1[2],param_1[4],10,uVar17,lVar23,lVar35);
      if (lVar35 == 0) {
        return 0;
      }
      lVar35 = FUN_004d1660(param_1[2],param_1[4],0x117,uVar17,lVar35);
      if (lVar35 == 0) {
        return 0;
      }
      lVar24 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xd,param_2,lVar38);
      if (lVar24 == 0) {
        return 0;
      }
      lVar24 = FUN_004d1720(param_1[2],param_1[4],0x6e,uVar13,lVar24,lVar29);
      if (lVar24 == 0) {
        return 0;
      }
      lVar35 = FUN_004d1800(param_1[2],param_1[4],0xb6,uVar17,lVar35,lVar38,lVar24);
      if (lVar35 == 0) {
        return 0;
      }
      lVar34 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xc,param_3,lVar34);
      if (lVar34 == 0) {
        return 0;
      }
      lVar34 = FUN_004d1720(param_1[2],param_1[4],0x6e,uVar13,lVar34,lVar25);
      if (lVar34 == 0) {
        return 0;
      }
      uVar39 = param_1[4];
      uVar33 = param_1[2];
      lVar24 = lVar23;
    }
    else {
      lVar34 = FUN_004d1720(param_1[2],param_1[4],4,uVar17,lVar31,lVar32);
      if (lVar34 == 0) {
        return 0;
      }
      lVar34 = FUN_004d1660(param_1[2],param_1[4],0x117,uVar17,lVar34);
      if (lVar34 == 0) {
        return 0;
      }
      lVar35 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xc,param_2,lVar35);
      if (lVar35 == 0) {
        return 0;
      }
      lVar35 = FUN_004d1720(param_1[2],param_1[4],0x6e,uVar13,lVar35,lVar29);
      if (lVar35 == 0) {
        return 0;
      }
      lVar24 = FUN_004d1800(param_1[2],param_1[4],0xb6,uVar17,lVar23,lVar34,lVar35);
      if (lVar24 == 0) {
        return 0;
      }
      lVar34 = FUN_004d33e0(param_1[2],param_1[4],0x1a,uVar13,0xd,param_3,lVar38);
      if (lVar34 == 0) {
        return 0;
      }
      lVar34 = FUN_004d1720(param_1[2],param_1[4],0x6e,uVar13,lVar34,lVar25);
      if (lVar34 == 0) {
        return 0;
      }
      uVar39 = param_1[4];
      uVar33 = param_1[2];
      lVar35 = lVar38;
    }
    local_20 = FUN_004d1800(uVar33,uVar39,0xb6,uVar17,lVar24,lVar35,lVar34);
    if (local_20 == 0) {
      return 0;
    }
    lVar34 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,local_40,lStack_38,2,&local_20);
    if (lVar34 == 0) {
      return 0;
    }
    lVar34 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar34,lVar26);
    if (lVar34 == 0) {
      return 0;
    }
    local_20 = lVar36;
    uStack_18 = lVar30;
    lVar35 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,local_40,lStack_38,2,&local_20);
    if (lVar35 == 0) {
      return 0;
    }
    uStack_18 = lVar23;
    local_20 = FUN_004d1800(param_1[2],param_1[4],0xb6,uVar17,param_2,lVar38,lVar29);
    if (local_20 == 0) {
      return 0;
    }
    lVar36 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,local_40,lStack_38,2,&local_20);
    if (lVar36 == 0) {
      return 0;
    }
    lVar35 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar36,lVar35);
    if (lVar35 == 0) {
      return 0;
    }
    local_20 = lVar37;
    uStack_18 = lVar28;
    lVar36 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,local_40,lStack_38,2,&local_20);
    if (lVar36 == 0) {
      return 0;
    }
    uStack_18 = lVar23;
    local_20 = FUN_004d1800(param_1[2],param_1[4],0xb6,uVar17,param_3,lVar38,lVar25);
    if (local_20 == 0) {
      return 0;
    }
    lVar23 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,local_40,lStack_38,2,&local_20);
    if (lVar23 == 0) {
      return 0;
    }
    lVar23 = FUN_004d1720(param_1[2],param_1[4],5,uVar17,lVar23,lVar36);
    if (lVar23 == 0) {
      return 0;
    }
    lVar34 = FUN_004d1720(param_1[2],param_1[4],1,uVar17,lVar34,lVar35);
    if (lVar34 == 0) {
      return 0;
    }
    lVar23 = FUN_004d1720(param_1[2],param_1[4],1,uVar17,lVar34,lVar23);
    if (lVar23 == 0) {
      return 0;
    }
    goto LAB_003eb1d0;
  }
  uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar17 = *(undefined4 *)(param_2 + 0x44);
  uVar15 = FUN_0050b4a0(uVar17);
  uVar13 = *(undefined4 *)(param_2 + 0x44);
  thunk_FUN_004cd4c0(&local_20);
  if (uVar15 != 0) {
    uVar14 = (uVar15 - 0x10 & 0xfffffff0) + 0x10;
    if (uVar15 - 1 < 0xf) {
      uVar14 = 0;
    }
    else {
      uStack_18 = 0xf0f0f0f0b0b0b0b;
      local_20 = 0x707070703030303;
      if (uVar15 == uVar14) goto LAB_003eadec;
    }
    uVar1 = uVar14 + 1;
    cVar7 = (char)uVar14;
    abStack_26[(ulong)uVar14 + 6] = cVar7 + 3;
    if (uVar1 < uVar15) {
      uVar2 = uVar14 + 2;
      abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
      if (uVar2 < uVar15) {
        uVar1 = uVar14 + 3;
        abStack_26[(ulong)uVar2 + 6] = (byte)uVar2 | 3;
        if (uVar1 < uVar15) {
          abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
          if (uVar14 + 4 < uVar15) {
            uVar1 = uVar14 + 5;
            abStack_26[(ulong)(uVar14 + 4) + 6] = cVar7 + 7;
            if (uVar1 < uVar15) {
              uVar2 = uVar14 + 6;
              abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
              if (uVar2 < uVar15) {
                uVar1 = uVar14 + 7;
                abStack_26[(ulong)uVar2 + 6] = (byte)uVar2 | 3;
                if (uVar1 < uVar15) {
                  abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
                  if (uVar14 + 8 < uVar15) {
                    uVar1 = uVar14 + 9;
                    abStack_26[(ulong)(uVar14 + 8) + 6] = cVar7 + 0xb;
                    if (uVar1 < uVar15) {
                      uVar2 = uVar14 + 10;
                      abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
                      if (uVar2 < uVar15) {
                        uVar1 = uVar14 + 0xb;
                        abStack_26[(ulong)uVar2 + 6] = (byte)uVar2 | 3;
                        if (uVar1 < uVar15) {
                          abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
                          if (uVar14 + 0xc < uVar15) {
                            uVar1 = uVar14 + 0xd;
                            abStack_26[(ulong)(uVar14 + 0xc) + 6] = cVar7 + 0xf;
                            if (uVar1 < uVar15) {
                              uVar14 = uVar14 + 0xe;
                              abStack_26[(ulong)uVar1 + 6] = (byte)uVar1 | 3;
                              if (uVar14 < uVar15) {
                                abStack_26[(ulong)uVar14 + 6] = (byte)uVar14 | 3;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003eadec:
  lVar23 = FUN_004c0c80(param_1[2],param_1[4],5,uVar13,param_2,param_3);
  if (lVar23 == 0) {
    return 0;
  }
  lVar34 = thunk_FUN_004d1400(param_1[2],param_1[4],uVar13,local_20,uStack_18,lVar23);
  if (lVar34 == 0) {
    return 0;
  }
  lVar35 = FUN_004c0c80(param_1[2],param_1[4],10,uVar13,param_2,lVar23);
  if (lVar35 == 0) {
    return 0;
  }
  lVar35 = thunk_FUN_004d1400(param_1[2],param_1[4],uVar13,local_20,uStack_18,lVar35);
  if (lVar35 == 0) {
    return 0;
  }
  lVar23 = FUN_004c0c80(param_1[2],param_1[4],10,uVar13,param_3,lVar23);
  if (lVar23 == 0) {
    return 0;
  }
  lVar23 = thunk_FUN_004d1400(param_1[2],param_1[4],uVar13,local_20,uStack_18,lVar23);
  if (lVar23 == 0) {
    return 0;
  }
  lVar36 = FUN_003e9140(param_1,param_2);
  if (lVar36 == 0) {
    return 0;
  }
  lVar37 = FUN_003e9140(param_1,param_3);
  if (lVar37 == 0) {
    return 0;
  }
  uVar13 = *(undefined4 *)(lVar36 + 0x44);
  switch(uVar16 - 5) {
  case 0:
    local_20 = FUN_004c0c80(param_1[2],param_1[4],5,uVar13,lVar36,lVar37);
    if (local_20 == 0) {
      return 0;
    }
    goto LAB_003eaf08;
  case 1:
    uVar33 = 0xbff0000000000000;
    goto LAB_003eb620;
  case 2:
    lVar38 = lVar37;
    goto LAB_003eba8c;
  case 3:
    local_20 = FUN_004c0c80(param_1[2],param_1[4],0xa1,uVar13,lVar36,lVar37);
    break;
  case 4:
    local_20 = FUN_004c0c80(param_1[2],param_1[4],0x9f,uVar13,lVar36,lVar37);
    break;
  default:
    local_20 = FUN_003e98c0(param_1,lVar37,lVar36);
    break;
  case 7:
    lVar38 = lVar36;
LAB_003eba8c:
    local_20 = FUN_003e95e0(param_1,lVar36,lVar37,lVar38);
    break;
  case 8:
    lVar38 = FUN_003e92e0(0,0x3ff0000000000000,0,0xbff0000000000000,param_1,lVar37,lVar37);
    if (lVar38 == 0) {
      return 0;
    }
    uVar20 = *(undefined4 *)(lVar37 + 0x44);
    uVar19 = FUN_0050b4a0(uVar20);
    uVar20 = FUN_0050b460(uVar20);
    lVar24 = FUN_003ed560(0x4008000000000000,param_1,uVar19,uVar20);
    if (lVar24 == 0) {
      return 0;
    }
    uVar20 = *(undefined4 *)(lVar37 + 0x44);
    uVar19 = FUN_0050b4a0(uVar20);
    uVar21 = FUN_0050b460(uVar20);
    lVar25 = FUN_003ed560(0xc028000000000000,param_1,uVar19,uVar21);
    if (lVar25 == 0) {
      return 0;
    }
    lVar25 = FUN_004c0c80(param_1[2],param_1[4],5,uVar20,lVar37,lVar25);
    if (lVar25 == 0) {
      return 0;
    }
    lVar24 = FUN_004c0c80(param_1[2],param_1[4],1,uVar20,lVar24,lVar25);
    if (lVar24 == 0) {
      return 0;
    }
    uVar20 = *(undefined4 *)(lVar37 + 0x44);
    lVar25 = FUN_004c0c80(param_1[2],param_1[4],5,uVar20,lVar37,lVar37);
    if (lVar25 == 0) {
      return 0;
    }
    uVar19 = FUN_0050b4a0(uVar20);
    uVar21 = FUN_0050b460(uVar20);
    lVar26 = FUN_003ed560(0x4030000000000000,param_1,uVar19,uVar21);
    if (lVar26 == 0) {
      return 0;
    }
    lVar25 = FUN_004c0c80(param_1[2],param_1[4],5,uVar20,lVar25,lVar26);
    if (lVar25 == 0) {
      return 0;
    }
    lVar24 = FUN_004c0c80(param_1[2],param_1[4],1,uVar20,lVar24,lVar25);
    if (lVar24 == 0) {
      return 0;
    }
    lVar24 = FUN_004c0c80(param_1[2],param_1[4],5,*(undefined4 *)(lVar37 + 0x44),lVar37,lVar24);
    if (lVar24 == 0) {
      return 0;
    }
    lVar25 = FUN_004c0be0(param_1[2],param_1[4],0x6d,uVar13,lVar37);
    if (lVar25 == 0) {
      return 0;
    }
    lVar25 = FUN_003e92e0(0,0x3ff0000000000000,0xbff0000000000000,param_1,lVar25,lVar37);
    if (lVar25 == 0) {
      return 0;
    }
    uVar13 = *(undefined4 *)(lVar37 + 0x44);
    uVar20 = FUN_0050b4a0(uVar13);
    uVar19 = FUN_0050b460(uVar13);
    lVar26 = FUN_003ed560(0x3fd0000000000000,param_1,uVar20,uVar19);
    if (lVar26 == 0) {
      return 0;
    }
    uVar33 = param_1[4];
    uVar39 = param_1[2];
    uVar13 = FUN_0050b400(uVar13,1);
    lVar26 = thunk_FUN_004d33e0(uVar39,uVar33,0x1a,uVar13,0xe,lVar37,lVar26);
    if (lVar26 == 0) {
      return 0;
    }
    uVar13 = *(undefined4 *)(lVar36 + 0x44);
    uVar20 = FUN_0050b4a0(uVar13);
    uVar19 = FUN_0050b460(uVar13);
    lVar27 = FUN_003ed560(0x3fe0000000000000,param_1,uVar20,uVar19);
    if (lVar27 == 0) {
      return 0;
    }
    uVar33 = param_1[4];
    uVar39 = param_1[2];
    uVar13 = FUN_0050b400(uVar13,1);
    lVar27 = thunk_FUN_004d33e0(uVar39,uVar33,0x1a,uVar13,0xd,lVar36,lVar27);
    if (lVar27 == 0) {
      return 0;
    }
    uVar13 = *(undefined4 *)(lVar24 + 0x44);
    lVar24 = FUN_004c0d20(param_1[2],param_1[4],0xb6,uVar13,lVar24,lVar25,lVar26);
    if (lVar24 == 0) {
      return 0;
    }
    lVar38 = FUN_004c0d20(param_1[2],param_1[4],0xb6,uVar13,lVar24,lVar38,lVar27);
    if (lVar38 == 0) {
      return 0;
    }
    uVar13 = *(undefined4 *)(lVar36 + 0x44);
    uVar20 = FUN_0050b4a0(uVar13);
    uVar13 = FUN_0050b460(uVar13);
    lVar24 = FUN_003ed560(0xbff0000000000000,param_1,uVar20,uVar13);
    if (lVar24 == 0) {
      return 0;
    }
    uVar13 = *(undefined4 *)(lVar36 + 0x44);
    uVar20 = FUN_0050b4a0(uVar13);
    uVar19 = FUN_0050b460(uVar13);
    lVar25 = FUN_003ed560(0x4000000000000000,param_1,uVar20,uVar19);
    if (lVar25 == 0) {
      return 0;
    }
    lVar25 = FUN_004c0c80(param_1[2],param_1[4],5,uVar13,lVar36,lVar25);
    if (lVar25 == 0) {
      return 0;
    }
    lVar24 = FUN_004c0c80(param_1[2],param_1[4],1,uVar13,lVar24,lVar25);
    if (lVar24 == 0) {
      return 0;
    }
    lVar38 = FUN_004c0c80(param_1[2],param_1[4],5,*(undefined4 *)(lVar38 + 0x44),lVar38,lVar24);
    if (lVar38 == 0) {
      return 0;
    }
    local_20 = FUN_004c0c80(param_1[2],param_1[4],1,*(undefined4 *)(lVar37 + 0x44),lVar38,lVar37);
    break;
  case 9:
    lVar38 = FUN_003e92e0(0,0xbff0000000000000,0x3ff0000000000000,param_1,lVar36,lVar37);
    if (lVar38 == 0) {
      return 0;
    }
    local_20 = FUN_004c0be0(param_1[2],param_1[4],0x95,uVar13,lVar38);
    break;
  case 10:
    uVar33 = 0xc000000000000000;
LAB_003eb620:
    local_20 = FUN_003e92e0(0,0x3ff0000000000000,0x3ff0000000000000,uVar33,param_1,lVar36,lVar37);
    break;
  case 0xb:
    local_20 = FUN_003e9c80(param_1,lVar36,lVar37,lVar37);
    break;
  case 0xc:
    local_20 = FUN_003e9c80(param_1,lVar37,lVar36,lVar37);
    break;
  case 0xd:
    local_20 = FUN_003e98c0(param_1,lVar36,lVar37);
  }
  if (local_20 == 0) {
    return 0;
  }
LAB_003eaf08:
  uStack_18 = FUN_003ed560(0x3ff0000000000000,param_1,uVar10,1);
  if (uStack_18 == 0) {
    return 0;
  }
  thunk_FUN_004cd620(&local_30);
  if (uVar10 != 0) {
    uVar16 = (uVar10 - 0x10 & 0xfffffff0) + 0x10;
    if (uVar10 - 1 < 0xf) {
      uVar16 = 0;
    }
    else {
      _local_30 = 0x100000001000000;
      _auStack_28 = 0x100000001000000;
      if (uVar10 == uVar16) goto LAB_003eb104;
    }
    uVar15 = uVar16 + 1;
    auStack_2f[(ulong)uVar16 - 1] = 0;
    if (uVar15 < uVar10) {
      auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
      if (uVar16 + 2 < uVar10) {
        uVar15 = uVar16 + 3;
        auStack_2f[(ulong)(uVar16 + 2) - 1] = 0;
        if (uVar15 < uVar10) {
          auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
          if (uVar16 + 4 < uVar10) {
            uVar15 = uVar16 + 5;
            auStack_2f[(ulong)(uVar16 + 4) - 1] = 0;
            if (uVar15 < uVar10) {
              auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
              if (uVar16 + 6 < uVar10) {
                uVar15 = uVar16 + 7;
                auStack_2f[(ulong)(uVar16 + 6) - 1] = 0;
                if (uVar15 < uVar10) {
                  auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
                  if (uVar16 + 8 < uVar10) {
                    uVar15 = uVar16 + 9;
                    auStack_2f[(ulong)(uVar16 + 8) - 1] = 0;
                    if (uVar15 < uVar10) {
                      auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
                      if (uVar16 + 10 < uVar10) {
                        uVar15 = uVar16 + 0xb;
                        auStack_2f[(ulong)(uVar16 + 10) - 1] = 0;
                        if (uVar15 < uVar10) {
                          auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
                          if (uVar16 + 0xc < uVar10) {
                            uVar15 = uVar16 + 0xd;
                            auStack_2f[(ulong)(uVar16 + 0xc) - 1] = 0;
                            if (uVar15 < uVar10) {
                              uVar16 = uVar16 + 0xe;
                              auStack_2f[(ulong)uVar15 - 1] = (uVar15 & 3) == 3;
                              if (uVar16 < uVar10) {
                                auStack_2f[(ulong)uVar16 - 1] = (uVar16 & 3) == 3;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003eb104:
  lVar38 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar17,_local_30,_auStack_28,2,&local_20);
  if ((((lVar38 != 0) &&
       (lVar34 = FUN_004c0c80(param_1[2],param_1[4],5,uVar17,lVar34,lVar38), lVar34 != 0)) &&
      ((lVar35 = FUN_004c0c80(param_1[2],param_1[4],5,uVar17,lVar35,lVar36), lVar35 != 0 &&
       ((lVar34 = FUN_004c0c80(param_1[2],param_1[4],1,uVar17,lVar34,lVar35), lVar34 != 0 &&
        (lVar23 = FUN_004c0c80(param_1[2],param_1[4],5,uVar17,lVar23,lVar37), lVar23 != 0)))))) &&
     (lVar23 = FUN_004c0c80(param_1[2],param_1[4],1,uVar17,lVar34,lVar23), lVar23 != 0)) {
LAB_003eb1d0:
    cVar7 = FUN_003ed520(uVar12 & 0x3f);
    if (cVar7 != '\0') {
      lVar23 = FUN_004c0be0(param_1[2],param_1[4],0x2c,uVar11,lVar23);
joined_r0x003ea26c:
      if (lVar23 == 0) {
        return 0;
      }
    }
LAB_003ea270:
    if (*(int *)(lVar23 + 0x48) == 0x43) {
      return lVar23;
    }
    lVar23 = FUN_003e8e80(param_1,lVar23);
    if (lVar23 != 0) {
      uVar12 = *(uint *)*param_1;
      uVar10 = FUN_0050b4a0(*(undefined4 *)(lVar23 + 0x44));
      uVar11 = *(undefined4 *)(lVar23 + 0x44);
      thunk_FUN_004cd620(&local_30);
      uVar17 = (undefined4)((ulong)_local_30 >> 0x20);
      switch(uVar12 & 0x3f) {
      case 1:
      case 8:
        _local_30 = CONCAT44(uVar17,0x1000000);
        break;
      default:
        return lVar23;
      case 6:
      case 10:
      case 0x20:
        _local_30 = CONCAT44(uVar17,0x1000000);
        _local_30 = CONCAT53(stack0xffffffffffffffd3,0x10000);
        _local_30 = CONCAT62(stack0xffffffffffffffd2,0x100);
        break;
      case 7:
      case 0xb:
      case 0x21:
        _local_30 = CONCAT44(uVar17,0x1000000);
        _local_30 = CONCAT53(stack0xffffffffffffffd3,0x10000);
      }
      if (4 < uVar10) {
        if (uVar10 < 9) {
          uVar12 = 4;
        }
        else {
          uVar4 = auStack_2f[0];
          uVar5 = auStack_2f[1];
          uVar6 = auStack_2f[2];
          uVar16 = _local_30;
          _local_30 = (uint5)_local_30;
          _local_30 = CONCAT17(uVar6,CONCAT16(uVar5,CONCAT15(uVar4,_local_30)));
          if (uVar10 - 3 < 10) {
            uVar12 = 8;
          }
          else {
            _auStack_28 = CONCAT44(abStack_26._2_4_,uVar16);
            if (uVar10 - 3 < 0xe) {
              uVar12 = 0xc;
            }
            else {
              uVar12 = 0x10;
              _auStack_28 = (uint5)uVar16;
              _auStack_28 = CONCAT17(uVar6,CONCAT16(uVar5,CONCAT15(uVar4,_auStack_28)));
            }
          }
        }
        uVar16 = uVar12 + 1;
        auStack_2f[(ulong)uVar12 - 1] = auStack_2f[(ulong)(uVar12 - 4) - 1];
        if (uVar16 < uVar10) {
          uVar15 = uVar12 + 2;
          auStack_2f[(ulong)uVar16 - 1] = auStack_2f[(ulong)(uVar12 - 3) - 1];
          if (uVar15 < uVar10) {
            uVar14 = uVar12 + 3;
            auStack_2f[(ulong)uVar15 - 1] = auStack_2f[(ulong)(uVar12 - 2) - 1];
            if (uVar14 < uVar10) {
              uVar1 = uVar12 + 4;
              auStack_2f[(ulong)uVar14 - 1] = auStack_2f[(ulong)(uVar12 - 1) - 1];
              if (uVar1 < uVar10) {
                uVar2 = uVar12 + 5;
                auStack_2f[(ulong)uVar1 - 1] = auStack_2f[(ulong)uVar12 - 1];
                if (uVar2 < uVar10) {
                  uVar3 = uVar12 + 6;
                  auStack_2f[(ulong)uVar2 - 1] = auStack_2f[(ulong)uVar16 - 1];
                  if (uVar3 < uVar10) {
                    uVar16 = uVar12 + 7;
                    auStack_2f[(ulong)uVar3 - 1] = auStack_2f[(ulong)uVar15 - 1];
                    if (uVar16 < uVar10) {
                      auStack_2f[(ulong)uVar16 - 1] = auStack_2f[(ulong)uVar14 - 1];
                      if (uVar12 + 8 < uVar10) {
                        auStack_2f[(ulong)(uVar12 + 8) - 1] = auStack_2f[(ulong)uVar1 - 1];
                        if (uVar12 + 9 < uVar10) {
                          auStack_2f[(ulong)(uVar12 + 9) - 1] = auStack_2f[(ulong)uVar2 - 1];
                          if (uVar12 + 10 < uVar10) {
                            auStack_2f[(ulong)(uVar12 + 10) - 1] = auStack_2f[(ulong)uVar3 - 1];
                            if (uVar12 + 0xb < uVar10) {
                              auStack_2f[(ulong)(uVar12 + 0xb) - 1] = auStack_2f[(ulong)uVar16 - 1];
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar18 = FUN_0050b460(uVar11);
      if (iVar18 == 1) {
        uVar8 = FUN_004cd3a0(0,param_1[2]);
        uVar9 = FUN_004cd3a0(0x3ff0000000000000,param_1[2]);
        local_20 = CONCAT26(uVar9,CONCAT42(CONCAT22(uVar8,uVar8),uVar8));
        uStack_18 = CONCAT26(uVar9,CONCAT42(CONCAT22(uVar8,uVar8),uVar8));
        lStack_38 = thunk_FUN_004cca80(param_1[2],param_1[4],uVar11,uVar10,&local_20);
      }
      else {
        uVar17 = FUN_004cd3c0(0,param_1[2]);
        local_4 = FUN_004cd3c0(0x3ff0000000000000,param_1[2]);
        local_20 = CONCAT44(uVar17,uVar17);
        uStack_18 = CONCAT44(local_4,uVar17);
        local_10 = uVar17;
        local_c = uVar17;
        local_8 = uVar17;
        lStack_38 = thunk_FUN_004ccce0(param_1[2],param_1[4],uVar11,uVar10,&local_20);
      }
      if (lStack_38 != 0) {
        local_40 = lVar23;
        lVar23 = thunk_FUN_004d0fa0(param_1[2],param_1[4],uVar11,_local_30,_auStack_28,2);
        if (lVar23 != 0) {
          return lVar23;
        }
      }
    }
  }
  return 0;
}

