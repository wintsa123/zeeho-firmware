// 功能：功能未能确认；检查 uVar35 与掩码 0xffffffff00000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a2e80
// address: 0x4a2e80
// body: available
// range: 0x4a2e80-0x4a3907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a2e80(undefined8 param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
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
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_80 [16];
  
  lVar9 = FUN_004c8ea0(param_2,0);
  lVar10 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar10 + 0x48) != 0x43) {
LAB_004a2ecc:
    lVar9 = FUN_004a2660(param_1,param_2);
    return lVar9;
  }
  cVar2 = FUN_004cf6e0(lVar10,0);
  if (cVar2 != '\0') {
    return lVar10;
  }
  cVar2 = FUN_004cf6e0(lVar10,1);
  if (cVar2 != '\0') {
    lVar9 = FUN_004b2b80(param_1,lVar9);
    return lVar9;
  }
  cVar2 = FUN_004cf6e0(lVar10,0xffffffffffffffff);
  if (cVar2 == '\0') {
    iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 == 0) {
      iVar8 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[8] = 0;
      local_80[9] = 0;
      local_80[10] = 0;
      local_80[0xb] = 0;
      local_80[0xc] = 0;
      local_80[0xd] = 0;
      local_80[0xe] = 0;
      local_80[0xf] = 0;
      iVar5 = 0;
      if (iVar8 != 0) {
        uVar36 = 0;
        do {
          uVar35 = FUN_004cea40(lVar10,uVar36 & 0xffffffff);
          if ((uVar35 == 0) || ((uVar35 - 1 & uVar35) != 0)) goto LAB_004a2fdc;
          lVar12 = 0;
          if (1 < uVar35) {
            if ((uVar35 & 0xffffffff00000000) == 0) {
              local_b0 = 0x1c;
              local_b8 = 0x17;
              local_c0 = 0x15;
              local_c8 = 0x16;
              local_d0 = 0x13;
              local_d8 = 0x11;
              local_e0 = 0x12;
              lVar37 = 0x1f;
              local_e8 = 0x14;
              lVar38 = 0x1d;
              lVar34 = 0x1e;
              lVar31 = 0x1b;
              lVar30 = 0x19;
              lVar29 = 0x1a;
              lVar39 = 0x18;
              lVar27 = 0xf;
              lVar26 = 0xd;
              lVar25 = 0xe;
              lVar24 = 0xb;
              lVar23 = 9;
              lVar22 = 10;
              lVar21 = 0xc;
              lVar19 = 7;
              lVar18 = 5;
              lVar17 = 6;
              lVar15 = 3;
              lVar11 = 1;
              lVar16 = 2;
              lVar20 = 4;
              lVar28 = 8;
              lVar12 = 0x10;
            }
            else {
              uVar35 = uVar35 >> 0x20;
              if (uVar35 == 1) {
                lVar12 = 0x20;
                goto LAB_004a35fc;
              }
              local_b0 = 0x3c;
              local_b8 = 0x37;
              local_c0 = 0x35;
              local_c8 = 0x36;
              local_d0 = 0x33;
              local_d8 = 0x31;
              local_e0 = 0x32;
              lVar37 = 0x3f;
              local_e8 = 0x34;
              lVar38 = 0x3d;
              lVar34 = 0x3e;
              lVar31 = 0x3b;
              lVar30 = 0x39;
              lVar29 = 0x3a;
              lVar39 = 0x38;
              lVar27 = 0x2f;
              lVar26 = 0x2d;
              lVar25 = 0x2e;
              lVar24 = 0x2b;
              lVar23 = 0x29;
              lVar22 = 0x2a;
              lVar21 = 0x2c;
              lVar19 = 0x27;
              lVar18 = 0x25;
              lVar17 = 0x26;
              lVar15 = 0x23;
              lVar11 = 0x21;
              lVar16 = 0x22;
              lVar20 = 0x24;
              lVar28 = 0x28;
              lVar12 = 0x30;
            }
            if ((uVar35 & 0xffff0000) != 0) {
              uVar35 = uVar35 >> 0x10;
              if (uVar35 == 1) goto LAB_004a35fc;
              lVar11 = local_d8;
              lVar15 = local_d0;
              lVar16 = local_e0;
              lVar17 = local_c8;
              lVar18 = local_c0;
              lVar19 = local_b8;
              lVar20 = local_e8;
              lVar21 = local_b0;
              lVar22 = lVar29;
              lVar23 = lVar30;
              lVar24 = lVar31;
              lVar25 = lVar34;
              lVar26 = lVar38;
              lVar27 = lVar37;
              lVar28 = lVar39;
            }
            lVar12 = lVar28;
            if ((uVar35 & 0xff00) != 0) {
              uVar35 = uVar35 >> 8;
              if (uVar35 == 1) goto LAB_004a35fc;
              lVar11 = lVar23;
              lVar15 = lVar24;
              lVar16 = lVar22;
              lVar17 = lVar25;
              lVar18 = lVar26;
              lVar19 = lVar27;
              lVar20 = lVar21;
            }
            lVar12 = lVar20;
            if ((uVar35 & 0xf0) != 0) {
              uVar35 = uVar35 >> 4;
              if (uVar35 == 1) goto LAB_004a35fc;
              lVar11 = lVar18;
              lVar15 = lVar19;
              lVar16 = lVar17;
            }
            lVar12 = lVar11;
            if (((uVar35 & 0xc) != 0) && (lVar12 = lVar16, uVar35 >> 2 != 1)) {
              lVar12 = lVar15;
            }
          }
LAB_004a35fc:
          local_80[uVar36] = lVar12;
          uVar36 = uVar36 + 1;
          iVar5 = iVar8;
        } while (uVar36 != (ulong)(iVar8 - 1) + 1);
      }
      lVar10 = FUN_0049e140(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(lVar10 + 0x44),
                            iVar5,local_80);
      if (lVar10 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xbe,
                           *(undefined4 *)(param_2 + 0x44),lVar9,lVar10);
      if (lVar9 == 0) {
        return 0;
      }
      goto LAB_004a2f8c;
    }
