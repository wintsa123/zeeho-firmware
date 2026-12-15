// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_004a6d7c
// address: 0x4a6d7c
// body: available
// range: 0x4a6d7c-0x4a6d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a6d7c(long param_1,ulong param_2)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar18;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auStack_18 [8];
  char cStack_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  uVar10 = FUN_004c8ea0(param_2,0);
  uVar11 = FUN_004c8ea0(param_2,1);
  lVar12 = *(long *)(param_1 + 0x80);
  uVar8 = *(undefined4 *)(param_2 + 0x44);
  bVar3 = *(byte *)(*(long *)(lVar12 + 8) + 5);
  uVar17 = (ulong)bVar3;
  if ((bVar3 != 0) && (uVar17 = (ulong)*(uint *)(param_2 + 0x48), *(uint *)(param_2 + 0x48) == 5)) {
    lVar12 = FUN_004c8ea0(param_2,0);
    lVar15 = FUN_004c8ea0(param_2,1);
    if (*(int *)(lVar12 + 0x48) == 0x34) {
      if (*(int *)(lVar15 + 0x48) == 0x34) {
        iVar6 = *(int *)(lVar12 + 0x98);
        if (iVar6 != *(int *)(lVar15 + 0x98)) {
          lVar12 = *(long *)(param_1 + 0x80);
          uVar17 = 0x34;
          goto LAB_004a6de4;
        }
      }
      else {
        iVar6 = *(int *)(lVar12 + 0x98);
      }
    }
    else {
      iVar6 = 3;
      if (*(int *)(lVar15 + 0x48) == 0x34) {
        iVar6 = *(int *)(lVar15 + 0x98);
      }
    }
    lVar12 = FUN_004c8ea0(param_2,0);
    uVar2 = *(uint *)(lVar12 + 0x48);
    if (uVar2 == 0x34) {
      lVar12 = FUN_004c8ea0(lVar12,0);
      uVar2 = *(uint *)(lVar12 + 0x48);
    }
    uVar17 = (ulong)uVar2;
    if (uVar2 == 5) {
      uVar19 = FUN_004c8ea0(lVar12,0);
      auVar21 = FUN_004c8ea0(lVar12,1);
      uVar17 = auVar21._8_8_;
      lVar12 = auVar21._0_8_;
      if (*(int *)(lVar12 + 0x48) == 9) {
        iVar7 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
        uVar17 = extraout_x1_02;
        if (iVar7 == 2) {
          lVar12 = FUN_004c8ea0(lVar12,0);
          lVar15 = FUN_004c8ea0(param_2,1);
          auVar21._8_4_ = *(int *)(lVar15 + 0x48);
          auVar21._0_8_ = lVar15;
          auVar21._12_4_ = 0;
          if (*(int *)(lVar15 + 0x48) == 0x34) {
            auVar21 = FUN_004c8ea0(lVar15,0);
          }
          uVar17 = auVar21._8_8_;
          lVar15 = auVar21._0_8_;
          if (*(int *)(lVar15 + 0x48) == 9) {
            iVar7 = FUN_0050b460(*(undefined4 *)(lVar15 + 0x44));
            uVar17 = extraout_x1_03;
            if (iVar7 == 2) {
              uVar14 = FUN_004c8ea0(lVar15,0);
              lVar15 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                                    *(undefined4 *)(lVar12 + 0x44),lVar12,uVar14);
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_004d1660(param_1,*(undefined8 *)(lVar15 + 0x50),9,
                                    *(undefined4 *)(lVar12 + 0x44),lVar15);
              if (lVar15 == 0) {
                return 0;
              }
              lVar12 = FUN_004d1720(param_1,*(undefined8 *)(lVar15 + 0x50),5,
                                    *(undefined4 *)(lVar12 + 0x44),uVar19,lVar15);
              if (lVar12 == 0) {
                return 0;
              }
              iVar7 = FUN_0050b560(uVar8,*(undefined4 *)(lVar12 + 0x44));
              auVar22._8_8_ = extraout_x1_04;
              auVar22._0_8_ = lVar12;
              if ((iVar7 == 0) &&
                 (auVar22 = FUN_004d3300(param_1,*(undefined8 *)(lVar12 + 0x50),0x34,uVar8,iVar6),
                 auVar22._0_8_ == 0)) {
                return 0;
              }
              uVar17 = auVar22._8_8_;
              if (param_2 != auVar22._0_8_) {
                uVar17 = FUN_004b2b80(param_1,auVar22._0_8_);
                return uVar17;
              }
            }
          }
        }
      }
    }
    lVar12 = *(long *)(param_1 + 0x80);
  }
