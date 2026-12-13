// 功能：功能未能确认；函数体调用了 FUN_004c3220、FUN_004c3260。
// rea decompile_all
// name: FUN_003ef5a0
// address: 0x3ef5a0
// body: available
// range: 0x3ef5a0-0x3efa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ef5a0(undefined8 *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  long local_b0;
  long *local_a8;
  undefined1 local_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  lVar13 = param_1[5];
  if (lVar13 != 0) {
    local_b0 = param_1[4];
    if ((local_b0 == 0) && (local_b0 = param_1[3], local_b0 == 0)) {
      local_b0 = param_1[1];
    }
    plVar12 = *(long **)(*(long *)(local_b0 + 0x88) + 0x290);
    if (plVar12 != (long *)0x0) {
      lVar11 = 0;
      do {
        FUN_004c3220(plVar12[1],auStack_60);
        do {
          lVar8 = FUN_004c3260(auStack_60);
          lVar9 = lVar11;
          if (lVar8 == 0) goto LAB_003ef630;
          FUN_004d0b00(lVar8,auStack_40);
          while (lVar9 = FUN_004d0ba0(auStack_40), lVar9 != 0) {
            if (*(int *)(lVar9 + 0x48) == 0x139) goto LAB_003ef630;
          }
        } while (lVar11 == 0);
        lVar9 = lVar11;
LAB_003ef630:
        plVar12 = (long *)*plVar12;
        lVar11 = lVar9;
        if (plVar12 == (long *)0x0) {
          if (lVar9 == 0) {
            return 1;
          }
          FUN_00513e00(auStack_40,*param_1);
          for (plVar12 = *(long **)(*(long *)(lVar13 + 0x88) + 0x2c0); plVar12 != (long *)0x0;
              plVar12 = (long *)*plVar12) {
            lVar13 = plVar12[1];
            cVar3 = FUN_004c0100(*(undefined8 *)(lVar13 + 0x38),"gles.is_used");
            if ((cVar3 != '\0') && (iVar4 = FUN_00513ea0(auStack_40,lVar13), iVar4 == 0)) {
              return 0;
            }
          }
          local_a8 = *(long **)(*(long *)(local_b0 + 0x88) + 0x290);
          if (local_a8 == (long *)0x0) {
            return 1;
          }
          do {
            FUN_004c3220(local_a8[1],auStack_80);
            while (lVar13 = FUN_004c3260(auStack_80), lVar13 != 0) {
              iVar4 = FUN_004d0a80(*param_1,lVar13,auStack_60);
              uVar10 = extraout_x1;
              if (iVar4 == 0) {
                return 0;
              }
LAB_003ef708:
              auVar16 = FUN_004d0ba0(auStack_60,uVar10);
              uVar10 = auVar16._8_8_;
              lVar13 = auVar16._0_8_;
              if (lVar13 != 0) {
                if (*(int *)(lVar13 + 0x48) != 0xf7) goto code_r0x003ef724;
                bVar2 = false;
                goto LAB_003ef734;
              }
            }
            local_a8 = (long *)*local_a8;
            if (local_a8 == (long *)0x0) {
              return 1;
            }
          } while( true );
        }
      } while( true );
    }
  }
  return 1;
