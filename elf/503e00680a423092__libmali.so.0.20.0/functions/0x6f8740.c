// 功能：功能未能确认；根据 iVar23 分派处理分支。
// rea decompile_all
// name: FUN_006f8740
// address: 0x6f8740
// body: available
// range: 0x6f8740-0x6f93ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f8740(long *param_1)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  uint uVar16;
  ulong uVar17;
  long *plVar18;
  int iVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  int iVar23;
  undefined1 auVar24 [16];
  int local_70;
  ulong local_58;
  int local_50;
  ulong local_38;
  ulong local_18;
  int local_10;
  int local_c;
  undefined8 local_8;
  
  plVar21 = (long *)*param_1;
  lVar11 = *plVar21;
  uVar1 = *(undefined4 *)(lVar11 + 0xd8);
  cVar2 = FUN_006cc2d0(uVar1);
  iVar5 = FUN_006cc1f0(uVar1);
  iVar23 = iVar5 + -1;
  iVar5 = iVar5 << 4;
  if ((int)plVar21[0x297] != 0) {
    uVar20 = 0;
    plVar22 = (long *)0x0;
    cVar4 = cVar2;
    do {
      plVar18 = *(long **)(plVar21[0x296] + uVar20 * 8);
      cVar3 = FUN_006cd608(lVar11);
      iVar19 = (int)uVar20;
      if (cVar3 == '\0') {
        if (*(code **)(*plVar18 + 0x10) == (code *)&LAB_006bd680) {
          plVar14 = plVar18 + 2;
        }
        else {
          plVar14 = (long *)(**(code **)(*plVar18 + 0x10))(plVar18);
        }
        if ((int)*plVar14 == 1) {
          uVar16 = *(uint *)(plVar18 + 2);
          lVar12 = plVar18[3];
          iVar9 = 0x1d;
          local_50 = 0;
          if (*(int *)(plVar14[1] + 0x24) - 2U < 2) {
            local_50 = iVar9;
          }
          if (uVar16 != 1) {
            iVar9 = 0;
            lVar13 = FUN_006f2c60();
            uVar20 = (ulong)uVar16;
            if (lVar13 != 0) {
LAB_006f8d50:
              local_38 = lVar13 + 8;
              goto LAB_006f8930;
            }
            local_38 = 0;
            goto LAB_006f8938;
          }
          if (1 < *(int *)(lVar12 + 0x24) - 2U) {
            iVar9 = 0;
          }
          lVar13 = FUN_006f2c60();
          uVar20 = 1;
          if (lVar13 != 0) goto LAB_006f8d50;
          local_38 = 0;
LAB_006f8cf0:
          lVar12 = FUN_006f2c60(lVar12);
          local_58 = lVar12 + 8;
          if (lVar12 == 0) {
            local_58 = 0;
          }
        }
        else {
          uVar16 = *(uint *)(plVar18 + 2);
          lVar12 = plVar18[3];
          if (uVar16 == 1) {
            iVar9 = 0x1d;
            if (1 < *(int *)(lVar12 + 0x24) - 2U) {
              iVar9 = 0;
            }
          }
          else {
            iVar9 = 0;
          }
          local_50 = 0;
          local_38 = FUN_00f82444(plVar14[1],*(undefined8 *)(*(long *)(*param_1 + 8) + 0x10));
          uVar20 = (ulong)uVar16;
LAB_006f8930:
          if ((int)uVar20 == 1) goto LAB_006f8cf0;
LAB_006f8938:
          local_58 = FUN_00f82444(lVar12,*(undefined8 *)(*(long *)(*param_1 + 8) + 0x10));
        }
        if ((cVar2 == '\0') || ((int)plVar18[4] != 0)) {
          if (cVar4 == '\0') {
            cVar4 = (**(code **)(*plVar18 + 0x48))(plVar18);
            if (cVar4 == '\0') {
              local_10 = iVar5 + 8;
              local_c = local_50 + 0x83;
              local_8 = 0;
              local_18 = local_38;
              FUN_006f8594(param_1,&local_18);
              local_c = local_50 + 0x82;
              local_8 = 0;
              local_18 = local_38;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
              local_c = iVar9 + 0x80;
              local_8 = 0;
              local_18 = local_58;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
            }
            else {
              local_10 = iVar5 + 8;
              local_c = iVar9 + 0x87;
              local_8 = 0;
              local_18 = local_58;
              FUN_006f8594(param_1,&local_18);
              local_c = iVar9 + 0x86;
              local_8 = 0;
              local_18 = local_58;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
            }
            iVar9 = (iVar5 + 1) * 8;
            uVar20 = (ulong)(iVar9 + 0x38);
            uVar17 = (ulong)((iVar5 + 8) * 8 + 4);
            iVar23 = iVar23 + 1;
            if (uVar20 < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            if (uVar20 < uVar17) {
              uVar20 = uVar17;
            }
            param_1[0x12] = uVar20;
            uVar7 = FUN_006f1988(iVar23,(int)plVar18[4]);
            uVar16 = 0x40;
            if ((int)plVar21[0x297] + -2 != iVar19) {
              uVar16 = 0;
            }
            FUN_006f1a50(param_1 + 1,iVar9 + -8,uVar7 | 0x30 | uVar16,0,7);
            iVar5 = iVar5 + 8;
            cVar4 = '\x01';
          }
          else {
            cVar4 = (**(code **)(*plVar18 + 0x48))(plVar18);
            if (cVar4 == '\0') {
              local_18 = local_38;
              local_8 = 0;
              local_c = local_50 + 0x85;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
              local_c = iVar9 + 0x84;
            }
            else {
              local_c = iVar9 + 0x88;
            }
            iVar9 = iVar5 * 8;
            local_8 = 0;
            local_18 = local_58;
            local_10 = iVar5;
            FUN_006f8594(param_1,&local_18);
            plVar14 = param_1 + 1;
            uVar20 = (ulong)(iVar9 + 0x40);
            if ((ulong)(iVar9 + 0x40) < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            if (*(code **)(*plVar22 + 0x38) == (code *)&LAB_006bd718) {
              if (((int)plVar22[2] != 1) || (1 < *(int *)(plVar22[3] + 0x24) - 2U))
              goto LAB_006f8a08;
LAB_006f9134:
              auVar24 = FUN_006f2e54(plVar22,plVar18);
              if (auVar24._0_4_ != -1) {
                FUN_006f1a50(plVar14,iVar9,(long)auVar24._0_4_,0,3);
              }
              if (auVar24._4_4_ != -1) {
                FUN_006f1a50(plVar14,iVar9 + 0x3c,(long)auVar24._4_4_,0,3);
              }
              if (auVar24._8_4_ != -1) {
                FUN_006f1a50(plVar14,iVar9 + -0x20,(long)auVar24._8_4_,0,3);
              }
              local_70 = auVar24._12_4_;
              if (local_70 != -1) {
                FUN_006f1a50(plVar14,iVar9 + 0x1c,(long)local_70,0,3);
              }
              if (*(code **)(*plVar18 + 0x38) == (code *)&LAB_006bd718) {
                if (((int)plVar18[2] != 1) || (1 < *(int *)(plVar18[3] + 0x24) - 2U))
                goto LAB_006f8a08;
              }
              else {
                cVar4 = (**(code **)(*plVar18 + 0x38))(plVar18);
                if (cVar4 == '\0') goto LAB_006f9280;
              }
              iVar9 = (**(code **)(*plVar22 + 0x60))(plVar22);
              iVar10 = (**(code **)(*plVar18 + 0x60))(plVar18);
              if (iVar10 == 1 && iVar9 == 3) {
                local_10 = iVar5 + -8;
                local_c = local_50 + 0x81;
                local_8 = 0;
                local_18 = local_38;
                FUN_006f8594(param_1,&local_18);
                iVar5 = iVar5 + 8;
                cVar4 = cVar3;
                goto LAB_006f8898;
              }
            }
            else {
              cVar4 = (**(code **)(*plVar22 + 0x38))(plVar22);
              if (cVar4 != '\0') goto LAB_006f9134;
            }
LAB_006f9280:
            iVar5 = iVar5 + 8;
            cVar4 = '\0';
          }
        }
        else {
          switch(iVar23) {
          case 2:
          case 4:
            iVar5 = iVar23 * 0x10;
            cVar4 = (**(code **)(*plVar18 + 0x48))(plVar18);
            if (cVar4 == '\0') {
              local_10 = iVar5 + 8;
              local_c = local_50 + 0x83;
              local_8 = 0;
              local_18 = local_38;
              FUN_006f8594(param_1,&local_18);
              local_8 = 0;
              local_c = local_50 + 0x82;
              local_18 = local_38;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
              local_c = iVar9 + 0x80;
              local_8 = 0;
              local_18 = local_58;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
            }
            else {
              local_c = iVar9 + 0x86;
              local_8 = 0;
              local_18 = local_58;
              local_10 = iVar5;
              FUN_006f8594(param_1,&local_18);
              local_8 = 0;
              local_c = iVar9 + 0x87;
              local_18 = local_58;
              local_10 = iVar5 + 8;
              FUN_006f8594(param_1,&local_18);
            }
            iVar9 = (iVar5 + 1) * 8;
            uVar20 = (ulong)(iVar9 + 0x38);
            uVar17 = (ulong)((iVar5 + 8) * 8 + 4);
            if (uVar20 < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            if (uVar20 < uVar17) {
              uVar20 = uVar17;
            }
            param_1[0x12] = uVar20;
            iVar5 = iVar5 + 0x10;
            uVar20 = FUN_006f2d74(plVar18);
            FUN_006f1a50(param_1 + 1,uVar17,uVar20 & 0xffffffff,0,4);
            FUN_006f1a50(param_1 + 1,iVar9 + 0x40,uVar20 >> 0x20,0,4);
            cVar4 = cVar3;
            break;
          case 3:
          case 5:
            local_18 = local_58;
            local_c = iVar9 + 0x89;
            local_10 = iVar23 * 0x10 + -8;
            iVar10 = local_10 * 8;
            local_8 = 0;
            FUN_006f8594(param_1,&local_18);
            iVar5 = iVar23 * 0x10 + 8;
            local_18 = local_58;
            local_c = iVar9 + 0x8a;
            uVar20 = (ulong)(iVar10 + 0x40);
            if ((ulong)(iVar10 + 0x40) < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            local_8 = 0;
            local_10 = iVar5;
            FUN_006f8594(param_1,&local_18);
            local_18 = local_38;
            local_c = local_50 + 0x8b;
            local_10 = iVar5;
            goto LAB_006f8ca4;
          default:
            goto switchD_006f8b50_caseD_2;
          }
        }
      }
      else {
        lVar12 = plVar18[3];
        if ((int)plVar18[2] == 1) {
          uVar16 = *(int *)(lVar12 + 0x24) - 2;
          iVar9 = 0x87;
          if (uVar16 < 2) {
            iVar9 = 0xa4;
          }
          uVar7 = 0x86;
          if (uVar16 < 2) {
            uVar7 = 0xa3;
          }
          local_58 = (ulong)uVar7;
          iVar10 = 0x88;
          if (uVar16 < 2) {
            iVar10 = 0xa5;
          }
          iVar8 = 0x8c;
          if (uVar16 < 2) {
            iVar8 = 0xa9;
          }
          local_c = 0x89;
          if (uVar16 < 2) {
            local_c = 0xa6;
          }
          uVar20 = lVar12 + 8;
        }
        else {
          local_58 = 0x86;
          iVar9 = 0x87;
          iVar8 = 0x8c;
          uVar20 = FUN_00f82444(lVar12,*(undefined8 *)(*(long *)(*param_1 + 8) + 0x10));
          iVar10 = 0x88;
          local_c = 0x89;
        }
        local_18 = uVar20;
        if (((cVar2 == '\0') || ((int)plVar18[4] != 0)) || (3 < iVar23 - 2U)) {
          if (cVar4 == '\0') {
            iVar10 = iVar5 + 8;
            uVar16 = iVar10 * 8;
            iVar23 = iVar23 + 1;
            local_8 = 0;
            local_10 = iVar10;
            local_c = iVar9;
            FUN_006f8594(param_1,&local_18);
            uVar17 = (ulong)(uVar16 + 4);
            if ((ulong)(uVar16 + 4) < (ulong)param_1[0x12]) {
              uVar17 = param_1[0x12];
            }
            param_1[0x12] = uVar17;
            local_c = (int)local_58;
            local_8 = 0;
            local_18 = uVar20;
            local_10 = iVar5;
            FUN_006f8594(param_1,&local_18);
            uVar20 = (ulong)uVar16;
            if ((ulong)uVar16 < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            uVar6 = FUN_006f1988(iVar23,(int)plVar18[4]);
            uVar7 = 0x40;
            if ((int)plVar21[0x297] + -2 != iVar19) {
              uVar7 = 0;
            }
            FUN_006f1a50(param_1 + 1,uVar16 - 0x40,uVar6 | 0x30 | uVar7,0,7);
            iVar5 = iVar10;
            cVar4 = cVar3;
          }
          else {
            iVar9 = iVar5 * 8;
            local_8 = 0;
            local_10 = iVar5;
            local_c = iVar10;
            FUN_006f8594(param_1,&local_18);
            uVar20 = (ulong)(iVar9 + 0x40);
            if ((ulong)(iVar9 + 0x40) < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            if (*(code **)(*plVar22 + 0x38) == (code *)&LAB_006bd718) {
              if (((int)plVar22[2] == 1) && (*(int *)(plVar22[3] + 0x24) - 2U < 2)) {
                uVar15 = FUN_006f2e54(plVar22,plVar18);
                iVar8 = (int)uVar15;
                iVar10 = (int)((ulong)uVar15 >> 0x20);
                goto joined_r0x006f8ec0;
              }
LAB_006f8890:
              iVar5 = iVar5 + 8;
              cVar4 = '\0';
              goto LAB_006f8898;
            }
            cVar4 = (**(code **)(*plVar22 + 0x38))(plVar22);
            cVar3 = '\0';
            if (cVar4 != '\0') {
              uVar15 = FUN_006f2e54(plVar22,plVar18);
              iVar8 = (int)uVar15;
              iVar10 = (int)((ulong)uVar15 >> 0x20);
joined_r0x006f8ec0:
              if (iVar8 != -1) {
                iVar10 = (int)((ulong)uVar15 >> 0x20);
                FUN_006f1a50(param_1 + 1,iVar9,(long)(int)uVar15,0,3);
              }
              if (iVar10 != -1) {
                FUN_006f1a50(param_1 + 1,iVar9 + 0x3c,(long)iVar10,0,3);
              }
              goto LAB_006f8890;
            }
LAB_006f8a08:
            iVar5 = iVar5 + 8;
            cVar4 = cVar3;
          }
        }
        else {
          iVar5 = iVar23 * 0x10;
          switch(iVar23) {
          default:
switchD_006f8b50_caseD_2:
            local_c = (int)local_58;
            local_8 = 0;
            local_18 = uVar20;
            local_10 = iVar5;
            FUN_006f8594(param_1,&local_18);
            iVar10 = (iVar5 + 1) * 8;
            local_10 = iVar5 + 8;
            uVar17 = (ulong)(iVar10 + 0x38);
            if ((ulong)(iVar10 + 0x38) < (ulong)param_1[0x12]) {
              uVar17 = param_1[0x12];
            }
            param_1[0x12] = uVar17;
            uVar16 = iVar10 + 0x3c;
            iVar5 = iVar5 + 0x10;
            local_8 = 0;
            local_18 = uVar20;
            local_c = iVar9;
            FUN_006f8594(param_1,&local_18);
            uVar20 = (ulong)uVar16;
            if ((ulong)uVar16 < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            uVar20 = FUN_006f2d74(plVar18);
            FUN_006f1a50(param_1 + 1,uVar16,uVar20 & 0xffffffff,0,4);
            FUN_006f1a50(param_1 + 1,iVar10 + 0x40,uVar20 >> 0x20,0,4);
            cVar4 = '\0';
            break;
          case 3:
          case 5:
            local_10 = iVar5 + -8;
            cVar3 = '\0';
            iVar10 = local_10 * 8;
            local_8 = 0;
            FUN_006f8594(param_1,&local_18);
            uVar17 = (ulong)(iVar10 + 0x40);
            if ((ulong)(iVar10 + 0x40) < (ulong)param_1[0x12]) {
              uVar17 = param_1[0x12];
            }
            param_1[0x12] = uVar17;
            local_18 = uVar20;
            local_10 = iVar5 + 8;
            local_c = iVar8;
LAB_006f8ca4:
            local_8 = 0;
            iVar5 = iVar23 * 0x10 + 0x10;
            FUN_006f8594(param_1,&local_18);
            uVar20 = (ulong)(iVar10 + 0xc0);
            if ((ulong)(iVar10 + 0xc0) < (ulong)param_1[0x12]) {
              uVar20 = param_1[0x12];
            }
            param_1[0x12] = uVar20;
            cVar4 = cVar3;
          }
        }
      }
LAB_006f8898:
      uVar20 = (ulong)(iVar19 + 1U);
      plVar22 = plVar18;
    } while (iVar19 + 1U < *(uint *)(plVar21 + 0x297));
  }
  return;
}

