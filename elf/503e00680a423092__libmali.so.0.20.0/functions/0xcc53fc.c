// 功能：功能未能确认；根据 (char)plVar26[2] 分派处理分支。
// rea decompile_all
// name: FUN_00cc53fc
// address: 0xcc53fc
// body: available
// range: 0xcc53fc-0xcc5def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00cc53fc(long param_1,long *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  uint uVar24;
  long *plVar25;
  long *plVar26;
  byte *pbVar27;
  ulong uVar28;
  int local_80;
  undefined1 local_78;
  long local_68;
  undefined8 uStack_60;
  char local_58;
  undefined1 local_50 [8];
  long *local_48;
  undefined8 local_40;
  long local_38;
  long local_30;
  long lStack_28;
  long local_20;
  long local_18;
  undefined8 uStack_10;
  
  lVar14 = *(long *)(param_1 + 0x30);
  if ((lVar14 != 0) && (plVar25 = (long *)(lVar14 + -0x18), plVar25 != (long *)0x0)) {
    lVar16 = *(long *)(lVar14 + 8);
    uVar28 = 0;
    local_80 = 0;
    pbVar23 = (byte *)0x0;
    iVar19 = 0;
    local_78 = 0;
    if (lVar16 == *(long *)(lVar14 + 0x10) + 0x28) goto LAB_00cc5504;
LAB_00cc5470:
    if (lVar16 == 0) goto LAB_00cc5504;
    plVar26 = plVar25;
    plVar25 = (long *)(lVar16 + -0x18);
LAB_00cc5478:
    local_40 = 0;
    local_38 = 0;
    local_50[0] = 0;
    local_48 = (long *)0x0;
    switch((char)plVar26[2]) {
    case '*':
    case '+':
    case '-':
    case '.':
      local_48 = plVar26;
      if (*(char *)(*plVar26 + 8) != '\v') goto switchD_00cc54a8_caseD_2c;
      uVar24 = *(uint *)(param_2 + 2);
      uVar9 = *(uint *)(*plVar26 + 8) >> 8;
      lVar14 = *param_2;
      if (uVar24 == 0) goto switchD_00cc54a8_caseD_2c;
      uVar5 = (ulong)(uVar24 - 1 & uVar9 * 0x25);
      lVar16 = uVar5 * 8;
      if (uVar9 != *(uint *)(lVar14 + lVar16)) {
        if (*(uint *)(lVar14 + lVar16) != 0xffffffff) {
          iVar18 = 1;
          do {
            uVar4 = (int)uVar5 + iVar18;
            iVar18 = iVar18 + 1;
            uVar5 = (ulong)(uVar4 & uVar24 - 1);
            lVar16 = uVar5 * 8;
            if (uVar9 == *(uint *)(lVar14 + lVar16)) goto LAB_00cc555c;
          } while (*(uint *)(lVar14 + lVar16) != 0xffffffff);
        }
        goto switchD_00cc54a8_caseD_2c;
      }
LAB_00cc555c:
      if (lVar14 + lVar16 == lVar14 + (ulong)uVar24 * 8) goto switchD_00cc54a8_caseD_2c;
      uVar6 = FUN_00f0e9b0(plVar26);
      local_40 = FUN_00f06fbc(uVar6,*(undefined4 *)(lVar14 + lVar16 + 4));
      local_38 = plVar26[5];
      local_50[0] = 1;
      if ((*(byte *)((long)local_48 + 0x17) >> 6 & 1) == 0) {
        plVar13 = local_48 + ((ulong)*(uint *)((long)local_48 + 0x14) & 0xfffffff) * -3;
        lVar14 = *plVar13;
      }
      else {
        plVar13 = (long *)local_48[-1];
        lVar14 = *plVar13;
      }
      cVar1 = (char)local_48[2];
      lVar16 = plVar13[3];
      bVar3 = cVar1 == '+' || cVar1 == '.';
      uVar9 = (uint)bVar3;
      uVar10 = (uint)uVar28;
      uVar4 = (uint)lVar14;
      uVar24 = (uint)lVar16;
      if (uVar10 != 0) {
        uVar15 = uVar9 ^ uVar4 ^ uVar24;
        iVar18 = 1;
        do {
          uVar15 = uVar15 & uVar10 - 1;
          lVar11 = (ulong)uVar15 * 0x28;
          pbVar7 = pbVar23 + lVar11;
          bVar2 = pbVar23[lVar11];
          if ((bVar2 == uVar9) && (lVar14 == *(long *)(pbVar7 + 8))) {
            if (lVar16 == *(long *)(pbVar7 + 0x10)) {
              pbVar27 = pbVar23 + uVar28 * 0x28;
              if (pbVar27 != pbVar7) {
                pbVar7 = pbVar7 + 0x18;
                goto LAB_00cc5954;
              }
              FUN_00cc3a08(&local_68,local_50);
              if (local_58 == '\0') goto LAB_00cc54e8;
              local_30 = CONCAT71(local_30._1_7_,bVar3);
              goto LAB_00cc5680;
            }
            lVar11 = lVar14;
            if (bVar2 == 0) goto LAB_00cc5630;
          }
          else {
            lVar11 = *(long *)(pbVar7 + 8);
            if (bVar2 == 0) {
LAB_00cc5630:
              if ((lVar11 == 0) && (*(long *)(pbVar7 + 0x10) == 0)) break;
            }
          }
          uVar15 = iVar18 + uVar15;
          iVar18 = iVar18 + 1;
        } while( true );
      }
      pbVar27 = pbVar23 + uVar28 * 0x28;
      FUN_00cc3a08(&local_68,local_50);
      if (local_58 == '\0') break;
      local_30 = CONCAT71(local_30._1_7_,bVar3);
      local_18 = local_68;
      uStack_10 = uStack_60;
      if (uVar10 != 0) {
LAB_00cc5680:
        uVar15 = uVar10 - 1;
        uVar24 = uVar9 ^ uVar4 ^ uVar24;
        iVar18 = 1;
        pbVar12 = (byte *)0x0;
        uVar4 = uVar24;
        do {
          lVar11 = (ulong)(uVar4 & uVar15) * 0x28;
          pbVar7 = pbVar23 + lVar11;
          bVar2 = pbVar23[lVar11];
          lVar11 = *(long *)(pbVar7 + 8);
          local_18 = local_68;
          uStack_10 = uStack_60;
          if ((uVar9 == bVar2) && (lVar11 == lVar14)) {
            if (lVar16 == *(long *)(pbVar7 + 0x10)) {
              pbVar7 = pbVar7 + 0x18;
              goto LAB_00cc5ab4;
            }
            lVar11 = lVar14;
            if (bVar2 != 0) goto LAB_00cc56ac;
LAB_00cc58dc:
            if ((lVar11 == 0) && (*(long *)(pbVar7 + 0x10) == 0)) goto code_r0x00cc5ae8;
          }
          else {
            if (bVar2 == 0) goto LAB_00cc58dc;
LAB_00cc56ac:
            if (((lVar11 == 0) && (*(long *)(pbVar7 + 0x10) == 0)) && (pbVar12 == (byte *)0x0)) {
              pbVar12 = pbVar7;
            }
          }
          uVar4 = iVar18 + (uVar4 & uVar15);
          iVar18 = iVar18 + 1;
        } while( true );
      }
      uVar24 = uVar9 ^ uVar4 ^ uVar24;
      goto LAB_00cc57d4;
    default:
switchD_00cc54a8_caseD_2c:
      pbVar27 = pbVar23 + uVar28 * 0x28;
    }
    goto LAB_00cc54e8;
  }
  pbVar27 = (byte *)0x0;
  local_78 = 0;
  pbVar23 = (byte *)0x0;