LAB_004a2fdc:
    iVar5 = *(int *)(lVar9 + 0x48);
    if ((iVar5 == 0x3f) || (iVar5 == 0x3c)) {
      lVar12 = FUN_004c8ea0(lVar9,0);
      uVar6 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
      iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      iVar8 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
      if ((iVar5 == iVar8 + 1) &&
         (cVar2 = FUN_004cf6e0(lVar10,1L << ((ulong)(uint)(8 << (ulong)(uVar6 & 0x1f)) & 0x3f)),
         cVar2 != '\0')) {
        uVar3 = *(undefined4 *)(param_2 + 0x44);
        uVar33 = *(undefined8 *)(param_2 + 0x50);
        uVar32 = FUN_004c8ea0(lVar9,0);
        lVar9 = FUN_004d1660(param_1,uVar33,0x35,uVar3,uVar32);
        if (lVar9 == 0) {
          return 0;
        }
        goto LAB_004a2f8c;
      }
      iVar5 = *(int *)(lVar9 + 0x48);
    }
    if (iVar5 == 0xbe) {
      uVar32 = FUN_004c8ea0(lVar9,0);
      lVar12 = FUN_004c8ea0(lVar9,1);
      if (*(int *)(lVar12 + 0x48) == 0x43) {
        uVar6 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
        local_80[0] = 0;
        local_80[1] = 0;
        local_80[2] = 0;
        local_80[3] = 0;
        local_80[6] = 0;
        local_80[7] = 0;
        local_80[4] = 0;
        local_80[5] = 0;
        local_80[8] = 0;
        local_80[9] = 0;
        local_80[10] = 0;
        local_80[0xb] = 0;
        local_80[0xc] = 0;
        local_80[0xd] = 0;
        local_80[0xe] = 0;
        local_80[0xf] = 0;
        uVar36 = (ulong)(8 << (ulong)(uVar6 & 0x1f));
        iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
        if (iVar5 == 0) {
LAB_004a3888:
          lVar9 = FUN_0049e140(param_1,*(undefined8 *)(param_2 + 0x50),
                               *(undefined4 *)(lVar10 + 0x44),iVar5,local_80);
          if (lVar9 == 0) {
            return 0;
          }
          lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                               *(undefined4 *)(lVar10 + 0x44),lVar9,lVar12);
          if (lVar9 == 0) {
            return 0;
          }
          lVar9 = FUN_004b2b80(param_1,lVar9);
          if (lVar9 == 0) {
            return 0;
          }
          lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xbe,
                               *(undefined4 *)(param_2 + 0x44),uVar32,lVar9);
          if (lVar9 == 0) {
            return 0;
          }
          goto LAB_004a2f8c;
        }
        uVar35 = 0;
        do {
          uVar13 = FUN_004cea40(lVar10,uVar35 & 0xffffffff);
          uVar14 = FUN_004cea40(lVar12,uVar35 & 0xffffffff);
          if (uVar13 == 0) {
            iVar5 = *(int *)(lVar9 + 0x48);
            goto joined_r0x004a31d0;
          }
          if ((uVar13 - 1 & uVar13) != 0) break;
          lVar11 = 0;
          if (1 < uVar13) {
            if ((uVar13 & 0xffffffff00000000) == 0) {
              local_98 = 0x1b;
              local_a0 = 0x19;
              local_a8 = 0x1a;
              local_b0 = 0x1c;
              local_b8 = 0x17;
              local_c0 = 0x15;
              local_c8 = 0x16;
              local_d0 = 0x13;
              local_d8 = 0x11;
              local_e0 = 0x12;
              lVar34 = 0x1f;
              local_e8 = 0x14;
              lVar31 = 0x1d;
              lVar30 = 0x1e;
              lVar38 = 0x18;
              lVar28 = 0xf;
              lVar27 = 0xd;
              lVar26 = 0xe;
              lVar25 = 0xb;
              lVar24 = 9;
              lVar23 = 10;
              lVar22 = 0xc;
              lVar20 = 7;
              lVar19 = 5;
              lVar18 = 6;
              lVar16 = 3;
              lVar15 = 1;
              lVar17 = 2;
              lVar21 = 4;
              lVar29 = 8;
              lVar11 = 0x10;
            }
            else {
              uVar13 = uVar13 >> 0x20;
              if (uVar13 == 1) {
                lVar11 = 0x20;
                goto LAB_004a33c8;
              }
              local_98 = 0x3b;
              local_a0 = 0x39;
              local_a8 = 0x3a;
              local_b0 = 0x3c;
              local_b8 = 0x37;
              local_c0 = 0x35;
              local_c8 = 0x36;
              local_d0 = 0x33;
              local_d8 = 0x31;
              local_e0 = 0x32;
              lVar34 = 0x3f;
              local_e8 = 0x34;
              lVar31 = 0x3d;
              lVar30 = 0x3e;
              lVar38 = 0x38;
              lVar28 = 0x2f;
              lVar27 = 0x2d;
              lVar26 = 0x2e;
              lVar25 = 0x2b;
              lVar24 = 0x29;
              lVar23 = 0x2a;
              lVar22 = 0x2c;
              lVar20 = 0x27;
              lVar19 = 0x25;
              lVar18 = 0x26;
              lVar16 = 0x23;
              lVar15 = 0x21;
              lVar17 = 0x22;
              lVar21 = 0x24;
              lVar29 = 0x28;
              lVar11 = 0x30;
            }
            if ((uVar13 & 0xffff0000) != 0) {
              uVar13 = uVar13 >> 0x10;
              if (uVar13 == 1) goto LAB_004a33c8;
              lVar15 = local_d8;
              lVar16 = local_d0;
              lVar17 = local_e0;
              lVar18 = local_c8;
              lVar19 = local_c0;
              lVar20 = local_b8;
              lVar21 = local_e8;
              lVar22 = local_b0;
              lVar23 = local_a8;
              lVar24 = local_a0;
              lVar25 = local_98;
              lVar26 = lVar30;
              lVar27 = lVar31;
              lVar28 = lVar34;
              lVar29 = lVar38;
            }
            lVar11 = lVar29;
            if ((uVar13 & 0xff00) != 0) {
              uVar13 = uVar13 >> 8;
              if (uVar13 == 1) goto LAB_004a33c8;
              lVar15 = lVar24;
              lVar16 = lVar25;
              lVar17 = lVar23;
              lVar18 = lVar26;
              lVar19 = lVar27;
              lVar20 = lVar28;
              lVar21 = lVar22;
            }
            lVar11 = lVar21;
            if ((uVar13 & 0xf0) != 0) {
              uVar13 = uVar13 >> 4;
              if (uVar13 == 1) goto LAB_004a33c8;
              lVar15 = lVar19;
              lVar16 = lVar20;
              lVar17 = lVar18;
            }
            lVar11 = lVar15;
            if (((uVar13 & 0xc) != 0) && (lVar11 = lVar17, uVar13 >> 2 != 1)) {
              lVar11 = lVar16;
            }
          }
LAB_004a33c8:
          uVar13 = 0;
          if (uVar36 != 0) {
            uVar13 = uVar14 / uVar36;
          }
          local_80[uVar35] = lVar11;
          bVar1 = lVar11 + (uVar14 - uVar13 * uVar36) < uVar36;
          if (uVar35 == iVar5 - 1) {
            if (bVar1) goto LAB_004a3888;
            iVar5 = *(int *)(lVar9 + 0x48);
            goto joined_r0x004a31d0;
          }
          uVar35 = uVar35 + 1;
        } while (bVar1);
      }
      iVar5 = *(int *)(lVar9 + 0x48);
    }
