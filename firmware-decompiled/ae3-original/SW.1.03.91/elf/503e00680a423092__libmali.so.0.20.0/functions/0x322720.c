// 功能：功能未能确认；可见将 0x80 写入 puVar36 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00322720
// address: 0x322720
// body: available
// range: 0x322720-0x322db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322720(long param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined3 uVar24;
  undefined3 uVar25;
  undefined3 uVar26;
  undefined3 uVar27;
  undefined3 uVar28;
  undefined3 uVar29;
  undefined3 uVar30;
  bool bVar31;
  int iVar32;
  undefined8 *puVar33;
  long lVar34;
  long lVar35;
  undefined3 *puVar36;
  undefined2 *puVar37;
  undefined8 *puVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  ushort *puVar42;
  long *plVar43;
  ushort *puVar44;
  long *local_2d0;
  ushort local_2a0;
  ushort local_29e [3];
  undefined2 local_298;
  undefined2 local_296;
  undefined3 local_278 [25];
  undefined2 local_214;
  undefined2 local_212;
  undefined2 local_210;
  undefined2 local_20e;
  undefined2 local_20c;
  undefined2 local_20a;
  undefined2 local_208;
  undefined2 local_206;
  undefined2 local_190;
  undefined2 local_18e;
  undefined2 local_18c;
  undefined2 local_18a;
  undefined2 local_188;
  undefined2 local_186;
  undefined2 local_184;
  undefined2 local_182;
  undefined2 local_10c;
  undefined2 local_10a;
  undefined2 local_108;
  undefined2 local_106;
  undefined2 local_104;
  undefined2 local_102;
  undefined2 local_100;
  undefined2 local_fe;
  undefined2 local_fc;
  undefined2 local_fa;
  undefined2 local_f8;
  undefined2 local_f6;
  undefined2 local_f4;
  undefined2 local_f2;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  
  memset(&local_298,0,0x294);
  local_298 = 0x80;
  local_296 = 0x80;
  local_214 = 0x40;
  puVar38 = (undefined8 *)(param_1 + 0x874f0);
  local_212 = 0x40;
  puVar36 = local_278;
  local_210 = 0xc0;
  lVar40 = 1;
  local_20e = 0x40;
  local_20c = 0x40;
  local_20a = 0xc0;
  local_208 = 0xc0;
  local_206 = 0xc0;
  local_190 = 0x60;
  local_18e = 0x20;
  local_18c = 0xe0;
  local_18a = 0x60;
  local_188 = 0x20;
  local_186 = 0xa0;
  local_184 = 0xa0;
  local_182 = 0xe0;
  local_10c = 0x90;
  local_10a = 0x50;
  local_108 = 0x70;
  local_106 = 0xb0;
  local_104 = 0xd0;
  local_102 = 0x90;
  local_100 = 0x50;
  local_fe = 0x30;
  local_fc = 0x30;
  local_fa = 0xd0;
  local_f8 = 0x10;
  local_f6 = 0x70;
  local_f4 = 0xb0;
  local_f2 = 0xf0;
  local_f0 = 0xf0;
  local_ee = 0x10;
  local_88 = 0x90;
  local_86 = 0x90;
  local_84 = 0x70;
  local_82 = 0x50;
  local_80 = 0x50;
  local_7e = 0xa0;
  local_7c = 0xc0;
  local_7a = 0x70;
  local_78 = 0x30;
  local_76 = 0x60;
  local_74 = 0xa0;
  local_72 = 0xd0;
  local_70 = 0xd0;
  local_6e = 0xb0;
  local_6c = 0xb0;
  local_6a = 0x30;
  local_68 = 0x60;
  local_66 = 0xe0;
  local_64 = 0x80;
  local_62 = 0x10;
  local_60 = 0x40;
  local_5e = 0x20;
  local_5c = 0x20;
  local_5a = 0xc0;
  local_56 = 0x80;
  local_54 = 0xf0;
  local_52 = 0x40;
  local_50 = 0xe0;
  local_4e = 0xf0;
  local_4c = 0x10;
  while( true ) {
    *(undefined2 *)(puVar36 + 0x18) = 0x80;
    *(undefined2 *)((long)puVar36 + 0x62) = 0x80;
    iVar32 = FUN_003a5c80(param_1 + 0x872d8,puVar38,0x84,6);
    if (iVar32 != 0) {
      return;
    }
    puVar33 = (undefined8 *)*puVar38;
    uVar8 = *(undefined2 *)((long)puVar36 + -0x1e);
    uVar30 = puVar36[-8];
    uVar1 = *(undefined2 *)(puVar36 + -7);
    uVar10 = *(undefined2 *)((long)puVar36 + -0x1a);
    uVar14 = *(undefined2 *)((long)puVar36 + -0xe);
    uVar24 = puVar36[-4];
    uVar4 = *(undefined2 *)(puVar36 + -3);
    uVar16 = *(undefined2 *)((long)puVar36 + -10);
    uVar18 = *(undefined2 *)((long)puVar36 + -6);
    uVar25 = puVar36[-2];
    uVar6 = *(undefined2 *)(puVar36 + -1);
    uVar20 = *(undefined2 *)((long)puVar36 + -2);
    uVar9 = *(undefined2 *)((long)puVar36 + 2);
    uVar28 = *puVar36;
    uVar2 = *(undefined2 *)(puVar36 + 1);
    uVar11 = *(undefined2 *)((long)puVar36 + 6);
    uVar12 = *(undefined2 *)((long)puVar36 + 10);
    uVar29 = puVar36[2];
    uVar3 = *(undefined2 *)(puVar36 + 3);
    uVar13 = *(undefined2 *)((long)puVar36 + 0xe);
    uVar15 = *(undefined2 *)((long)puVar36 + 0x12);
    uVar26 = puVar36[4];
    uVar5 = *(undefined2 *)(puVar36 + 5);
    uVar17 = *(undefined2 *)((long)puVar36 + 0x16);
    uVar19 = *(undefined2 *)((long)puVar36 + 0x1a);
    uVar27 = puVar36[6];
    uVar7 = *(undefined2 *)(puVar36 + 7);
    uVar21 = *(undefined2 *)((long)puVar36 + 0x1e);
    uVar22 = *(undefined4 *)(puVar36 + 0x18);
    puVar33[1] = CONCAT17((char)((ushort)*(undefined2 *)((long)puVar36 + -0x12) >> 8),
                          CONCAT16((char)*(undefined2 *)((long)puVar36 + -0x12),
                                   CONCAT15((char)((ushort)*(undefined2 *)(puVar36 + -5) >> 8),
                                            CONCAT14((char)*(undefined2 *)(puVar36 + -5),
                                                     CONCAT13((char)((ushort)*(undefined2 *)
                                                                              ((long)puVar36 + -0x16
                                                                              ) >> 8),puVar36[-6])))
                                  ));
    *puVar33 = CONCAT17((char)((ushort)uVar10 >> 8),
                        CONCAT16((char)uVar10,
                                 CONCAT15((char)((ushort)uVar1 >> 8),
                                          CONCAT14((char)uVar1,
                                                   CONCAT13((char)((ushort)uVar8 >> 8),uVar30)))));
    puVar33[7] = CONCAT17((char)((ushort)uVar21 >> 8),
                          CONCAT16((char)uVar21,
                                   CONCAT15((char)((ushort)uVar7 >> 8),
                                            CONCAT14((char)uVar7,
                                                     CONCAT13((char)((ushort)uVar19 >> 8),uVar27))))
                         );
    puVar33[6] = CONCAT17((char)((ushort)uVar17 >> 8),
                          CONCAT16((char)uVar17,
                                   CONCAT15((char)((ushort)uVar5 >> 8),
                                            CONCAT14((char)uVar5,
                                                     CONCAT13((char)((ushort)uVar15 >> 8),uVar26))))
                         );
    puVar33[5] = CONCAT17((char)((ushort)uVar13 >> 8),
                          CONCAT16((char)uVar13,
                                   CONCAT15((char)((ushort)uVar3 >> 8),
                                            CONCAT14((char)uVar3,
                                                     CONCAT13((char)((ushort)uVar12 >> 8),uVar29))))
                         );
    puVar33[4] = CONCAT17((char)((ushort)uVar11 >> 8),
                          CONCAT16((char)uVar11,
                                   CONCAT15((char)((ushort)uVar2 >> 8),
                                            CONCAT14((char)uVar2,
                                                     CONCAT13((char)((ushort)uVar9 >> 8),uVar28)))))
    ;
    puVar33[3] = CONCAT17((char)((ushort)uVar20 >> 8),
                          CONCAT16((char)uVar20,
                                   CONCAT15((char)((ushort)uVar6 >> 8),
                                            CONCAT14((char)uVar6,
                                                     CONCAT13((char)((ushort)uVar18 >> 8),uVar25))))
                         );
    puVar33[2] = CONCAT17((char)((ushort)uVar16 >> 8),
                          CONCAT16((char)uVar16,
                                   CONCAT15((char)((ushort)uVar4 >> 8),
                                            CONCAT14((char)uVar4,
                                                     CONCAT13((char)((ushort)uVar14 >> 8),uVar24))))
                         );
    uVar4 = *(undefined2 *)((long)puVar36 + 0x22);
    uVar25 = puVar36[8];
    uVar1 = *(undefined2 *)(puVar36 + 9);
    uVar5 = *(undefined2 *)((long)puVar36 + 0x26);
    uVar6 = *(undefined2 *)((long)puVar36 + 0x2a);
    uVar26 = puVar36[10];
    uVar2 = *(undefined2 *)(puVar36 + 0xb);
    uVar7 = *(undefined2 *)((long)puVar36 + 0x2e);
    uVar8 = *(undefined2 *)((long)puVar36 + 0x32);
    uVar24 = puVar36[0xc];
    uVar3 = *(undefined2 *)(puVar36 + 0xd);
    uVar9 = *(undefined2 *)((long)puVar36 + 0x36);
    puVar33[0xb] = CONCAT17((char)((ushort)*(undefined2 *)((long)puVar36 + 0x3e) >> 8),
                            CONCAT16((char)*(undefined2 *)((long)puVar36 + 0x3e),
                                     CONCAT15((char)((ushort)*(undefined2 *)(puVar36 + 0xf) >> 8),
                                              CONCAT14((char)*(undefined2 *)(puVar36 + 0xf),
                                                       CONCAT13((char)((ushort)*(undefined2 *)
                                                                                ((long)puVar36 +
                                                                                0x3a) >> 8),
                                                                puVar36[0xe])))));
    puVar33[10] = CONCAT17((char)((ushort)uVar9 >> 8),
                           CONCAT16((char)uVar9,
                                    CONCAT15((char)((ushort)uVar3 >> 8),
                                             CONCAT14((char)uVar3,
                                                      CONCAT13((char)((ushort)uVar8 >> 8),uVar24))))
                          );
    puVar33[9] = CONCAT17((char)((ushort)uVar7 >> 8),
                          CONCAT16((char)uVar7,
                                   CONCAT15((char)((ushort)uVar2 >> 8),
                                            CONCAT14((char)uVar2,
                                                     CONCAT13((char)((ushort)uVar6 >> 8),uVar26)))))
    ;
    puVar33[8] = CONCAT17((char)((ushort)uVar5 >> 8),
                          CONCAT16((char)uVar5,
                                   CONCAT15((char)((ushort)uVar1 >> 8),
                                            CONCAT14((char)uVar1,
                                                     CONCAT13((char)((ushort)uVar4 >> 8),uVar25)))))
    ;
    uVar5 = *(undefined2 *)((long)puVar36 + 0x42);
    uVar24 = puVar36[0x10];
    uVar1 = *(undefined2 *)(puVar36 + 0x11);
    uVar6 = *(undefined2 *)((long)puVar36 + 0x46);
    uVar7 = *(undefined2 *)((long)puVar36 + 0x4a);
    uVar25 = puVar36[0x12];
    uVar2 = *(undefined2 *)(puVar36 + 0x13);
    uVar8 = *(undefined2 *)((long)puVar36 + 0x4e);
    uVar9 = *(undefined2 *)((long)puVar36 + 0x52);
    uVar26 = puVar36[0x14];
    uVar3 = *(undefined2 *)(puVar36 + 0x15);
    uVar10 = *(undefined2 *)((long)puVar36 + 0x56);
    uVar11 = *(undefined2 *)((long)puVar36 + 0x5a);
    uVar27 = puVar36[0x16];
    uVar4 = *(undefined2 *)(puVar36 + 0x17);
    uVar12 = *(undefined2 *)((long)puVar36 + 0x5e);
    *(undefined4 *)(puVar33 + 0x10) = uVar22;
    puVar33[0xd] = CONCAT17((char)((ushort)uVar8 >> 8),
                            CONCAT16((char)uVar8,
                                     CONCAT15((char)((ushort)uVar2 >> 8),
                                              CONCAT14((char)uVar2,
                                                       CONCAT13((char)((ushort)uVar7 >> 8),uVar25)))
                                    ));
    puVar33[0xc] = CONCAT17((char)((ushort)uVar6 >> 8),
                            CONCAT16((char)uVar6,
                                     CONCAT15((char)((ushort)uVar1 >> 8),
                                              CONCAT14((char)uVar1,
                                                       CONCAT13((char)((ushort)uVar5 >> 8),uVar24)))
                                    ));
    puVar33[0xf] = CONCAT17((char)((ushort)uVar12 >> 8),
                            CONCAT16((char)uVar12,
                                     CONCAT15((char)((ushort)uVar4 >> 8),
                                              CONCAT14((char)uVar4,
                                                       CONCAT13((char)((ushort)uVar11 >> 8),uVar27))
                                             )));
    puVar33[0xe] = CONCAT17((char)((ushort)uVar10 >> 8),
                            CONCAT16((char)uVar10,
                                     CONCAT15((char)((ushort)uVar3 >> 8),
                                              CONCAT14((char)uVar3,
                                                       CONCAT13((char)((ushort)uVar9 >> 8),uVar26)))
                                    ));
    if (lVar40 == 5) break;
    puVar38 = puVar38 + 2;
    lVar40 = lVar40 + 1;
    puVar36 = puVar36 + 0x21;
  }
  local_2d0 = (long *)(param_1 + 0x87540);
  uVar41 = 1;