LAB_00cc56d8:
  pbVar7 = pbVar27;
  goto LAB_00cc56dc;
code_r0x00cc5ae8:
  iVar19 = iVar19 + 1;
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = pbVar7;
  }
  if (uVar10 * 3 <= (uint)(iVar19 * 4)) {
LAB_00cc57d4:
    uVar4 = uVar10 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    uVar28 = (ulong)uVar4;
    uVar5 = uVar28 * 0x28;
    local_68 = local_18;
    uStack_60 = uStack_10;
    lStack_28 = lVar14;
    local_20 = lVar16;
    pbVar8 = operator_new(uVar5);
    if (pbVar23 == (byte *)0x0) {
      for (pbVar23 = pbVar8; pbVar8 + uVar5 != pbVar23; pbVar23 = pbVar23 + 0x28) {
        if (pbVar23 != (byte *)0x0) {
          *pbVar23 = 0;
          pbVar23[8] = 0;
          pbVar23[9] = 0;
          pbVar23[10] = 0;
          pbVar23[0xb] = 0;
          pbVar23[0xc] = 0;
          pbVar23[0xd] = 0;
          pbVar23[0xe] = 0;
          pbVar23[0xf] = 0;
          pbVar23[0x10] = 0;
          pbVar23[0x11] = 0;
          pbVar23[0x12] = 0;
          pbVar23[0x13] = 0;
          pbVar23[0x14] = 0;
          pbVar23[0x15] = 0;
          pbVar23[0x16] = 0;
          pbVar23[0x17] = 0;
        }
      }
      iVar19 = 1;
      goto LAB_00cc59f4;
    }
    for (pbVar7 = pbVar8; pbVar7 != pbVar8 + uVar5; pbVar7 = pbVar7 + 0x28) {
      if (pbVar7 != (byte *)0x0) {
        *pbVar7 = 0;
        pbVar7[8] = 0;
        pbVar7[9] = 0;
        pbVar7[10] = 0;
        pbVar7[0xb] = 0;
        pbVar7[0xc] = 0;
        pbVar7[0xd] = 0;
        pbVar7[0xe] = 0;
        pbVar7[0xf] = 0;
        pbVar7[0x10] = 0;
        pbVar7[0x11] = 0;
        pbVar7[0x12] = 0;
        pbVar7[0x13] = 0;
        pbVar7[0x14] = 0;
        pbVar7[0x15] = 0;
        pbVar7[0x16] = 0;
        pbVar7[0x17] = 0;
      }
    }
    if (pbVar27 != pbVar23) {
      iVar19 = 0;
      pbVar7 = pbVar23;
LAB_00cc5858:
      lVar11 = *(long *)(pbVar7 + 8);
      lVar20 = *(long *)(pbVar7 + 0x10);
      if (lVar11 != 0) {
LAB_00cc5868:
        iVar18 = 1;
        uVar10 = (uint)lVar11 ^ (uint)lVar20 ^ (uint)*pbVar7;
        pbVar12 = (byte *)0x0;
        do {
          uVar10 = uVar10 & uVar4 - 1;
          lVar21 = (ulong)uVar10 * 0x28;
          pbVar17 = pbVar8 + lVar21;
          lVar22 = *(long *)(pbVar17 + 8);
          if (((uint)*pbVar7 == (uint)pbVar8[lVar21]) && (lVar11 == lVar22)) {
            if (*(long *)(pbVar17 + 0x10) == lVar20) goto LAB_00cc599c;
            lVar22 = lVar11;
          }
          if (pbVar8[lVar21] == 0) {
            if ((lVar22 == 0) && (*(long *)(pbVar17 + 0x10) == 0)) goto code_r0x00cc5994;
          }
          else if (((lVar22 == 0) && (*(long *)(pbVar17 + 0x10) == 0)) && (pbVar12 == (byte *)0x0))
          {
            pbVar12 = pbVar17;
          }
          uVar10 = iVar18 + uVar10;
          iVar18 = iVar18 + 1;
        } while( true );
      }
      if (lVar20 != 0) {
        lVar11 = 0;
        goto LAB_00cc5868;
      }
      goto LAB_00cc59c0;
    }
    iVar19 = 1;
    goto LAB_00cc59d0;
  }
  if ((uVar10 - local_80) - iVar19 <= uVar10 >> 3) {
    uVar15 = uVar15 | uVar15 >> 1;
    uVar15 = uVar15 | uVar15 >> 2;
    uVar15 = uVar15 | uVar15 >> 4;
    uVar15 = uVar15 | uVar15 >> 8;
    uVar4 = (uVar15 | uVar15 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    uVar28 = (ulong)uVar4;
    uVar5 = uVar28 * 0x28;
    lStack_28 = lVar14;
    local_20 = lVar16;
    pbVar8 = operator_new(uVar5);
    if (pbVar23 == (byte *)0x0) {
      for (pbVar23 = pbVar8; pbVar8 + uVar5 != pbVar23; pbVar23 = pbVar23 + 0x28) {
        if (pbVar23 != (byte *)0x0) {
          *pbVar23 = 0;
          pbVar23[8] = 0;
          pbVar23[9] = 0;
          pbVar23[10] = 0;
          pbVar23[0xb] = 0;
          pbVar23[0xc] = 0;
          pbVar23[0xd] = 0;
          pbVar23[0xe] = 0;
          pbVar23[0xf] = 0;
          pbVar23[0x10] = 0;
          pbVar23[0x11] = 0;
          pbVar23[0x12] = 0;
          pbVar23[0x13] = 0;
          pbVar23[0x14] = 0;
          pbVar23[0x15] = 0;
          pbVar23[0x16] = 0;
          pbVar23[0x17] = 0;
        }
      }
      iVar19 = 1;
      goto LAB_00cc5c80;
    }
    for (pbVar7 = pbVar8; pbVar7 != pbVar8 + uVar5; pbVar7 = pbVar7 + 0x28) {
      if (pbVar7 != (byte *)0x0) {
        *pbVar7 = 0;
        pbVar7[8] = 0;
        pbVar7[9] = 0;
        pbVar7[10] = 0;
        pbVar7[0xb] = 0;
        pbVar7[0xc] = 0;
        pbVar7[0xd] = 0;
        pbVar7[0xe] = 0;
        pbVar7[0xf] = 0;
        pbVar7[0x10] = 0;
        pbVar7[0x11] = 0;
        pbVar7[0x12] = 0;
        pbVar7[0x13] = 0;
        pbVar7[0x14] = 0;
        pbVar7[0x15] = 0;
        pbVar7[0x16] = 0;
        pbVar7[0x17] = 0;
      }
    }
    if (pbVar27 != pbVar23) {
      iVar19 = 0;
      pbVar7 = pbVar23;
LAB_00cc5ba8:
      lVar11 = *(long *)(pbVar7 + 8);
      lVar20 = *(long *)(pbVar7 + 0x10);
      if (lVar11 != 0) {
LAB_00cc5bb8:
        iVar18 = 1;
        uVar10 = (uint)lVar11 ^ (uint)lVar20 ^ (uint)*pbVar7;
        pbVar12 = (byte *)0x0;
        do {
          uVar10 = uVar10 & uVar4 - 1;
          lVar21 = (ulong)uVar10 * 0x28;
          pbVar17 = pbVar8 + lVar21;
          lVar22 = *(long *)(pbVar17 + 8);
          if (((uint)*pbVar7 == (uint)pbVar8[lVar21]) && (lVar11 == lVar22)) {
            if (lVar20 == *(long *)(pbVar17 + 0x10)) goto LAB_00cc5c28;
            lVar22 = lVar11;
          }
          if (pbVar8[lVar21] == 0) {
            if ((lVar22 == 0) && (*(long *)(pbVar17 + 0x10) == 0)) goto code_r0x00cc5c20;
          }
          else if (((lVar22 == 0) && (*(long *)(pbVar17 + 0x10) == 0)) && (pbVar12 == (byte *)0x0))
          {
            pbVar12 = pbVar17;
          }
          uVar10 = iVar18 + uVar10;
          iVar18 = iVar18 + 1;
        } while( true );
      }
      if (lVar20 != 0) {
        lVar11 = 0;
        goto LAB_00cc5bb8;
      }
      goto LAB_00cc5c4c;
    }
    iVar19 = 1;
    goto LAB_00cc5c5c;
  }
  uVar9 = (uint)*pbVar12;
  pbVar8 = pbVar23;
LAB_00cc5a74:
  if ((uVar9 == 0) && (*(long *)(pbVar12 + 8) == 0)) {
LAB_00cc5acc:
    if (*(long *)(pbVar12 + 0x10) == 0) goto LAB_00cc5a8c;
  }
  local_80 = local_80 + -1;
LAB_00cc5a8c:
  local_30 = CONCAT71(local_30._1_7_,bVar3);
  pbVar7 = pbVar12 + 0x18;
  *(long *)(pbVar12 + 0x10) = lVar16;
  *(long *)pbVar12 = local_30;
  *(long *)(pbVar12 + 8) = lVar14;
  *(long *)pbVar7 = local_18;
  *(undefined8 *)(pbVar12 + 0x20) = uStack_10;
  pbVar23 = pbVar8;
LAB_00cc5ab4:
  cVar1 = (char)local_48[2];
  lStack_28 = lVar14;
  local_20 = lVar16;
LAB_00cc5954:
  lVar14 = *(long *)(pbVar7 + 8);
  if ((byte)(cVar1 - 0x2aU) < 2) {
    lVar14 = *(long *)pbVar7;
  }
  if (lVar14 != 0) {
    local_78 = 1;
    FUN_00f11284(plVar26);
    FUN_00ecdbac(plVar26);
  }
LAB_00cc54e8:
  if (plVar25 == (long *)0x0) {
    if (iVar19 == 0) goto LAB_00cc56d8;
    pbVar7 = pbVar23;
    if (pbVar23 == pbVar27) goto LAB_00cc56dc;
    if (*pbVar23 == 0) goto LAB_00cc57b8;
    goto LAB_00cc5794;
  }
  lVar16 = plVar25[4];
  if (lVar16 != plVar25[5] + 0x28) goto LAB_00cc5470;
LAB_00cc5504:
  plVar26 = plVar25;
  plVar25 = (long *)0x0;
  goto LAB_00cc5478;
code_r0x00cc5c20:
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = pbVar17;
  }
  pbVar17 = pbVar12;