code_r0x003ef724:
  if (*(int *)(lVar13 + 0x48) == 0xf8) {
    bVar2 = true;
LAB_003ef734:
    uVar10 = FUN_004c8ea0(lVar13,0);
    uVar5 = FUN_004d6f80();
    lVar11 = FUN_004d6f40(uVar10);
    uVar10 = *(undefined8 *)(lVar11 + 0x98);
    thunk_FUN_0053c2a0(&local_90,auStack_40);
    do {
      lVar11 = FUN_00513f20(&local_90);
      if (lVar11 == 0) goto LAB_003ef708;
      cVar3 = FUN_003ef0a0(lVar11,uVar10,*(undefined4 *)(param_1[1] + 0x90));
    } while ((cVar3 == '\0') ||
            (lVar11 = FUN_004c8440(*(undefined8 *)(lVar11 + 0x70),uVar5),
            (*(uint *)(lVar11 + 0x14) >> 2 & 1) == 0));
    uVar5 = 2;
    if (!bVar2) {
      uVar5 = 1;
    }
    lVar11 = FUN_004c8ea0(lVar13,uVar5);
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
    thunk_FUN_004cd4c0(&local_90);
    if ((((((uVar6 != 0) && (local_90 = 3, 1 < uVar6)) && (uStack_8f = 3, uVar6 != 2)) &&
         ((uStack_8e = 3, uVar6 != 3 && (uStack_8d = 3, uVar6 != 4)))) &&
        (((uStack_8c = 3, uVar6 != 5 && ((uStack_8b = 3, uVar6 != 6 && (uStack_8a = 3, uVar6 != 7)))
          ) && (uStack_89 = 3, uVar6 != 8)))) &&
       ((((local_88 = 3, uVar6 != 9 && (local_87 = 3, uVar6 != 10)) && (local_86 = 3, uVar6 != 0xb))
        && (((local_85 = 3, uVar6 != 0xc && (local_84 = 3, uVar6 != 0xd)) &&
            ((local_83 = 3, uVar6 != 0xe && (local_82 = 3, uVar6 != 0xf)))))))) {
      local_81 = 3;
    }
    uVar10 = *(undefined8 *)(lVar9 + 0x50);
    uVar5 = FUN_0050b380(*(undefined4 *)(lVar9 + 0x44),uVar6);
    lVar8 = thunk_FUN_004d1400(local_b0,uVar10,uVar5,
                               CONCAT17(uStack_89,
                                        CONCAT16(uStack_8a,
                                                 CONCAT15(uStack_8b,
                                                          CONCAT14(uStack_8c,
                                                                   CONCAT13(uStack_8d,
                                                                            CONCAT12(uStack_8e,
                                                                                     CONCAT11(
                                                  uStack_8f,local_90))))))),
                               CONCAT17(local_81,CONCAT16(local_82,CONCAT15(local_83,CONCAT14(
                                                  local_84,CONCAT13(local_85,CONCAT12(local_86,
                                                  CONCAT11(local_87,local_88))))))),lVar9);
    if (lVar8 == 0) {
      return 0;
    }
    uVar6 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
    uVar7 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
    if ((uVar7 < uVar6) &&
       (lVar8 = thunk_FUN_004d3300(local_b0,*(undefined8 *)(lVar8 + 0x50),0x34,
                                   *(undefined4 *)(lVar11 + 0x44),3,lVar8), lVar8 == 0)) {
      return 0;
    }
    lVar8 = FUN_004d1660(local_b0,*(undefined8 *)(lVar11 + 0x50),9,*(undefined4 *)(lVar8 + 0x44),
                         lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar11 = FUN_004d1720(local_b0,*(undefined8 *)(lVar11 + 0x50),5,*(undefined4 *)(lVar11 + 0x44),
                          lVar11,lVar8);
    if (lVar11 == 0) {
      return 0;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(lVar13 + 0x44);
      uVar15 = *(undefined8 *)(lVar13 + 0x50);
      uVar1 = *(undefined4 *)(lVar13 + 0x48);
      uVar10 = FUN_004c8ea0(lVar13,0);
      uVar14 = FUN_004c8ea0(lVar13,1);
      lVar11 = FUN_004d1800(local_b0,uVar15,uVar1,uVar5,uVar10,uVar14,lVar11);
    }
    else {
      uVar5 = *(undefined4 *)(lVar13 + 0x44);
      uVar14 = *(undefined8 *)(lVar13 + 0x50);
      uVar1 = *(undefined4 *)(lVar13 + 0x48);
      uVar10 = FUN_004c8ea0(lVar13,0);
      lVar11 = FUN_004d1720(local_b0,uVar14,uVar1,uVar5,uVar10,lVar11);
    }
    if (lVar11 == 0) {
      return 0;
    }
    FUN_004cfa80(lVar11,*(undefined8 *)(lVar13 + 0x50));
    iVar4 = FUN_004cf900(lVar13);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_004d3fa0(lVar13);
    uVar10 = extraout_x1_00;
  }
  goto LAB_003ef708;
}