LAB_004a6de4:
  if (*(char *)(*(long *)(lVar12 + 8) + 5) != '\0') {
    iVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar17 = extraout_x1;
    if ((iVar6 != 1) && (*(int *)(param_2 + 0x48) == 5)) {
      auVar21 = FUN_004c8ea0(param_2,0);
      uVar17 = auVar21._8_8_;
      lVar12 = auVar21._0_8_;
      if (*(int *)(lVar12 + 0x48) == 5) {
        lVar15 = FUN_004c8ea0(param_2,1);
        cVar5 = FUN_004cf460(lVar15,auStack_18,0);
        uVar17 = extraout_x1_00;
        if (cVar5 != '\0') {
          lVar16 = FUN_004c8ea0(lVar12,0);
          uVar19 = FUN_004c8ea0(lVar12,1);
          if (*(int *)(lVar16 + 0x48) != 9) {
            uVar19 = FUN_004c8ea0(lVar12,0);
            auVar21 = FUN_004c8ea0(lVar12,1);
            uVar17 = auVar21._8_8_;
            lVar16 = auVar21._0_8_;
            if (*(int *)(lVar16 + 0x48) != 9) goto LAB_004a6df0;
          }
          uVar13 = FUN_004c8ea0(lVar16,0);
          uVar17 = (ulong)*(uint *)(uVar13 + 0x48);
          if (*(uint *)(uVar13 + 0x48) == 0x49) {
            cVar5 = *(char *)(uVar13 + 0x98);
            uVar18 = uVar13;
            do {
              uVar17 = uVar18 + 1;
              if (iVar6 <= (1 - (int)uVar13) + (int)uVar18) {
                uVar14 = FUN_004c8ea0(uVar13,0);
                uVar8 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
                FUN_004cd4c0(&cStack_10);
                cStack_10 = cVar5;
                lVar12 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),uVar8,
                                      CONCAT71(uStack_f,cVar5),uStack_8,uVar14);
                if (lVar12 == 0) {
                  return 0;
                }
                lVar12 = FUN_004b2b80(param_1,lVar12);
                if (lVar12 == 0) {
                  return 0;
                }
                lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),9,uVar8,lVar12);
                if (lVar12 == 0) {
                  return 0;
                }
                uVar14 = *(undefined8 *)(param_2 + 0x50);
                uVar20 = FUN_004cf080(lVar15,0);
                uVar9 = FUN_0050b460(*(undefined4 *)(lVar15 + 0x44));
                lVar15 = FUN_004ca2c0(uVar20,param_1,uVar14,1,uVar9);
                if (lVar15 == 0) {
                  return 0;
                }
                lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,uVar8,lVar12,lVar15)
                ;
                if (lVar12 == 0) {
                  return 0;
                }
                lVar12 = FUN_004d5180(param_1,lVar12,*(undefined4 *)(param_2 + 0x44),0);
                if (lVar12 == 0) {
                  return 0;
                }
                uVar17 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                                      *(undefined4 *)(param_2 + 0x44),uVar19,lVar12);
                if (uVar17 == 0) {
                  return 0;
                }
                if (param_2 != uVar17) goto LAB_004a7124;
                break;
              }
              pcVar1 = (char *)(uVar18 + 0x99);
              uVar18 = uVar17;
            } while (*pcVar1 == cVar5);
          }
        }
      }
    }
  }
