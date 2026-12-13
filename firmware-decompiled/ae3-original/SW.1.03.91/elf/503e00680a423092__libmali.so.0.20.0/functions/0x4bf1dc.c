// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004bf1dc
// address: 0x4bf1dc
// body: available
// range: 0x4bf1dc-0x4bf1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bf1dc(long *param_1,char param_2,char param_3,char param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long **pplVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  size_t sVar11;
  long **pplVar12;
  long **pplVar13;
  uint *puVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  long **pplVar19;
  long *plVar20;
  long lVar21;
  long lStack_68;
  long *plStack_58;
  long alStack_50 [2];
  long alStack_40 [8];
  
  lVar21 = *(long *)(*param_1 + 0x88);
  lVar17 = *(long *)(lVar21 + 0x280);
  if ((lVar17 != 0) && (lVar18 = *(long *)(lVar17 + 0x10), *(int *)(lVar17 + 8) != 0)) {
    uVar10 = 0;
    do {
      lVar15 = uVar10 * 0x18;
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar9;
      *(undefined1 *)(lVar18 + lVar15 + 0x10) = 1;
    } while (uVar9 < *(uint *)(lVar17 + 8));
  }
  iVar8 = FUN_004bf0c0(0,param_1 + 0x32,0);
  if (iVar8 == 0) {
    return 0;
  }
  iVar8 = FUN_004bf0c0(1,param_1 + 0x1a,0);
  if (iVar8 == 0) {
    return 0;
  }
  iVar8 = FUN_004bf0c0(0,param_1 + 0x12,0);
  if (iVar8 == 0) {
    return 0;
  }
  if (*(char *)(*(long *)(*(long *)(*param_1 + 0x80) + 8) + 0x12) != '\0') {
    plStack_58 = (long *)0x0;
    pplVar19 = &plStack_58;
    FUN_00513e00(alStack_40,param_1[1]);
    thunk_FUN_0053c2a0(alStack_50,param_1 + 0x4a);
    pplVar13 = pplVar19;
LAB_004bf708:
    do {
      pplVar12 = (long **)FUN_00513f20(alStack_50);
      while( true ) {
        pplVar5 = pplVar12;
        if (pplVar5 == (long **)0x0) {
          cVar7 = FUN_004c0940(*param_1);
          uVar2 = 0xd0000;
          if (cVar7 != '\0') {
            uVar2 = 0;
          }
          iVar8 = FUN_004bf0c0(uVar2,alStack_40,0);
          plVar20 = plStack_58;
          if (iVar8 == 0) {
            return 0;
          }
          goto joined_r0x004bf77c;
        }
        if (*(int *)(pplVar5 + 6) == 0) break;
        if (((((ulong)pplVar5[1] & 1) == 0) &&
            (cVar7 = FUN_004c0100(pplVar5[7],"keep_symbol"), cVar7 == '\0')) ||
           (pplVar5[5] != (long *)0xffffffffffffffff)) goto LAB_004bf708;
        *pplVar5 = (long *)0x0;
        *pplVar13 = (long *)pplVar5;
        pplVar12 = (long **)FUN_00513f20(alStack_50);
        pplVar13 = pplVar5;
      }
      iVar8 = FUN_00513ea0(alStack_40,pplVar5);
      if (iVar8 == 0) {
        return 0;
      }
    } while( true );
  }
  if ((param_2 != '\0') && (iVar8 = FUN_004bf0c0(0,param_1 + 0x4a,0), iVar8 == 0)) {
    return 0;
  }
  if ((param_4 != '\0') && (iVar8 = FUN_004bf0c0(0x10000,param_1 + 0x52,0), iVar8 == 0)) {
    return 0;
  }
  goto joined_r0x004bf2a4;