LAB_00cc5c28:
  uVar6 = *(undefined8 *)(pbVar7 + 8);
  *(undefined8 *)pbVar17 = *(undefined8 *)pbVar7;
  *(undefined8 *)(pbVar17 + 8) = uVar6;
  iVar19 = iVar19 + 1;
  *(undefined8 *)(pbVar17 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
  uVar6 = *(undefined8 *)(pbVar7 + 0x20);
  *(undefined8 *)(pbVar17 + 0x18) = *(undefined8 *)(pbVar7 + 0x18);
  *(undefined8 *)(pbVar17 + 0x20) = uVar6;
LAB_00cc5c4c:
  pbVar7 = pbVar7 + 0x28;
  if (pbVar27 == pbVar7) goto code_r0x00cc5c58;
  goto LAB_00cc5ba8;
code_r0x00cc5c58:
  iVar19 = iVar19 + 1;
LAB_00cc5c5c:
  operator_delete(pbVar23);
LAB_00cc5c80:
  pbVar27 = pbVar8 + uVar5;
  iVar18 = 1;
  pbVar23 = (byte *)0x0;
  do {
    uVar24 = uVar4 - 1 & uVar24;
    lVar20 = (ulong)uVar24 * 0x28;
    pbVar12 = pbVar8 + lVar20;
    lVar11 = *(long *)(pbVar12 + 8);
    if ((uVar9 == pbVar8[lVar20]) && (lVar11 == lVar14)) {
      if (lVar16 == *(long *)(pbVar12 + 0x10)) goto LAB_00cc5a64;
      lVar11 = lVar14;
    }
    if (pbVar8[lVar20] == 0) {
      if ((lVar11 == 0) && (*(long *)(pbVar12 + 0x10) == 0)) goto LAB_00cc5d28;
    }
    else if ((lVar11 == 0) && ((*(long *)(pbVar12 + 0x10) == 0 && (pbVar23 == (byte *)0x0)))) {
      pbVar23 = pbVar12;
    }
    uVar24 = iVar18 + uVar24;
    iVar18 = iVar18 + 1;
  } while( true );
code_r0x00cc5994:
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = pbVar17;
  }
  pbVar17 = pbVar12;
