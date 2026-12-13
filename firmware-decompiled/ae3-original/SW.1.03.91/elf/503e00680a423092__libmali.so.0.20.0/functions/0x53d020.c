// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_0053d020
// address: 0x53d020
// body: available
// range: 0x53d020-0x53d6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x53d3a0 to 0x53ce80 FUN_0053ce80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053d020(ulong param_1,int *param_2,uint param_3,int param_4,int param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  undefined *puVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  char *pcVar25;
  char local_2 [2];
  
  pcVar17 = (char *)(long)param_4;
  if (param_5 < 0) {
    param_5 = 6;
  }
  if ((long)param_1 < 0) {
    uVar16 = (uint)((param_1 ^ 0x8000000000000000) >> 0x20);
    iVar10 = (uVar16 >> 0x14) - 0x3ff;
    bVar4 = true;
    param_1 = (param_1 ^ 0x8000000000000000) & 0xfffffffffffff;
    if (iVar10 != 0x400) goto LAB_0053d07c;
LAB_0053d330:
    bVar7 = param_1 == 0;
    bVar5 = !bVar7;
    if (bVar4) {
      param_1 = 0;
      iVar15 = 0;
      pcVar25 = "-";
      lVar22 = 1;
LAB_0053d360:
      if (bVar7) {
LAB_0053d3c0:
        puVar13 = &DAT_011ca628;
        goto LAB_0053d378;
      }
    }
    else {
      param_1 = 0;
      iVar15 = 0;
joined_r0x0053d3ac:
      if ((param_3 >> 4 & 1) == 0) {
        if ((param_3 >> 3 & 1) == 0) {
          lVar22 = 0;
          pcVar25 = "";
        }
        else {
          lVar22 = 1;
          pcVar25 = " ";
        }
        goto LAB_0053d360;
      }
      lVar22 = 1;
      pcVar25 = "+";
      if (bVar7) goto LAB_0053d3c0;
    }
    if (bVar5) {
      puVar13 = &DAT_011ca630;
LAB_0053d378:
      uVar8 = FUN_0053ce80(param_2,lVar22,pcVar25,3,puVar13,param_3 & 0xfffffffd,pcVar17,0);
      return uVar8;
    }
  }
  else {
    uVar16 = (uint)(param_1 >> 0x20);
    iVar10 = (uVar16 >> 0x14) - 0x3ff;
    bVar4 = false;
    param_1 = param_1 & 0xfffffffffffff;
    if (iVar10 == 0x400) goto LAB_0053d330;
LAB_0053d07c:
    if (iVar10 == -0x3ff) {
      iVar10 = (uVar16 >> 0x14) - 0x3fe;
    }
    else {
      param_1 = param_1 + 0x10000000000000;
    }
    iVar10 = iVar10 + -0x34;
    if (iVar10 < 0) {
      iVar15 = 0;
      iVar12 = 0;
      do {
        iVar10 = iVar10 + 1;
        uVar14 = param_1 & 1;
        uVar11 = param_1;
        if (((param_1 & 1) != 0) && (param_1 < 0x199999999999999a)) {
          iVar15 = iVar15 + -1;
          uVar11 = param_1 * 10;
          uVar14 = 0;
        }
        if (uVar14 != 0) {
          if ((long)uVar11 < 0) {
            iVar18 = 1;
          }
          else {
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
            } while (uVar11 >> ((ulong)(0x3f - uVar16) & 0x3f) == 0);
            iVar18 = 1 << (ulong)(uVar16 & 0x1f);
          }
          iVar12 = iVar12 + iVar18;
        }
        param_1 = uVar11 >> 1;
      } while (iVar10 != 0);
      iVar10 = -param_5;
      param_1 = (iVar12 * 3 * (uint)(uVar11 >> 0x31) >> 0x11) + param_1;
      if (iVar15 < iVar10) {
        iVar12 = iVar10 - iVar15;
        iVar15 = iVar10;
        if (iVar12 < 0x14) {
          if (iVar12 < 1) {
            uVar14 = 0;
            lVar22 = 0;
            uVar11 = 1;
          }
          else {
            iVar10 = 0;
            uVar11 = 1;
            do {
              iVar10 = iVar10 + 1;
              uVar11 = uVar11 * 10;
            } while (iVar10 != iVar12);
            uVar1 = 0;
            if (uVar11 != 0) {
              uVar1 = param_1 / uVar11;
            }
            uVar14 = uVar11 >> 1;
            lVar22 = param_1 - uVar1 * uVar11;
          }
          uVar1 = 0;
          if (uVar11 != 0) {
            uVar1 = param_1 / uVar11;
          }
          if (uVar14 < (uVar1 & 1) + lVar22) {
            uVar1 = uVar1 + 1;
          }
          param_1 = uVar1;
        }
        else {
          param_1 = 0;
        }
      }
    }
    else if (iVar10 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = 0;
      iVar12 = 0;
      do {
        while (iVar10 = iVar10 + -1, (long)param_1 < 0) {
          iVar15 = iVar15 + 1;
          uVar11 = param_1 / 10;
          iVar18 = (int)(param_1 % 10);
          if (4 < param_1 % 10) {
            uVar11 = uVar11 + 1;
            iVar18 = iVar18 + -10;
          }
          iVar12 = iVar12 + iVar18;
          param_1 = uVar11 * 2;
          if (iVar10 == 0) goto LAB_0053d100;
        }
        param_1 = param_1 * 2;
      } while (iVar10 != 0);
LAB_0053d100:
      param_1 = (iVar12 * 3 * (uint)(ushort)(param_1 >> 0x30) >> 0x11) + param_1;
    }
    if (!bVar4) {
      bVar7 = false;
      bVar5 = false;
      goto joined_r0x0053d3ac;
    }
    lVar22 = 1;
    pcVar25 = "-";
  }
  iVar10 = -param_5;
  local_2[1] = 0;
  if ((iVar10 < iVar15) && (iVar10 < 0)) {
    lVar21 = 1;
    while ((iVar10 = iVar10 + 1, iVar10 < iVar15 && (iVar10 < 0))) {
      lVar21 = lVar21 + 1;
    }
    lVar23 = lVar21 + lVar22;
  }
  else {
    lVar21 = 0;
    lVar23 = lVar22;
  }
  if ((param_3 & 1) != 0) {
    pcVar20 = local_2 + 1;
    if (param_5 != 0) {
      do {
        cVar9 = '0';
        if (iVar10 < 1) {
          if (iVar10 == 0) {
            pcVar20[-1] = '.';
            pcVar20 = pcVar20 + -1;
          }
        }
        else if (param_1 == 0) goto LAB_0053d1d8;
        if (iVar15 <= iVar10) {
          iVar15 = iVar15 + 1;
          cVar9 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
          param_1 = param_1 / 10;
        }
        pcVar20[-1] = cVar9;
        iVar10 = iVar10 + 1;
        pcVar20 = pcVar20 + -1;
      } while( true );
    }
    do {
      cVar9 = '0';
      if (iVar10 < 1) {
        if (iVar10 == 0) {
          pcVar20[-1] = '.';
          pcVar20 = pcVar20 + -1;
        }
      }
      else if (param_1 == 0) goto code_r0x0053d44c;
      if (iVar15 <= iVar10) {
        iVar15 = iVar15 + 1;
        cVar9 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
        param_1 = param_1 / 10;
      }
      pcVar20[-1] = cVar9;
      iVar10 = iVar10 + 1;
      pcVar20 = pcVar20 + -1;
    } while( true );
  }
  if (param_5 != 0) {
    pcVar19 = (char *)register0x00000008;
    do {
      pcVar20 = pcVar19 + -1;
      cVar9 = '0';
      if (iVar10 < 1) {
        if (iVar10 == 0) {
          pcVar19[-2] = '.';
          pcVar20 = pcVar19 + -2;
        }
      }
      else if (param_1 == 0) goto LAB_0053d1d8;
      if (iVar15 <= iVar10) {
        iVar15 = iVar15 + 1;
        cVar9 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
        param_1 = param_1 / 10;
      }
      pcVar20[-1] = cVar9;
      iVar10 = iVar10 + 1;
      pcVar19 = pcVar20;
    } while( true );
  }
  pcVar19 = local_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  uVar11 = SUB168(auVar2 * ZEXT816(0xcccccccccccccccd),8);
  pcVar20 = local_2 + 1;
  if (0 < iVar10) goto LAB_0053d59c;
  do {
    do {
      pcVar20 = pcVar19;
      cVar9 = '0';
      iVar12 = iVar10 + 1;
      if (iVar15 <= iVar10) {
        iVar15 = iVar15 + 1;
        cVar9 = (char)param_1 + (char)(uVar11 >> 3) * -10 + '0';
        param_1 = uVar11 >> 3;
      }
      pcVar19 = pcVar20 + -1;
      *pcVar20 = cVar9;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_1;
      uVar11 = SUB168(auVar3 * ZEXT816(0xcccccccccccccccd),8);
      iVar10 = iVar12;
    } while (iVar12 < 1);
LAB_0053d59c:
  } while (param_1 != 0);