joined_r0x004bf77c:
  if (plVar20 != (long *)0x0) {
    do {
      switch((int)plVar20[6]) {
      case 1:
        goto switchD_004bf804_caseD_1;
      case 2:
        lVar17 = 0x10000;
        break;
      case 3:
        lVar17 = 0x20000;
        break;
      case 4:
        lVar17 = 0x30000;
        break;
      case 5:
        lVar17 = 0x40000;
        break;
      case 6:
        FUN_004c0940(*param_1);
        lVar17 = 0x50000;
        break;
      default:
        cVar7 = FUN_004c0940(*param_1);
        uVar9 = (int)plVar20[6] - 10;
        lVar17 = 0x90082;
        if (cVar7 != '\0') {
          lVar17 = 0x10082;
        }
        lVar18 = 0x90000;
        if (cVar7 != '\0') {
          lVar18 = 0x10000;
        }
        if (uVar9 < 0x54) {
          lVar17 = (ulong)(byte)(&DAT_011c0ba0)[uVar9] + lVar18;
        }
        break;
      case 0xc:
        lVar17 = 0xb0000;
        break;
      case 0xd:
        lVar17 = 0xc0000;
      }
      plVar20[5] = lVar17;
      plVar20 = (long *)*plVar20;
      if (plVar20 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_004bf8c4;
switchD_004bf804_caseD_1:
  plVar20[5] = 0;
  plVar20 = (long *)*plVar20;
  goto joined_r0x004bf77c;
LAB_004bf8c4:
  plStack_58 = (long *)0x0;
  cVar7 = FUN_004c0940(*param_1);
  lStack_68 = 0xe;
  if (cVar7 != '\0') {
    lStack_68 = 6;
  }
  thunk_FUN_0053c2a0(alStack_50,param_1 + 0x52);
  while (pplVar13 = (long **)FUN_00513f20(alStack_50), pplVar13 != (long **)0x0) {
    while (((pplVar12 = pplVar13, ((ulong)pplVar12[1] & 1) != 0 ||
            (cVar7 = FUN_004c0100(pplVar12[7],"keep_symbol"), cVar7 != '\0')) &&
           (pplVar12[5] == (long *)0xffffffffffffffff))) {
      *pplVar12 = (long *)0x0;
      *pplVar19 = (long *)pplVar12;
      pplVar13 = (long **)FUN_00513f20(alStack_50);
      pplVar19 = pplVar12;
      if (pplVar13 == (long **)0x0) goto LAB_004bf93c;
    }
  }
LAB_004bf93c:
  plVar20 = (long *)FUN_003d5580(plStack_58,FUN_004be4e0);
  plStack_58 = plVar20;
  cVar7 = FUN_004c0940(*param_1);
  bVar6 = cVar7 != '\0';
  uVar2 = 0x80000;
  if (bVar6) {
    uVar2 = 0x30000;
  }
  uVar3 = 0xa0000;
  if (bVar6) {
    uVar3 = 0;
  }
  uVar4 = 0x70000;
  if (bVar6) {
    uVar4 = 0x20000;
  }
  for (; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
    if (*(int *)(plVar20 + 6) == 8) {
      plVar20[5] = uVar4;
    }
    else if (*(int *)(plVar20 + 6) == 9) {
      plVar20[5] = uVar2;
    }
    else {
      cVar7 = FUN_004c0100(plVar20[7],"spirv.is_push_constant");
      if ((cVar7 == '\0') && (*(char *)(*(long *)(*(long *)(*param_1 + 0x80) + 8) + 0x14) == '\0'))
      {
        lVar17 = FUN_004c0280(*(undefined8 *)(*(long *)(*param_1 + 0x88) + 0x418),"gles.lang_desc");
        if ((lVar17 == 0) || (iVar8 = FUN_0053e6a0(lVar17,"VERSION_SPIRV",0xe), iVar8 != 0)) {
          lVar17 = 1;
          plVar20[5] = lStack_68 << 0x10;
          for (puVar14 = *(uint **)(plVar20[0xe] + 8); puVar14 != (uint *)0x0;
              puVar14 = *(uint **)(puVar14 + 4)) {
            lVar17 = lVar17 * (ulong)*puVar14;
          }
          lStack_68 = lStack_68 + lVar17;
        }
      }
      else {
        plVar20[5] = uVar3;
      }
    }
  }
joined_r0x004bf2a4:
  if (param_3 != '\0') {
    iVar8 = FUN_004bf0c0(0,param_1 + 0x22,0);
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_004bf0c0(0,param_1 + 0x2a,0);
    if (iVar8 == 0) {
      return 0;
    }
  }
  lVar17 = *(long *)(lVar21 + 0x280);
  if (lVar17 != 0) {
    plVar20 = *(long **)(lVar21 + 0x300);
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(lVar21 + 0x2d8);
    }
    else {
      do {
        lVar18 = plVar20[1];
        if ((*(byte *)(lVar18 + 8) & 1) == 0) {
          pcVar16 = *(char **)(lVar18 + 0x10);
          lVar15 = *(long *)(lVar17 + 0x10);
          sVar11 = strlen(pcVar16);
          if (*(int *)(lVar17 + 8) != 0) {
            uVar9 = 0;
            while( true ) {
              lVar1 = lVar15 + (ulong)uVar9 * 0x18;
              iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
              if (iVar8 == 0) break;
              uVar9 = uVar9 + 1;
              if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf32c;
              pcVar16 = *(char **)(lVar18 + 0x10);
            }
            *(undefined1 *)(lVar1 + 0x10) = 0;
          }
        }
LAB_004bf32c:
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar17 = *(long *)(lVar21 + 0x280);
      plVar20 = *(long **)(lVar21 + 0x2d8);
      if (lVar17 == 0) goto LAB_004bf5f0;
    }
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(lVar21 + 0x2d0);
    }
    else {
      do {
        lVar18 = plVar20[1];
        if ((*(byte *)(lVar18 + 8) & 1) == 0) {
          pcVar16 = *(char **)(lVar18 + 0x10);
          lVar15 = *(long *)(lVar17 + 0x10);
          sVar11 = strlen(pcVar16);
          if (*(int *)(lVar17 + 8) != 0) {
            uVar9 = 0;
            while( true ) {
              lVar1 = lVar15 + (ulong)uVar9 * 0x18;
              iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
              if (iVar8 == 0) break;
              uVar9 = uVar9 + 1;
              if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf3b8;
              pcVar16 = *(char **)(lVar18 + 0x10);
            }
            *(undefined1 *)(lVar1 + 0x10) = 0;
          }
        }
LAB_004bf3b8:
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar17 = *(long *)(lVar21 + 0x280);
      plVar20 = *(long **)(lVar21 + 0x2d0);
      if (lVar17 == 0) goto LAB_004bf5f0;
    }
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(lVar21 + 0x2b8);
    }
    else {
      do {
        lVar18 = plVar20[1];
        if ((*(byte *)(lVar18 + 8) & 1) == 0) {
          pcVar16 = *(char **)(lVar18 + 0x10);
          lVar15 = *(long *)(lVar17 + 0x10);
          sVar11 = strlen(pcVar16);
          if (*(int *)(lVar17 + 8) != 0) {
            uVar9 = 0;
            while( true ) {
              lVar1 = lVar15 + (ulong)uVar9 * 0x18;
              iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
              if (iVar8 == 0) break;
              uVar9 = uVar9 + 1;
              if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf444;
              pcVar16 = *(char **)(lVar18 + 0x10);
            }
            *(undefined1 *)(lVar1 + 0x10) = 0;
          }
        }
LAB_004bf444:
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar17 = *(long *)(lVar21 + 0x280);
      plVar20 = *(long **)(lVar21 + 0x2b8);
      if (lVar17 == 0) goto LAB_004bf5f0;
    }
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(lVar21 + 0x2f0);
    }
    else {
      do {
        lVar18 = plVar20[1];
        if ((*(byte *)(lVar18 + 8) & 1) == 0) {
          pcVar16 = *(char **)(lVar18 + 0x10);
          lVar15 = *(long *)(lVar17 + 0x10);
          sVar11 = strlen(pcVar16);
          if (*(int *)(lVar17 + 8) != 0) {
            uVar9 = 0;
            while( true ) {
              lVar1 = lVar15 + (ulong)uVar9 * 0x18;
              iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
              if (iVar8 == 0) break;
              uVar9 = uVar9 + 1;
              if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf4d0;
              pcVar16 = *(char **)(lVar18 + 0x10);
            }
            *(undefined1 *)(lVar1 + 0x10) = 0;
          }
        }
LAB_004bf4d0:
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar17 = *(long *)(lVar21 + 0x280);
      plVar20 = *(long **)(lVar21 + 0x2f0);
      if (lVar17 == 0) goto LAB_004bf5f0;
    }
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(lVar21 + 0x2e8);
    }
    else {
      do {
        lVar18 = plVar20[1];
        if ((*(byte *)(lVar18 + 8) & 1) == 0) {
          pcVar16 = *(char **)(lVar18 + 0x10);
          lVar15 = *(long *)(lVar17 + 0x10);
          sVar11 = strlen(pcVar16);
          if (*(int *)(lVar17 + 8) != 0) {
            uVar9 = 0;
            while( true ) {
              lVar1 = lVar15 + (ulong)uVar9 * 0x18;
              iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
              if (iVar8 == 0) break;
              uVar9 = uVar9 + 1;
              if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf55c;
              pcVar16 = *(char **)(lVar18 + 0x10);
            }
            *(undefined1 *)(lVar1 + 0x10) = 0;
          }
        }
LAB_004bf55c:
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar17 = *(long *)(lVar21 + 0x280);
      plVar20 = *(long **)(lVar21 + 0x2e8);
      if (lVar17 == 0) goto LAB_004bf5f0;
    }
    for (; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
      lVar18 = plVar20[1];
      if ((*(byte *)(lVar18 + 8) & 1) == 0) {
        pcVar16 = *(char **)(lVar18 + 0x10);
        lVar15 = *(long *)(lVar17 + 0x10);
        sVar11 = strlen(pcVar16);
        if (*(int *)(lVar17 + 8) != 0) {
          uVar9 = 0;
          while( true ) {
            lVar1 = lVar15 + (ulong)uVar9 * 0x18;
            iVar8 = FUN_0053e6a0(pcVar16,*(undefined8 *)(lVar1 + 8),(int)sVar11 + 1);
            if (iVar8 == 0) break;
            uVar9 = uVar9 + 1;
            if (*(uint *)(lVar17 + 8) <= uVar9) goto LAB_004bf5e8;
            pcVar16 = *(char **)(lVar18 + 0x10);
          }
          *(undefined1 *)(lVar1 + 0x10) = 0;
        }
      }
LAB_004bf5e8:
    }
  }
LAB_004bf5f0:
  iVar8 = FUN_004bf0c0(1,param_1 + 0x42,alStack_50);
  if (iVar8 == 0) {
    return 0;
  }
  if (alStack_50[0] == 1) {
    alStack_50[0] = 0;
  }
  *(int *)(lVar21 + 0x308) = (int)alStack_50[0];
  iVar8 = FUN_004bf0c0(1,param_1 + 0x5a,alStack_40);
  if (iVar8 == 0) {
    return 0;
  }
  if (alStack_40[0] == 1) {
    *(undefined4 *)(lVar21 + 0x30c) = 0;
    iVar8 = *(int *)(lVar21 + 0x308);
    if (iVar8 == 0) {
      return 1;
    }
    bVar6 = false;
    uVar9 = 0;
  }
  else {
    iVar8 = *(int *)(lVar21 + 0x308);
    uVar9 = (uint)alStack_40[0];
    *(uint *)(lVar21 + 0x30c) = uVar9;
    bVar6 = 1 < uVar9;
    if (iVar8 == 0) goto LAB_004bf654;
  }
  *(int *)(lVar21 + 0x308) = iVar8 + 0xf;
LAB_004bf654:
  if ((bVar6) && (*(int *)(*param_1 + 0x90) == 0)) {
    *(uint *)(lVar21 + 0x30c) = uVar9 + 0xf;
    return 1;
  }
  return 1;
}