LAB_00cc599c:
  uVar6 = *(undefined8 *)(pbVar7 + 8);
  *(undefined8 *)pbVar17 = *(undefined8 *)pbVar7;
  *(undefined8 *)(pbVar17 + 8) = uVar6;
  iVar19 = iVar19 + 1;
  *(undefined8 *)(pbVar17 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
  uVar6 = *(undefined8 *)(pbVar7 + 0x20);
  *(undefined8 *)(pbVar17 + 0x18) = *(undefined8 *)(pbVar7 + 0x18);
  *(undefined8 *)(pbVar17 + 0x20) = uVar6;
LAB_00cc59c0:
  pbVar7 = pbVar7 + 0x28;
  if (pbVar27 == pbVar7) goto code_r0x00cc59cc;
  goto LAB_00cc5858;
code_r0x00cc59cc:
  iVar19 = iVar19 + 1;
LAB_00cc59d0:
  operator_delete(pbVar23);
LAB_00cc59f4:
  pbVar27 = pbVar8 + uVar5;
  iVar18 = 1;
  pbVar23 = (byte *)0x0;
  do {
    uVar24 = uVar4 - 1 & uVar24;
    lVar20 = (ulong)uVar24 * 0x28;
    pbVar12 = pbVar8 + lVar20;
    lVar11 = *(long *)(pbVar12 + 8);
    if ((uVar9 == pbVar8[lVar20]) && (lVar11 == lVar14)) {
      if (lVar16 == *(long *)(pbVar12 + 0x10)) break;
      lVar11 = lVar14;
    }
    if (pbVar8[lVar20] == 0) {
      if ((lVar11 == 0) && (*(long *)(pbVar12 + 0x10) == 0)) goto LAB_00cc5d28;
    }
    else if (((lVar11 == 0) && (*(long *)(pbVar12 + 0x10) == 0)) && (pbVar23 == (byte *)0x0)) {
      pbVar23 = pbVar12;
    }
    uVar24 = iVar18 + uVar24;
    iVar18 = iVar18 + 1;
  } while( true );
LAB_00cc5a64:
  local_80 = 0;
  goto LAB_00cc5a74;
LAB_00cc5d28:
  if (pbVar23 != (byte *)0x0) {
    uVar9 = (uint)*pbVar23;
    local_80 = 0;
    pbVar12 = pbVar23;
    goto LAB_00cc5a74;
  }
  local_80 = 0;
  goto LAB_00cc5acc;
LAB_00cc5794:
  if (*(long *)(pbVar7 + 8) != 0) {
LAB_00cc56dc:
    do {
      if (pbVar27 == pbVar7) {
        operator_delete(pbVar23);
        return local_78;
      }
      lStack_28 = *(long *)(pbVar7 + 0x20);
      local_30 = *(long *)(pbVar7 + 0x18);
      plVar25 = &local_30;
      do {
        plVar26 = plVar25 + 1;
        FUN_00cd2a18(*plVar25,0,0);
        plVar25 = plVar26;
        pbVar12 = pbVar7;
      } while (&local_20 != plVar26);
      do {
        pbVar7 = pbVar12 + 0x28;
        if (pbVar27 == pbVar7) break;
        if (*pbVar7 == 0) {
          if (*(long *)(pbVar12 + 0x30) != 0) break;
          lVar14 = *(long *)(pbVar12 + 0x38);
        }
        else {
          if (*(long *)(pbVar12 + 0x30) != 0) break;
          lVar14 = *(long *)(pbVar12 + 0x38);
        }
        pbVar12 = pbVar7;
      } while (lVar14 == 0);
    } while( true );
  }
  lVar14 = *(long *)(pbVar7 + 0x10);
  while( true ) {
    if ((lVar14 != 0) || (pbVar7 = pbVar7 + 0x28, pbVar7 == pbVar27)) goto LAB_00cc56dc;
    if (*pbVar7 != 0) break;
LAB_00cc57b8:
    if (*(long *)(pbVar7 + 8) != 0) goto LAB_00cc56dc;
    lVar14 = *(long *)(pbVar7 + 0x10);
  }
  goto LAB_00cc5794;
}

