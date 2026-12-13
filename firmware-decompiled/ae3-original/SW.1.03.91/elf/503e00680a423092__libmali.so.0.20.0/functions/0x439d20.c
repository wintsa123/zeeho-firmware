// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00439d20
// address: 0x439d20
// body: available
// range: 0x439d20-0x43b15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00439d20(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
            undefined8 *param_5,long param_6,long param_7,undefined8 param_8)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  undefined1 *local_178;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined8 uStack_8;
  
  lVar28 = param_5[2];
  uVar1 = *(undefined4 *)param_4;
  uVar5 = *(undefined4 *)(lVar28 + 0x44);
  cVar2 = *(char *)((long)param_4 + 0x1c);
  uVar9 = *param_5;
  iVar4 = FUN_0050b460(uVar5);
  if (iVar4 != 2) {
    uVar5 = FUN_0050b4a0(uVar5);
    uVar5 = FUN_0050b420(4,2,uVar5);
    lVar28 = FUN_004c0be0(param_1,param_2,0x2c,uVar5,lVar28);
    if (lVar28 == 0) {
      return 0;
    }
  }
  uVar5 = *(undefined4 *)(param_6 + 0x44);
  iVar4 = FUN_0050b460(uVar5);
  if (iVar4 != 2) {
    uVar5 = FUN_0050b4a0(uVar5);
    uVar5 = FUN_0050b420(4,2,uVar5);
    param_6 = FUN_004c0be0(param_1,param_2,0x2c,uVar5,param_6);
    if (param_6 == 0) {
      return 0;
    }
  }
  uVar5 = *(undefined4 *)(param_7 + 0x44);
  iVar4 = FUN_0050b460(uVar5);
  if (iVar4 != 2) {
    uVar5 = FUN_0050b4a0(uVar5);
    uVar5 = FUN_0050b420(4,2,uVar5);
    param_7 = FUN_004c0be0(param_1,param_2,0x2c,uVar5,param_7);
    if (param_7 == 0) {
      return 0;
    }
  }
  uVar5 = *(undefined4 *)(lVar28 + 0x44);
  uVar6 = FUN_0050b460(uVar5);
  uVar7 = FUN_0050b420(2,uVar6,1);
  uVar8 = FUN_0050b420(2,uVar6);
  iVar4 = FUN_0050b4a0(uVar5);
  lVar12 = lVar28;
  if (iVar4 == 4) {
    uVar27 = FUN_0050b480(uVar5);
    uVar5 = FUN_0050b420(uVar27,uVar6,3);
    FUN_004cd4e0(&local_10,3);
    lVar12 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar28);
  }
  lVar10 = FUN_004c0c80(param_1,param_2,1,*(undefined4 *)(lVar12 + 0x44),lVar12,param_6);
  if (lVar10 == 0) {
    return 0;
  }
  lVar11 = FUN_004c0c80(param_1,param_2,1,*(undefined4 *)(lVar12 + 0x44),lVar12,param_7);
  if (lVar11 == 0) {
    return 0;
  }
  cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x2b);
  if (cVar3 == '\0') {
    local_b0 = *(undefined4 *)(param_4 + 4);
    local_d0 = *param_4;
    uStack_c8 = param_4[1];
    local_c0 = param_4[2];
    uStack_b8 = param_4[3];
    lVar12 = FUN_00437f00(param_1,param_2,lVar12,uVar9);
    if (lVar12 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0be0(param_1,param_2,0x145,0x10202,lVar12);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0be0(param_1,param_2,0x38,0x10102,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b420(2,1,3);
    uStack_e = 0x201;
    local_10 = 0;
    uStack_f = 6;
    uStack_c = 0x102;
    lVar14 = thunk_FUN_004cca80(param_1,param_2,uVar5,3,&local_10);
    if (lVar14 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
    lVar15 = FUN_004ca5a0(param_1,param_2,1,1,uVar5);
    if (lVar15 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,0xa4,*(undefined4 *)(lVar15 + 0x44),lVar13,lVar15);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,0xb3,0x10102,lVar14,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0be0(param_1,param_2,0x2b,0x20002,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0be0(param_1,param_2,0x3c,uVar8,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_10);
    local_10 = 0;
    lVar14 = thunk_FUN_004d1400(param_1,param_2,uVar7,
                                (ulong)CONCAT25(uStack_a,CONCAT23(uStack_c,CONCAT21(uStack_e,
                                                  uStack_f))) << 8,uStack_8,lVar13);
    if (lVar14 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_10);
    local_10 = 1;
    lVar13 = thunk_FUN_004d1400(param_1,param_2,uVar7,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,1)))),uStack_8,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar15 = FUN_004ca5a0(param_1,param_2,3,1,uVar6);
    if (lVar15 == 0) {
      return 0;
    }
    lVar15 = FUN_004c0c80(param_1,param_2,0x6e,uVar7,lVar13,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar16 = FUN_004ca5a0(param_1,param_2,2,1,uVar6);
    if (lVar16 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,0xa4,uVar7,lVar13,lVar16);
    if (lVar13 == 0) {
      return 0;
    }
    lVar10 = FUN_00438040(param_1,param_2,lVar10,lVar13,lVar15,lVar14);
    if (lVar10 == 0) {
      return 0;
    }
    lVar11 = FUN_00438040(param_1,param_2,lVar11,lVar13,lVar15,lVar14);
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_00438040(param_1,param_2,lVar28,lVar13,lVar15,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,10,*(undefined4 *)(lVar14 + 0x44),lVar10,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar10 = FUN_004c0c80(param_1,param_2,10,*(undefined4 *)(lVar14 + 0x44),lVar11,lVar14);
  }
  else {
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar12 + 0x44),1);
    uVar7 = FUN_0050b460();
    lVar13 = FUN_004ca5a0(param_1,param_2,1,1,uVar7);
    if (lVar13 == 0) {
      return 0;
    }
    uVar7 = FUN_0050b460(uVar5);
    lVar14 = FUN_004ca5a0(param_1,param_2,2,1,uVar7);
    if (lVar14 == 0) {
      return 0;
    }
    uVar7 = FUN_0050b460(uVar5);
    lVar15 = FUN_004ca5a0(param_1,param_2,3,1,uVar7);
    if (lVar15 == 0) {
      return 0;
    }
    uVar7 = FUN_0050b460(uVar5);
    lVar16 = FUN_004ca5a0(param_1,param_2,4,1,uVar7);
    if (lVar16 == 0) {
      return 0;
    }
    uVar7 = FUN_0050b460(uVar5);
    lVar17 = FUN_004ca5a0(param_1,param_2,5,1,uVar7);
    if (lVar17 == 0) {
      return 0;
    }
    uVar7 = FUN_0050b460(uVar5);
    lVar18 = FUN_004ca5a0(param_1,param_2,6,1,uVar7);
    if (lVar18 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_10);
    local_10 = 0;
    lVar19 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                (ulong)CONCAT25(uStack_a,CONCAT23(uStack_c,CONCAT21(uStack_e,
                                                  uStack_f))) << 8,uStack_8,lVar12);
    if (lVar19 == 0) {
      return 0;
    }
    local_10 = 1;
    lVar20 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,1)))),uStack_8,lVar12);
    if (lVar20 == 0) {
      return 0;
    }
    local_10 = 2;
    lVar21 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,2)))),uStack_8,lVar12);
    if (lVar21 == 0) {
      return 0;
    }
    lVar22 = FUN_004c0be0(param_1,param_2,0x95,*(undefined4 *)(lVar19 + 0x44),lVar19);
    if (lVar22 == 0) {
      return 0;
    }
    lVar23 = FUN_004c0be0(param_1,param_2,0x95,*(undefined4 *)(lVar20 + 0x44));
    if (lVar23 == 0) {
      return 0;
    }
    lVar24 = FUN_004c0be0(param_1,param_2,0x95,*(undefined4 *)(lVar21 + 0x44),lVar21);
    if (lVar24 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b460(uVar5);
    lVar25 = FUN_004ca2c0(0,param_1,param_2,1,uVar5);
    if (lVar25 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b400(*(undefined4 *)(lVar19 + 0x44),1);
    lVar26 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xd,lVar22,lVar23);
    if (lVar26 == 0) {
      return 0;
    }
    lVar22 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xd,lVar22,lVar24);
    if (lVar22 == 0) {
      return 0;
    }
    lVar23 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xd,lVar23,lVar24);
    if (lVar23 == 0) {
      return 0;
    }
    lVar22 = FUN_004d1720(param_1,param_2,0x6e,*(undefined4 *)(lVar26 + 0x44),lVar26,lVar22);
    if (lVar22 == 0) {
      return 0;
    }
    lVar19 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xc,lVar19,lVar25);
    if (lVar19 == 0) {
      return 0;
    }
    lVar20 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xc,lVar20,lVar25);
    if (lVar20 == 0) {
      return 0;
    }
    lVar21 = FUN_004d33e0(param_1,param_2,0x1a,uVar5,0xc,lVar21,lVar25);
    if (lVar21 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar14,lVar19);
    if (lVar13 == 0) {
      return 0;
    }
    lVar19 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar15 + 0x44),lVar15,lVar16,lVar20);
    if (lVar19 == 0) {
      return 0;
    }
    lVar20 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar17 + 0x44),lVar17,lVar18,lVar21);
    if (lVar20 == 0) {
      return 0;
    }
    lVar19 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar19 + 0x44),lVar19,lVar20,lVar23);
    if (lVar19 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar19,lVar22);
    if (lVar13 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,1,lVar12,lVar10,lVar11,&local_a0,&local_70,&local_40);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,2,lVar12,lVar10,lVar11,&local_98,&local_68,&local_38);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,3,lVar12,lVar10,lVar11,&local_90,&local_60,&local_30);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,4,lVar12,lVar10,lVar11,&local_88,&local_58,&local_28);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,5,lVar12,lVar10,lVar11,&local_80,&local_50,&local_20);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00437c00(param_1,param_2,6,lVar12,lVar10,lVar11,&local_78,&local_48,&local_18);
    if (iVar4 == 0) {
      return 0;
    }
    lVar10 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,0,lVar13,lVar14);
    if (lVar10 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(local_a0 + 0x44),local_98,local_a0,
                          lVar10);
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(local_70 + 0x44),local_68,local_70,
                          lVar10);
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(local_40 + 0x44),local_38,local_40,
                          lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    lVar15 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,0,lVar13,lVar15);
    if (lVar15 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar11 + 0x44),local_90,lVar11,lVar15
                         );
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar14 + 0x44),local_60,lVar14,lVar15
                         );
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar10 + 0x44),local_30,lVar10,lVar15
                         );
    if (lVar10 == 0) {
      return 0;
    }
    lVar15 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,0,lVar13,lVar16);
    if (lVar15 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar11 + 0x44),local_88,lVar11,lVar15
                         );
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar14 + 0x44),local_58,lVar14,lVar15
                         );
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar10 + 0x44),local_28,lVar10,lVar15
                         );
    if (lVar10 == 0) {
      return 0;
    }
    lVar15 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,0,lVar13,lVar17);
    if (lVar15 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar11 + 0x44),local_80,lVar11,lVar15
                         );
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar14 + 0x44),local_50,lVar14,lVar15
                         );
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar10 + 0x44),local_20,lVar10,lVar15
                         );
    if (lVar10 == 0) {
      return 0;
    }
    lVar13 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,0,lVar13,lVar18);
    if (lVar13 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar11 + 0x44),local_78,lVar11,lVar13
                         );
    if (lVar11 == 0) {
      return 0;
    }
    lVar14 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar14 + 0x44),local_48,lVar14,lVar13
                         );
    if (lVar14 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(lVar10 + 0x44),local_18,lVar10,lVar13
                         );
    if (lVar10 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_10);
    local_10 = 0;
    uStack_f = 1;
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar11 + 0x44),2);
    lVar13 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar11);
    if (lVar13 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar14 + 0x44),2);
    lVar15 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar14);
    if (lVar15 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar10 + 0x44),2);
    lVar16 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar10);
    if (lVar16 == 0) {
      return 0;
    }
    FUN_004cd4c0(&local_10);
    local_10 = 2;
    uStack_f = 2;
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar11 + 0x44),2);
    lVar11 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar11);
    if (lVar11 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar14 + 0x44),2);
    lVar14 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar14);
    if (lVar14 == 0) {
      return 0;
    }
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar10 + 0x44),2);
    lVar10 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1720(param_1,param_2,3,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar11);
    if (lVar11 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,param_2,3,*(undefined4 *)(lVar15 + 0x44),lVar15,lVar14);
    if (lVar13 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1720(param_1,param_2,3,*(undefined4 *)(lVar16 + 0x44),lVar16,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    lVar13 = FUN_004d1720(param_1,param_2,10,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar11);
    if (lVar13 == 0) {
      return 0;
    }
    lVar10 = FUN_004d1720(param_1,param_2,10,*(undefined4 *)(lVar10 + 0x44),lVar10,lVar11);
  }
  if (lVar10 != 0) {
    local_178 = &local_10;
    lVar11 = FUN_004ca5a0(param_1,param_2,0,1,uVar6);
    if (lVar11 != 0) {
      if (cVar2 == '\0') {
        lVar11 = FUN_004397a0(param_1,param_2,0x20202,uVar9,param_8,lVar11,uVar1,0);
      }
      else {
        FUN_004cd4e0(local_178,2);
        lVar11 = FUN_004397a0(param_1,param_2,0x30202,uVar9,param_8,lVar11,uVar1,1);
        if (lVar11 == 0) {
          return 0;
        }
        uVar5 = FUN_0050b380(*(undefined4 *)(lVar11 + 0x44),2);
        lVar11 = FUN_004d1400(param_1,param_2,uVar5,
                              CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar11);
      }
      if (lVar11 != 0) {
        uVar5 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
        uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
        uVar5 = FUN_0050b420(4,uVar5,uVar7);
        lVar11 = thunk_FUN_004d3300(param_1,param_2,0x3d,uVar5,3,lVar11);
        if (((lVar11 != 0) &&
            (lVar13 = FUN_004c0c80(param_1,param_2,5,uVar5,lVar13,lVar11), lVar13 != 0)) &&
           (lVar10 = FUN_004c0c80(param_1,param_2,5,uVar5,lVar10,lVar11), lVar10 != 0)) {
          uVar7 = FUN_0050b460(uVar5);
          lVar11 = FUN_004ca2c0(0x3fe0000000000000,param_1,param_2,2,uVar7);
          if (((lVar11 != 0) &&
              (lVar13 = FUN_004c0c80(param_1,param_2,5,uVar5,lVar13,lVar11), lVar13 != 0)) &&
             (lVar10 = FUN_004c0c80(param_1,param_2,5,uVar5,lVar10,lVar11), lVar10 != 0)) {
            uVar5 = FUN_0050b380(*(undefined4 *)(lVar13 + 0x44),1);
            lVar11 = FUN_004c0c80(param_1,param_2,0xcc,uVar5,lVar13,lVar13);
            if (((lVar11 != 0) &&
                (lVar10 = FUN_004c0c80(param_1,param_2,0xcc,uVar5,lVar10,lVar10), lVar10 != 0)) &&
               ((lVar10 = FUN_004c0c80(param_1,param_2,0x9f,uVar5,lVar11,lVar10), lVar10 != 0 &&
                (lVar10 = FUN_004c0be0(param_1,param_2,0x67,uVar5,lVar10), lVar10 != 0)))) {
              uVar7 = FUN_0050b460(uVar5);
              lVar11 = FUN_004ca2c0(0x3fe0000000000000,param_1,param_2,1,uVar7);
              if ((lVar11 != 0) &&
                 (lVar10 = FUN_004c0c80(param_1,param_2,5,uVar5,lVar10,lVar11), lVar10 != 0)) {
                if (cVar2 == '\0') {
                  if (*(int *)((long)param_4 + 0x14) == 4) {
                    FUN_004cd660(local_178,3);
                  }
                  else {
                    FUN_004cd660(local_178,2,4);
                  }
                  uVar5 = FUN_0050b420(4,uVar6);
                  lVar28 = thunk_FUN_004d1400(param_1,param_2,uVar5,
                                              CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,
                                                  CONCAT11(uStack_f,local_10)))),uStack_8,lVar12);
                }
                else {
                  *(undefined4 *)param_4 = uVar1;
                  *(char *)((long)param_4 + 0x1c) = cVar2;
                  local_b0 = *(undefined4 *)(param_4 + 4);
                  local_d0 = *param_4;
                  uStack_c8 = param_4[1];
                  local_c0 = param_4[2];
                  uStack_b8 = param_4[3];
                  lVar28 = FUN_00438500(param_1,param_2,&local_d0,lVar28,lVar12);
                }
                if ((lVar28 != 0) &&
                   (lVar12 = FUN_00438220(param_1,param_2,lVar10,
                                          *(undefined1 *)((long)param_4 + 0x1d)), lVar12 != 0)) {
                  param_5[3] = lVar12;
                  *param_5 = uVar9;
                  *(undefined4 *)param_4 = uVar1;
                  *(char *)((long)param_4 + 0x1c) = cVar2;
                  param_5[2] = lVar28;
                  local_d0 = *param_4;
                  uStack_c8 = param_4[1];
                  local_c0 = param_4[2];
                  uStack_b8 = param_4[3];
                  local_b0 = *(undefined4 *)(param_4 + 4);
                  uVar9 = FUN_00438640(param_1,param_2,param_3);
                  return uVar9;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