LAB_0053d1d8:
  pcVar19 = local_2 + (1 - (long)pcVar20);
joined_r0x0053d45c:
  pcVar6 = pcVar19 + lVar23;
  if (pcVar6 < pcVar17) {
    if ((param_3 >> 1 & 1) == 0) {
      lVar23 = (long)pcVar17 - (long)pcVar6;
      if (((param_3 >> 2 & 1) == 0) && (lVar23 != 0)) {
        lVar24 = 0;
        do {
          lVar24 = lVar24 + 1;
          uVar8 = (**(code **)(param_2 + 2))(0x20,*(undefined8 *)(param_2 + 4));
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          *param_2 = *param_2 + 1;
        } while (lVar24 != lVar23);
      }
      goto LAB_0053d464;
    }
    lVar24 = (long)pcVar17 - (long)pcVar6;
    lVar23 = 0;
    if (lVar22 != 0) goto LAB_0053d1fc;
  }
  else {
    lVar23 = 0;
LAB_0053d464:
    lVar24 = 0;
    if (lVar22 == 0) goto LAB_0053d250;
LAB_0053d1fc:
    uVar8 = (**(code **)(param_2 + 2))(*pcVar25,*(undefined8 *)(param_2 + 4));
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    *param_2 = *param_2 + 1;
  }
  if (lVar24 != 0) {
    lVar22 = 0;
    do {
      lVar22 = lVar22 + 1;
      uVar8 = (**(code **)(param_2 + 2))(0x30,*(undefined8 *)(param_2 + 4));
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *param_2 = *param_2 + 1;
    } while (lVar22 != lVar24);
  }