LAB_004a6df0:
  uVar13 = uVar10;
  if (*(int *)(uVar10 + 0x48) != 0x43) {
    if (*(int *)(uVar11 + 0x48) != 0x43) goto LAB_004a6e08;
    uVar13 = uVar11;
    uVar11 = uVar10;
  }
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) != '\0') {
    cVar5 = FUN_004cf360(0,uVar13,uVar17);
    uVar17 = extraout_x1_01;
    if ((cVar5 != '\0') && (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) == '\0')) {
      return uVar13;
    }
  }
  cVar5 = FUN_004cf360(0x3ff0000000000000,uVar13,uVar17);
  if (cVar5 != '\0') {
    return uVar11;
  }
  cVar5 = FUN_004cf360(0xbff0000000000000,uVar13);
  if (cVar5 != '\0') {
    uVar17 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44),
                          uVar11);
    if (uVar17 == 0) {
      return 0;
    }
LAB_004a7124:
    uVar17 = FUN_004b2b80(param_1,uVar17);
    return uVar17;
  }
  cVar5 = FUN_004cf360(0x7ff0000000000000,uVar13);
  if (cVar5 != '\0') {
    iVar6 = *(int *)(uVar11 + 0x48);
    uVar17 = uVar11;
    if (iVar6 == 0x49) {
      uVar17 = FUN_004c8ea0(uVar11,0);
      iVar6 = *(int *)(uVar17 + 0x48);
    }
    if (iVar6 == 0x117) {
      bVar4 = false;
      goto LAB_004a7358;
    }
    if (iVar6 == 0x9a) {
      lVar12 = FUN_004c8ea0(uVar17,1);
      lVar15 = FUN_004c8ea0(uVar17,2);
      if (((*(int *)(lVar12 + 0x48) == 0x43) && (*(int *)(lVar15 + 0x48) == 0x43)) &&
         (cVar5 = FUN_0020d018(), cVar5 != '\0')) {
        bVar4 = false;
        cVar5 = FUN_004cf360(0,lVar12);
        if (cVar5 == '\0') {
          cVar5 = FUN_0020d018(lVar12);
          if (cVar5 == '\0') goto LAB_004a6e08;
          bVar4 = true;
        }
LAB_004a7358:
        lVar12 = FUN_004c8ea0(uVar17,0);
        if ((((*(uint *)(lVar12 + 0x48) & 0xfffffffb) == 1) &&
            (lVar15 = FUN_004c8ea0(), *(int *)(lVar15 + 0x48) == 0x43)) &&
           (cVar5 = FUN_0020d018(), cVar5 != '\0')) {
          lVar12 = FUN_004c8ea0(lVar12,0);
        }
        uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
        uVar19 = *(undefined8 *)(param_2 + 0x50);
        uVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar15 = FUN_004ca2c0(0x7ff0000000000000,param_1,uVar19,uVar8,uVar9);
        if (lVar15 == 0) {
          return 0;
        }
        uVar19 = *(undefined8 *)(param_2 + 0x50);
        uVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        uVar10 = FUN_004ca2c0(0x7ff8000000000000,param_1,uVar19,uVar8,uVar9);
        if (uVar10 == 0) {
          return 0;
        }
        lVar16 = FUN_004cb320(param_1,*(undefined8 *)(param_2 + 0x50),lVar12);
        if (lVar16 == 0) {
          return 0;
        }
        uVar8 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
        uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
        uVar8 = FUN_0050b420(1,uVar8,uVar9);
        lVar16 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),0x1a,uVar8,0xd,lVar12,lVar16);
        if (lVar16 == 0) {
          return 0;
        }
        if ((!bVar4) &&
           (uVar10 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                                  *(undefined4 *)(lVar12 + 0x44),lVar15,uVar10,lVar16), uVar10 == 0)
           ) {
          return 0;
        }
        if (uVar17 == uVar11) {
          return uVar10;
        }
        uVar17 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),*(undefined8 *)(uVar11 + 0x98),
                              *(undefined8 *)(uVar11 + 0xa0),uVar10);
        return uVar17;
      }
    }
  }
LAB_004a6e08:
  uVar17 = FUN_004a5c60(param_1,param_2);
  if (uVar17 == 0) {
    return 0;
  }
  if (uVar17 == param_2) {
    uVar17 = FUN_004a2660(param_1,param_2);
    return uVar17;
  }
  return uVar17;
}