joined_r0x004a31d0:
    if (iVar5 != 0) {
      if ((iVar5 != 0x3c) || (lVar12 = FUN_004c8ea0(lVar9,0), *(int *)(lVar12 + 0x48) != 0))
      goto LAB_004a2ecc;
      if (*(int *)(lVar9 + 0x48) == 0x3c) {
        lVar9 = FUN_004c8ea0(lVar9,0);
      }
    }
    lVar11 = FUN_004c8ea0(lVar9,0);
    lVar12 = FUN_004c8ea0(lVar9,1);
    lVar9 = lVar11;
    if (*(int *)(lVar11 + 0x48) != 0x43) {
      if (*(int *)(lVar12 + 0x48) != 0x43) goto LAB_004a2ecc;
      lVar9 = lVar12;
      lVar12 = lVar11;
    }
    uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    uVar7 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
    if (uVar7 < uVar6) {
      lVar9 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3c,
                           *(undefined4 *)(param_2 + 0x44),lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004b2b80(param_1,lVar9);
      if (lVar9 == 0) {
        return 0;
      }
    }
    lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xc,*(undefined4 *)(param_2 + 0x44)
                         ,lVar10,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    lVar9 = FUN_004b2b80(param_1,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    uVar7 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
    if (uVar7 < uVar6) {
      lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3c,
                            *(undefined4 *)(param_2 + 0x44),lVar12);
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = FUN_004b2b80(param_1,lVar12);
      if (lVar12 == 0) {
        return 0;
      }
    }
    lVar10 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xc,
                          *(undefined4 *)(param_2 + 0x44),lVar12,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    lVar10 = FUN_004b2b80(param_1,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
    lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(param_2 + 0x44),
                         lVar10,lVar9);
  }
  else {
    uVar32 = *(undefined8 *)(param_2 + 0x50);
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    lVar10 = FUN_004ca5a0(param_1,uVar32,0,uVar3,uVar4);
    if (lVar10 == 0) {
      return 0;
    }
    lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,*(undefined4 *)(param_2 + 0x44)
                         ,lVar10,lVar9);
  }
  if (lVar9 == 0) {
    return 0;
  }
LAB_004a2f8c:
  lVar9 = FUN_004b2b80(param_1,lVar9);
  return lVar9;
}