LAB_0053d250:
  pcVar17 = (char *)0x0;
  if (pcVar19 != (char *)0x0) {
    do {
      pcVar25 = pcVar20 + (long)pcVar17;
      pcVar17 = pcVar17 + 1;
      uVar8 = (**(code **)(param_2 + 2))(*pcVar25,*(undefined8 *)(param_2 + 4));
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *param_2 = *param_2 + 1;
    } while (pcVar19 != pcVar17);
  }
  lVar22 = 0;
  if (lVar21 != 0) {
    do {
      lVar22 = lVar22 + 1;
      uVar8 = (**(code **)(param_2 + 2))(0x30,*(undefined8 *)(param_2 + 4));
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *param_2 = *param_2 + 1;
    } while (lVar22 != lVar21);
  }
  if (((param_3 >> 2 & 1) != 0) && (lVar22 = 0, lVar23 != 0)) {
    do {
      lVar22 = lVar22 + 1;
      uVar8 = (**(code **)(param_2 + 2))(0x20,*(undefined8 *)(param_2 + 4));
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *param_2 = *param_2 + 1;
    } while (lVar22 != lVar23);
  }
  return 0;
code_r0x0053d44c:
  pcVar19 = local_2 + (1 - (long)pcVar20);
  goto joined_r0x0053d45c;
}