LAB_00322ac0:
  uVar39 = uVar41 & 3;
  puVar44 = &local_2a0;
  if (uVar39 == 2) {
    bVar31 = true;
    bVar23 = true;
    puVar42 = local_29e;
  }
  else {
    puVar42 = &local_2a0;
    if (uVar39 == 3) {
      bVar31 = false;
      bVar23 = true;
      puVar44 = local_29e;
    }
    else if (uVar39 == 1) {
      bVar23 = false;
      bVar31 = true;
      puVar44 = local_29e;
    }
    else {
      bVar31 = false;
      bVar23 = false;
      puVar42 = local_29e;
    }
  }
  lVar40 = 1;
  puVar37 = &local_298;
  plVar43 = local_2d0;
  do {
    iVar32 = FUN_003a5c80(param_1 + 0x872d8,plVar43,0x84,6);
    if (iVar32 != 0) {
      return;
    }
    lVar35 = 0;
    lVar34 = *plVar43;
    if (uVar41 < 4) {
      if (bVar31) {
        if (bVar23) {
          do {
            local_2a0 = *(ushort *)((long)puVar37 + lVar35);
            local_29e[0] = *(ushort *)((long)puVar37 + lVar35 + 2);
            *(uint *)(lVar34 + lVar35) =
                 0x100 - *puVar44 & 0xffff | (0x100 - (uint)*puVar42) * 0x10000;
            lVar35 = lVar35 + 4;
          } while (lVar35 != 0x80);
        }
        else {
          do {
            local_2a0 = *(ushort *)((long)puVar37 + lVar35);
            local_29e[0] = *(ushort *)((long)puVar37 + lVar35 + 2);
            *(uint *)(lVar34 + lVar35) = (uint)*puVar44 | (0x100 - (uint)*puVar42) * 0x10000;
            lVar35 = lVar35 + 4;
          } while (lVar35 != 0x80);
        }
      }
      else if (bVar23) {
        do {
          local_2a0 = *(ushort *)((long)puVar37 + lVar35);
          local_29e[0] = *(ushort *)((long)puVar37 + lVar35 + 2);
          *(uint *)(lVar34 + lVar35) = 0x100 - *puVar44 & 0xffff | (uint)*puVar42 << 0x10;
          lVar35 = lVar35 + 4;
        } while (lVar35 != 0x80);
      }
      else {
        do {
          local_2a0 = *(ushort *)((long)puVar37 + lVar35);
          local_29e[0] = *(ushort *)((long)puVar37 + lVar35 + 2);
          *(uint *)(lVar34 + lVar35) = CONCAT22(*puVar42,*puVar44);
          lVar35 = lVar35 + 4;
        } while (lVar35 != 0x80);
      }
LAB_00322b60:
      *(undefined4 *)(lVar34 + 0x80) = *(undefined4 *)(puVar37 + 0x40);
    }
    else {
      if (bVar31) {
        if (bVar23) {
          do {
            local_2a0 = *(ushort *)((long)puVar37 + lVar35);
            local_29e[0] = 0x100 - *(short *)((long)puVar37 + lVar35 + 2);
            *(uint *)(lVar34 + lVar35) =
                 0x100 - *puVar44 & 0xffff | (0x100 - (uint)*puVar42) * 0x10000;
            lVar35 = lVar35 + 4;
          } while (lVar35 != 0x80);
        }
        else {
          do {
            local_2a0 = *(ushort *)((long)puVar37 + lVar35);
            local_29e[0] = 0x100 - *(short *)((long)puVar37 + lVar35 + 2);
            *(uint *)(lVar34 + lVar35) = (uint)*puVar44 | (0x100 - (uint)*puVar42) * 0x10000;
            lVar35 = lVar35 + 4;
          } while (lVar35 != 0x80);
        }
        goto LAB_00322b60;
      }
      if (bVar23) {
        do {
          local_2a0 = *(ushort *)((long)puVar37 + lVar35);
          local_29e[0] = 0x100 - *(short *)((long)puVar37 + lVar35 + 2);
          *(uint *)(lVar34 + lVar35) = 0x100 - *puVar44 & 0xffff | (uint)*puVar42 << 0x10;
          lVar35 = lVar35 + 4;
        } while (lVar35 != 0x80);
        goto LAB_00322b60;
      }
      do {
        local_2a0 = *(ushort *)((long)puVar37 + lVar35);
        local_29e[0] = 0x100 - *(short *)((long)puVar37 + lVar35 + 2);
        *(uint *)(lVar34 + lVar35) = CONCAT22(*puVar42,*puVar44);
        lVar35 = lVar35 + 4;
      } while (lVar35 != 0x80);
      *(undefined4 *)(lVar34 + 0x80) = *(undefined4 *)(puVar37 + 0x40);
    }
    if (lVar40 == 5) break;
    plVar43 = plVar43 + 2;
    lVar40 = lVar40 + 1;
    puVar37 = puVar37 + 0x42;
  } while( true );
  uVar41 = uVar41 + 1;
  if (uVar41 == 8) {
    return;
  }
  local_2d0 = local_2d0 + 10;
  goto LAB_00322ac0;
}

