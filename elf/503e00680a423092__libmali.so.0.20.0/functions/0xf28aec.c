// 功能：功能未能确认；根据 *(undefined1 *)(ppppppplVar15 + -1) 分派处理分支。
// rea decompile_all
// name: FUN_00f28aec
// address: 0xf28aec
// body: available
// range: 0xf28aec-0xf2b087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00f28aec(long *param_1,long param_2)

{
  long *******ppppppplVar1;
  long *******ppppppplVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  long *******ppppppplVar9;
  undefined8 uVar10;
  long *******ppppppplVar11;
  long *****ppppplVar12;
  long ******pppppplVar13;
  undefined8 *puVar14;
  long *******ppppppplVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  long *******ppppppplVar22;
  byte bVar23;
  long ******pppppplVar24;
  char cVar25;
  long *****ppppplVar26;
  long *******ppppppplVar27;
  long *******ppppppplVar28;
  long *******ppppppplVar29;
  undefined1 auVar30 [16];
  long *******local_58 [2];
  undefined1 local_48;
  undefined1 local_47;
  long *******local_40;
  long *******local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  long ******apppppplStack_20 [4];
  
  ppppppplVar1 = (long *******)(param_2 + 0x48);
  if (ppppppplVar1 != *(long ********)(param_2 + 0x48)) {
    param_1[0x11] = param_2;
    FUN_00ebc7f4();
  }
  for (ppppppplVar27 = *(long ********)(param_2 + 0x50); ppppppplVar27 != ppppppplVar1;
      ppppppplVar27 = (long *******)ppppppplVar27[1]) {
    if (ppppppplVar27 == (long *******)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf28d98);
      (*pcVar6)();
    }
    ppppppplVar9 = (long *******)ppppppplVar27[2];
    if (ppppppplVar9 == ppppppplVar27 + 2) {
LAB_00f28b5c:
      if (*param_1 != 0) {
        uVar10 = FUN_005debd0(*param_1,"Basic Block in function \'");
        auVar30 = FUN_00f0c9c8(param_2);
        uVar10 = FUN_0069f48c(uVar10,auVar30._0_8_,auVar30._8_8_);
        FUN_005debd0(uVar10,"\' does not have terminator!\n");
        FUN_00e6e110(ppppppplVar27 + -3,*param_1,1,param_1 + 2);
        FUN_005debd0(*param_1,"\n");
      }
      return 0;
    }
    if (ppppppplVar9 == (long *******)0x0) {
LAB_00f28db8:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf28dc0);
      (*pcVar6)();
    }
    if (9 < *(byte *)(ppppppplVar9 + -1) - 0x19) goto LAB_00f28b5c;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00f1cda4(param_1,param_2);
  if (*(long ********)(param_2 + 0x50) != ppppppplVar1) {
    ppppppplVar27 = *(long ********)(param_2 + 0x50);
    do {
      ppppppplVar22 = (long *******)ppppppplVar27[1];
      ppppppplVar9 = ppppppplVar22;
      FUN_00f283c0(param_1,ppppppplVar27 + -3);
      ppppppplVar15 = (long *******)ppppppplVar27[3];
      if ((long *******)ppppppplVar27[3] != ppppppplVar27 + 2) {
LAB_00f28c48:
        ppppppplVar29 = ppppppplVar15 + -3;
        ppppppplVar28 = (long *******)ppppppplVar15[1];
        uVar18 = (ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff;
        iVar8 = (int)uVar18;
        if (iVar8 != 0) {
          ppppppplVar9 = (long *******)(ulong)(iVar8 - 1);
          ppppppplVar11 = ppppppplVar29 + uVar18 * -3;
          if ((*(byte *)((long)ppppppplVar15 + -1) >> 6 & 1) != 0) goto switchD_00f28dd4_default;
          ppppppplVar9 = ppppppplVar11 + (long)((long)ppppppplVar9 + 1) * 3;
          do {
            if (*ppppppplVar11 == (long ******)0x0) goto LAB_00f28c98;
            ppppppplVar11 = ppppppplVar11 + 3;
          } while (ppppppplVar11 != ppppppplVar9);
        }
        do {
          switch(*(undefined1 *)(ppppppplVar15 + -1)) {
          case 0x19:
            goto switchD_00f28dd4_caseD_19;
          case 0x1a:
            if ((iVar8 == 3) && (cVar7 = FUN_00f04408(*ppppppplVar15[-0xc],1), cVar7 == '\0')) {
              local_40 = (long *******)0x1300dc0;
              local_30._0_2_ = CONCAT11(1,(char)uVar18);
              pppppplVar13 = ppppppplVar15[-0xc];
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if ((*param_1 != 0) &&
                 (FUN_00f1304c(param_1,ppppppplVar29), pppppplVar13 != (long ******)0x0)) {
                FUN_00f1304c(param_1,pppppplVar13);
              }
            }
            else {
              FUN_00f217b4(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x1b:
            FUN_00f2191c(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x1c:
            FUN_00f21b84(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x1d:
            FUN_00f23bbc(param_1,ppppppplVar29);
            lVar16 = FUN_00e7d184(ppppppplVar15[-9]);
            uVar3 = *(byte *)(lVar16 + 0x10) - 0x18;
            if (uVar3 < 0x34) {
              if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_00f299e4;
            }
            else if (uVar3 == 0x41) {
LAB_00f299e4:
              FUN_00f217b4(param_1,ppppppplVar29);
              goto LAB_00f28cc4;
            }
            local_40 = (long *******)0x1301850;
            local_30 = CONCAT22(local_30._2_2_,0x100);
            local_30 = CONCAT31(local_30._1_3_,3);
            ppppppplVar9 = (long *******)&local_40;
            FUN_00f12934(*param_1,param_1 + 9);
            if (*param_1 != 0) {
              FUN_00f1304c(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x1e:
            lVar16 = FUN_00ecdb68(ppppppplVar29);
            if ((*(ushort *)(lVar16 + 0x12) >> 3 & 1) == 0) {
              local_40 = (long *******)0x1300de8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            if ((long *****)param_1[0x54] == (long *****)0x0) {
              param_1[0x54] = (long)*ppppppplVar15[-6];
            }
            else if ((long *****)param_1[0x54] != *ppppppplVar15[-6]) {
              local_40 = (long *******)0x1300e28;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            FUN_00f217b4(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x1f:
            FUN_00f217b4(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x20:
            pppppplVar13 = ppppppplVar29[uVar18 * -3];
            if (*(char *)(pppppplVar13 + 2) == 'J') {
              if (((*(ushort *)((long)ppppppplVar15 + -6) & 1) == 0) ||
                 (ppppppplVar29[uVar18 * -3 + 3] == (long ******)0x0)) {
LAB_00f2a8d0:
                FUN_00f217b4(param_1,ppppppplVar29);
              }
              else {
                lVar16 = FUN_00e7d184();
                uVar3 = *(byte *)(lVar16 + 0x10) - 0x18;
                if (uVar3 < 0x34) {
                  if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_00f2a8c8;
                }
                else if (uVar3 == 0x41) {
LAB_00f2a8c8:
                  if (*(byte *)(lVar16 + 0x10) != 0x59) goto LAB_00f2a8d0;
                }
                local_40 = (long *******)0x1300e78;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            else {
              local_40 = (long *******)0x1301898;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
                FUN_00f1304c(param_1,pppppplVar13);
              }
            }
            goto LAB_00f28cc4;
          case 0x21:
            pppppplVar13 = ppppppplVar15[-9];
            if (*(char *)(pppppplVar13 + 2) == 'K') {
              FUN_00f217b4(param_1,ppppppplVar29);
            }
            else {
              local_40 = (long *******)0x13018d0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
                FUN_00f1304c(param_1,pppppplVar13);
              }
            }
            goto LAB_00f28cc4;
          case 0x22:
            if ((*(ushort *)((long)ppppppplVar15[2][7] + 0x12) >> 3 & 1) == 0) {
              local_40 = (long *******)0x1300ec0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            ppppppplVar11 = (long *******)FUN_00e7d184();
            if (ppppppplVar11 != ppppppplVar29) {
              local_40 = (long *******)0x1300f00;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            bVar4 = *(byte *)((long)ppppppplVar15 + -1) & 0x40;
            if (bVar4 == 0) {
              ppppppplVar9 = ppppppplVar29 +
                             ((ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff) * -3;
            }
            else {
              ppppppplVar9 = (long *******)ppppppplVar15[-4];
            }
            local_58[0] = (long *******)*ppppppplVar9;
            if ((*(char *)(local_58[0] + 2) != '\x10') &&
               (1 < (byte)(*(char *)(local_58[0] + 2) + 0xb6U))) {
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_40 = (long *******)0x1300f40;
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)local_58;
              FUN_00f15110(param_1,&local_40);
              goto LAB_00f28cc4;
            }
            if ((*(ushort *)((long)ppppppplVar15 + -6) & 1) == 0) {
LAB_00f2abe4:
              bVar5 = false;
              uVar18 = (ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff;
              iVar8 = (int)uVar18 + -1;
            }
            else {
              if (bVar4 == 0) {
                ppppppplVar9 = ppppppplVar11 +
                               ((ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff) * -3;
              }
              else {
                ppppppplVar9 = (long *******)ppppppplVar15[-4];
              }
              if (ppppppplVar9[3] != (long ******)0x0) {
                lVar16 = FUN_00e7d184();
                uVar3 = *(byte *)(lVar16 + 0x10) - 0x18;
                if (uVar3 < 0x34) {
                  if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_00f2af64;
                }
                else if (uVar3 == 0x41) {
LAB_00f2af64:
                  if (*(byte *)(lVar16 + 0x10) != 0x59) {
                    ppppppplVar9 = (long *******)FUN_00f12674();
                    if (local_58[0] == ppppppplVar9) {
                      local_40 = ppppppplVar11;
                      puVar20 = (undefined8 *)FUN_00f26fb8(param_1 + 0x5c,&local_40);
                      *puVar20 = ppppppplVar11;
                    }
                    if ((*(ushort *)((long)ppppppplVar15 + -6) & 1) == 0) goto LAB_00f2abe4;
                    goto LAB_00f2af98;
                  }
                }
                local_40 = (long *******)0x1300f68;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
LAB_00f2af98:
              bVar5 = true;
              uVar18 = (ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff;
              iVar8 = (int)uVar18 + -2;
            }
            if (iVar8 == 0) {
              lVar16 = *param_1;
              ppppppplVar9 = (long *******)0x3;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_40 = (long *******)0x1300fb0;
              local_30 = CONCAT31(local_30._1_3_,3);
              if (lVar16 == 0) {
                *(undefined1 *)(param_1 + 9) = 1;
              }
              else {
                FUN_01011af4(&local_40,lVar16);
                puVar21 = *(undefined1 **)(lVar16 + 0x18);
                if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                  *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                  *puVar21 = 10;
                  lVar16 = *param_1;
                }
                else {
                  FUN_0101f140(lVar16,10);
                  lVar16 = *param_1;
                }
                *(undefined1 *)(param_1 + 9) = 1;
                if (lVar16 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
              goto LAB_00f28cc4;
            }
            if ((*(byte *)((long)ppppppplVar15 + -1) >> 6 & 1) == 0) {
              ppppppplVar15 = ppppppplVar11 + uVar18 * -3;
              ppppppplVar9 = ppppppplVar15 + 3;
              if (bVar5) {
                ppppppplVar9 = ppppppplVar15 + 6;
              }
            }
            else {
              ppppppplVar15 = (long *******)ppppppplVar15[-4];
              ppppppplVar9 = ppppppplVar15 + 3;
              if (bVar5) {
                ppppppplVar9 = ppppppplVar15 + 6;
              }
            }
            if (ppppppplVar9 != ppppppplVar15 + uVar18 * 3) goto LAB_00f2adb4;
            goto LAB_00f2ae54;
          case 0x23:
            pppppplVar13 = ppppppplVar15[-3];
            if (pppppplVar13 == (long ******)*ppppppplVar15[-6]) {
              cVar7 = *(char *)(pppppplVar13 + 1);
              if (cVar7 == '\x10') {
                cVar7 = *(char *)(*pppppplVar13[2] + 1);
              }
              if ((byte)(cVar7 - 1U) < 6) {
                FUN_00f201f8(param_1,ppppppplVar29);
              }
              else {
                local_40 = (long *******)0x1301900;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            else {
              local_40 = (long *******)0x1301010;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x24:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x25:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x26:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x27:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x28:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x29:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2a:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2b:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2c:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2d:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2e:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x2f:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x30:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x31:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x32:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x33:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x34:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x35:
            FUN_00f21ce0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x36:
            local_2c = 0;
            local_28 = 0;
            local_30 = 4;
            local_40 = apppppplStack_20;
            local_38 = apppppplStack_20;
            if (*(uint *)(ppppppplVar15[-3] + 1) >> 8 == *(uint *)(param_1[7] + 4)) {
              cVar7 = FUN_00780fb8(ppppppplVar15[4],&local_40);
              if (cVar7 == '\0') {
                lVar16 = *param_1;
                local_58[0] = (long *******)&DAT_01301090;
              }
              else if (*(char *)(*ppppppplVar15[-6] + 1) == '\v') {
                ppppppplVar9 = (long *******)0x20000000;
                if ((uint)(1 << (ulong)(*(ushort *)((long)ppppppplVar15 + -6) & 0x1f)) >> 1 <
                    0x20000001) {
                  if ((*(ushort *)((long)ppppppplVar15 + -6) >> 6 & 1) != 0) {
                    FUN_00f13b78(param_1,ppppppplVar29);
                  }
                  FUN_00f201f8(param_1,ppppppplVar29);
                  if (local_40 != local_38) {
                    free(local_38);
                  }
                  goto LAB_00f28cc4;
                }
                lVar16 = *param_1;
                local_58[0] = (long *******)0x12faae0;
              }
              else {
                lVar16 = *param_1;
                local_58[0] = (long *******)0x13010b0;
              }
            }
            else {
              lVar16 = *param_1;
              local_58[0] = (long *******)0x1301050;
            }
            local_47 = 1;
            local_48 = 3;
            ppppppplVar9 = (long *******)local_58;
            FUN_00f12934(lVar16,param_1 + 9);
            if (*param_1 != 0) {
              FUN_00f1304c(param_1,ppppppplVar29);
            }
            if (local_40 != local_38) {
              free(local_38);
            }
            goto LAB_00f28cc4;
          case 0x37:
            if (*(char *)(*ppppppplVar15[-6] + 1) != '\x0f') {
              local_40 = (long *******)0x1301930;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            pppppplVar13 = ppppppplVar15[-3];
            if (0x20000000 <
                (uint)((1 << ((ulong)(*(ushort *)((long)ppppppplVar15 + -6) >> 1) & 0x1f)) >> 1)) {
              local_40 = (long *******)0x12faae0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            cVar7 = FUN_00780fb8(pppppplVar13,0);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x13010e0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            cVar7 = FUN_00eced74(ppppppplVar29);
            if (cVar7 == '\0') {
              if (*(char *)(ppppppplVar15 + 4) != '\x01') {
                local_40 = (long *******)0x1301180;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
            }
            else {
              uVar3 = *(ushort *)((long)ppppppplVar15 + -6) & 0xffff7fff;
              if ((uVar3 >> 7 & 7) - 5 < 2) {
                local_40 = (long *******)0x1301950;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
              if ((1 << ((ulong)(uVar3 >> 1) & 0x1f)) >> 1 == 0) {
                local_40 = (long *******)0x1301108;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
              if (((*(byte *)(pppppplVar13 + 1) & 0xfb) != 0xb) &&
                 (5 < (byte)(*(byte *)(pppppplVar13 + 1) - 1))) {
                lVar16 = *param_1;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_40 = (long *******)0x1301138;
                local_30 = CONCAT31(local_30._1_3_,3);
                if (lVar16 == 0) {
                  *(undefined1 *)(param_1 + 9) = 1;
                }
                else {
                  FUN_01011af4(&local_40,lVar16);
                  puVar21 = *(undefined1 **)(lVar16 + 0x18);
                  if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                    *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                    *puVar21 = 10;
                    lVar16 = *param_1;
                  }
                  else {
                    FUN_0101f140(lVar16,10);
                    lVar16 = *param_1;
                  }
                  *(undefined1 *)(param_1 + 9) = 1;
                  if (lVar16 != 0) {
                    puVar21 = *(undefined1 **)(lVar16 + 0x18);
                    if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                      *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                      *puVar21 = 0x20;
                    }
                    else {
                      lVar16 = FUN_0101f140(lVar16,0x20);
                    }
                    ppppppplVar9 = (long *******)0x0;
                    FUN_00e6a750(pppppplVar13,lVar16,0,0);
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
                goto LAB_00f28cc4;
              }
              ppppppplVar9 = ppppppplVar29;
              FUN_00f130d4(param_1,pppppplVar13);
            }
            FUN_00f201f8(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x38:
            if (*(char *)(*ppppppplVar15[-6] + 1) != '\x0f') {
              local_40 = (long *******)0x1301978;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            ppppplVar12 = (long *****)(*ppppppplVar15[-6])[3];
            if (ppppplVar12 != *ppppppplVar15[-9]) {
              local_40 = (long *******)0x12fe3a0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if ((*param_1 != 0) &&
                 (FUN_00f1304c(param_1,ppppppplVar29), ppppplVar12 != (long *****)0x0)) {
                lVar16 = *param_1;
                puVar21 = *(undefined1 **)(lVar16 + 0x18);
                if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                  *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                  *puVar21 = 0x20;
                }
                else {
                  lVar16 = FUN_0101f140(lVar16,0x20);
                }
                ppppppplVar9 = (long *******)0x0;
                FUN_00e6a750(ppppplVar12,lVar16,0,0);
              }
              goto LAB_00f28cc4;
            }
            if (0x20000000 <
                (uint)((1 << ((ulong)(*(ushort *)((long)ppppppplVar15 + -6) >> 1) & 0x1f)) >> 1)) {
              local_40 = (long *******)0x12faae0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            cVar7 = FUN_00780fb8(ppppplVar12,0);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x13011c0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            cVar7 = FUN_00eced74(ppppppplVar29);
            if (cVar7 == '\0') {
              if (*(char *)(ppppppplVar15 + 4) != '\x01') {
                local_40 = (long *******)0x1301268;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
            }
            else {
              uVar3 = *(ushort *)((long)ppppppplVar15 + -6) & 0xffff7fff;
              if ((uVar3 >> 7 & 5) == 4) {
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_40 = (long *******)0x13019a0;
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)local_58;
                local_58[0] = ppppppplVar29;
                FUN_00f16c38(param_1,&local_40);
                goto LAB_00f28cc4;
              }
              if ((1 << ((ulong)(uVar3 >> 1) & 0x1f)) >> 1 == 0) {
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_40 = (long *******)0x13011e8;
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)local_58;
                local_58[0] = ppppppplVar29;
                FUN_00f16c38(param_1,&local_40);
                goto LAB_00f28cc4;
              }
              if ((5 < (byte)(*(byte *)(ppppplVar12 + 1) - 1)) &&
                 ((*(byte *)(ppppplVar12 + 1) & 0xfb) != 0xb)) {
                lVar16 = *param_1;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_40 = (long *******)0x1301218;
                local_30 = CONCAT31(local_30._1_3_,3);
                if (lVar16 == 0) {
                  *(undefined1 *)(param_1 + 9) = 1;
                }
                else {
                  FUN_01011af4(&local_40,lVar16);
                  puVar21 = *(undefined1 **)(lVar16 + 0x18);
                  if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                    *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                    *puVar21 = 10;
                    lVar16 = *param_1;
                  }
                  else {
                    FUN_0101f140(lVar16,10);
                    lVar16 = *param_1;
                  }
                  *(undefined1 *)(param_1 + 9) = 1;
                  if (lVar16 != 0) {
                    puVar21 = *(undefined1 **)(lVar16 + 0x18);
                    if (puVar21 < *(undefined1 **)(lVar16 + 0x10)) {
                      *(undefined1 **)(lVar16 + 0x18) = puVar21 + 1;
                      *puVar21 = 0x20;
                    }
                    else {
                      lVar16 = FUN_0101f140(lVar16,0x20);
                    }
                    ppppppplVar9 = (long *******)0x0;
                    FUN_00e6a750(ppppplVar12,lVar16,0,0);
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
                goto LAB_00f28cc4;
              }
              ppppppplVar9 = ppppppplVar29;
              FUN_00f130d4(param_1,ppppplVar12);
            }
            FUN_00f201f8(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x39:
            FUN_00f21f20(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x3a:
            if ((*(ushort *)((long)ppppppplVar15 + -6) >> 1 & 0x3fff) - 4 < 4) {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            else {
              local_40 = (long *******)0x13012a8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x3b:
            FUN_00f2250c(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x3c:
            FUN_00f227c4(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x3d:
            FUN_00f22b08(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x3e:
            FUN_00f22c68(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x3f:
            FUN_00f22dc4(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x40:
            FUN_00f22f24(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x41:
            pppppplVar13 = ppppppplVar15[-3];
            ppppppplVar9 = (long *******)*ppppppplVar15[-6];
            cVar7 = *(char *)(pppppplVar13 + 1);
            if ((cVar7 == '\x10') != (*(char *)(ppppppplVar9 + 1) == '\x10')) {
              local_40 = (long *******)0x1301300;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            if (cVar7 == '\x10') {
              if ((byte)(*(char *)(*ppppppplVar9[2] + 1) - 1U) < 6) {
                if (*(char *)(*pppppplVar13[2] + 1) != '\v') goto LAB_00f2a48c;
                ppppppplVar9 = (long *******)ppppppplVar9[4];
                if (ppppppplVar9 == (long *******)pppppplVar13[4]) goto LAB_00f2a3f8;
                local_40 = (long *******)0x1301368;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
                goto LAB_00f28cc4;
              }
            }
            else if ((byte)(*(char *)(ppppppplVar9 + 1) - 1U) < 6) {
              if (cVar7 == '\v') {
LAB_00f2a3f8:
                FUN_00f201f8(param_1,ppppppplVar29);
              }
              else {
LAB_00f2a48c:
                local_40 = (long *******)0x1301338;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
              goto LAB_00f28cc4;
            }
            local_40 = (long *******)0x13019c8;
            local_30 = CONCAT22(local_30._2_2_,0x100);
            local_30 = CONCAT31(local_30._1_3_,3);
            ppppppplVar9 = (long *******)&local_40;
            FUN_00f12934(*param_1,param_1 + 9);
            if (*param_1 != 0) {
              FUN_00f1304c(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x42:
            FUN_00f23068(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x43:
            FUN_00f231ac(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x44:
            FUN_00f232f0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x45:
            FUN_00f23458(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x46:
            FUN_00f235c0(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x47:
            FUN_00f23868(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x48:
            ppppppplVar9 = (long *******)ppppppplVar15[-3];
            cVar7 = FUN_00ed4cf4(0x30,ppppppplVar15[-6]);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x12fa4b0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x49:
            pppppplVar13 = ppppppplVar15[-3];
            ppppplVar12 = *ppppppplVar15[-6];
            bVar4 = *(byte *)(ppppplVar12 + 1);
            ppppppplVar9 = (long *******)(ulong)bVar4;
            bVar23 = bVar4;
            if (bVar4 == 0x10) {
              bVar23 = *(byte *)(*ppppplVar12[2] + 1);
            }
            if (bVar23 == 0xf) {
              cVar7 = *(char *)(pppppplVar13 + 1);
              cVar25 = cVar7;
              if (cVar7 == '\x10') {
                cVar25 = *(char *)(*pppppplVar13[2] + 1);
              }
              if (cVar25 == '\x0f') {
                ppppplVar26 = ppppplVar12;
                if (bVar4 == 0x10) {
                  ppppplVar26 = (long *****)*ppppplVar12[2];
                }
                pppppplVar24 = pppppplVar13;
                if (cVar7 == '\x10') {
                  pppppplVar24 = (long ******)*pppppplVar13[2];
                }
                if (*(uint *)(ppppplVar26 + 1) >> 8 == *(uint *)(pppppplVar24 + 1) >> 8) {
                  local_40 = (long *******)0x13013e8;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
                else if ((bVar4 == 0x10) && ((int)ppppplVar12[4] != (int)pppppplVar13[4])) {
                  local_40 = (long *******)0x1301420;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
                else {
                  FUN_00f201f8(param_1,ppppppplVar29);
                }
              }
              else {
                local_40 = (long *******)0x13013c0;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            else {
              local_40 = (long *******)0x1301398;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x4a:
            if ((*(ushort *)((long)ppppppplVar15[2][7] + 0x12) >> 3 & 1) == 0) {
              local_40 = (long *******)0x1301460;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              ppppppplVar11 = (long *******)FUN_00e7d184();
              if (ppppppplVar11 == ppppppplVar29) {
                if ((*(char *)(ppppppplVar15[-6] + 2) == '\x10') ||
                   ((byte)(*(char *)(ppppppplVar15[-6] + 2) + 0xb6U) < 2)) {
                  FUN_00f17ff0(param_1,ppppppplVar11);
                  FUN_00f27174(param_1,ppppppplVar11);
                }
                else {
                  local_40 = (long *******)0x1301b30;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
              }
              else {
                local_40 = (long *******)0x13014a0;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            goto LAB_00f28cc4;
          case 0x4b:
            if ((*(ushort *)((long)ppppppplVar15[2][7] + 0x12) >> 3 & 1) == 0) {
              local_40 = (long *******)0x13014e0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              pppppplVar13 = ppppppplVar15[-6];
              if (*(char *)(pppppplVar13 + 2) == '\"') {
                ppppppplVar15 = (long *******)FUN_00e7d184();
                if (ppppppplVar29 == ppppppplVar15) {
                  FUN_00f17ff0(param_1,ppppppplVar29);
                  FUN_00f27174(param_1,ppppppplVar29);
                }
                else {
                  local_40 = (long *******)0x1301520;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
              }
              else {
                local_40 = (long *******)0x13019f0;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,pppppplVar13);
                }
              }
            }
            goto LAB_00f28cc4;
          case 0x4c:
            ppppplVar12 = *ppppppplVar15[-9];
            if (ppppplVar12 == *ppppppplVar15[-6]) {
              cVar7 = *(char *)(ppppplVar12 + 1);
              if (cVar7 == '\x10') {
                cVar7 = *(char *)(*ppppplVar12[2] + 1);
              }
              if ((cVar7 == '\v') || (cVar7 == '\x0f')) {
                if ((*(ushort *)((long)ppppppplVar15 + -6) & 0xffff7fff) - 0x20 < 10) {
                  FUN_00f201f8(param_1,ppppppplVar29);
                }
                else {
                  local_40 = (long *******)0x13015a0;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
              }
              else {
                local_40 = (long *******)0x1301a30;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            else {
              local_40 = (long *******)0x1301560;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x4d:
            ppppplVar12 = *ppppppplVar15[-9];
            if (ppppplVar12 == *ppppppplVar15[-6]) {
              cVar7 = *(char *)(ppppplVar12 + 1);
              if (cVar7 == '\x10') {
                cVar7 = *(char *)(*ppppplVar12[2] + 1);
              }
              if ((byte)(cVar7 - 1U) < 6) {
                if ((*(ushort *)((long)ppppppplVar15 + -6) & 0x7fff) < 0x10) {
                  FUN_00f201f8(param_1,ppppppplVar29);
                }
                else {
                  local_40 = (long *******)0x1301608;
                  local_30 = CONCAT22(local_30._2_2_,0x100);
                  local_30 = CONCAT31(local_30._1_3_,3);
                  ppppppplVar9 = (long *******)&local_40;
                  FUN_00f12934(*param_1,param_1 + 9);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,ppppppplVar29);
                  }
                }
              }
              else {
                local_40 = (long *******)0x1301a60;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                }
              }
            }
            else {
              local_40 = (long *******)0x13015c8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x4e:
            pppppplVar13 = ppppppplVar15[2];
            ppppplVar12 = pppppplVar13[6];
            if ((ppppplVar12 == (long *****)0x0) ||
               (ppppppplVar29 != (long *******)(ppppplVar12 + -3))) {
              if (*ppppppplVar15 == (long ******)0x0) goto LAB_00f28db8;
              if (*(char *)(*ppppppplVar15 + -1) != 'N') {
                local_40 = (long *******)0x1301a90;
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_30 = CONCAT31(local_30._1_3_,3);
                ppppppplVar9 = (long *******)&local_40;
                FUN_00f12934(*param_1,param_1 + 9);
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,ppppppplVar29);
                  FUN_00f1304c(param_1,pppppplVar13);
                }
                goto LAB_00f28cc4;
              }
            }
            if (*(char *)(ppppppplVar15[-3] + 1) == '\n') {
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_40 = (long *******)0x1301630;
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              goto LAB_00f28cc4;
            }
            if ((*(byte *)((long)ppppppplVar15 + -1) >> 6 & 1) == 0) {
              ppppppplVar11 = ppppppplVar29 + uVar18 * -3;
            }
            else {
              ppppppplVar11 = (long *******)ppppppplVar15[-4];
            }
            ppppppplVar2 = ppppppplVar11 + uVar18 * 3;
            if (ppppppplVar11 != ppppppplVar2) goto LAB_00f29e04;
            goto LAB_00f2a208;
          case 0x4f:
            pppppplVar13 = ppppppplVar15[-6];
            if ((pppppplVar13 == (long ******)0x0) || (*(char *)(pppppplVar13 + 2) != '\0')) {
LAB_00f29d5c:
              FUN_00f26f74(param_1,ppppppplVar29);
              goto LAB_00f28cc4;
            }
            uVar3 = *(uint *)((long)pppppplVar13 + 0x24);
            if (uVar3 == 0x8e) {
              FUN_00f26f74(param_1,ppppppplVar29);
              goto LAB_00f28cc4;
            }
            if (uVar3 < 0x8f) {
              if (uVar3 == 0x23) {
                FUN_00f26f74(param_1,ppppppplVar29);
                goto LAB_00f28cc4;
              }
              if (uVar3 < 0x24) {
                if (uVar3 == 0) goto LAB_00f29d5c;
              }
              else {
                if (uVar3 == 0x24) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
                if (uVar3 == 0x25) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
              }
            }
            else {
              if (uVar3 == 0xdd) {
                FUN_00f26f74(param_1,ppppppplVar29);
                goto LAB_00f28cc4;
              }
              if (uVar3 < 0xde) {
                if (uVar3 == 0x90) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
                if (uVar3 == 0x92) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
              }
              else {
                if (uVar3 == 0xde) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
                if (uVar3 == 0xdf) {
                  FUN_00f26f74(param_1,ppppppplVar29);
                  goto LAB_00f28cc4;
                }
              }
            }
            FUN_00f26f74(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x50:
            FUN_00f23b10(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x51:
            FUN_00f13d48(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x52:
            FUN_00f13d48(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x53:
            FUN_00f201f8(param_1,ppppppplVar29);
            goto LAB_00f28cc4;
          case 0x54:
            cVar7 = FUN_00ed35f4(ppppppplVar15[-9],ppppppplVar15[-6]);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x1301690;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x55:
            ppppppplVar9 = (long *******)ppppppplVar15[-6];
            cVar7 = FUN_00ed36a0(ppppppplVar15[-0xc],ppppppplVar15[-9]);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x13016b8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x56:
            ppppppplVar9 = (long *******)ppppppplVar15[-6];
            cVar7 = FUN_00ed377c(ppppppplVar15[-0xc],ppppppplVar15[-9]);
            if (cVar7 == '\0') {
              local_40 = (long *******)0x13016d8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            else {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            goto LAB_00f28cc4;
          case 0x57:
            ppppppplVar9 = (long *******)(ulong)*(uint *)(ppppppplVar15 + 5);
            pppppplVar13 = (long ******)FUN_00ed3fd0(*ppppppplVar15[-6],ppppppplVar15[4]);
            if (ppppppplVar15[-3] == pppppplVar13) {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            else {
              local_40 = (long *******)0x13016f8;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x58:
            ppppppplVar9 = (long *******)(ulong)*(uint *)(ppppppplVar15 + 5);
            ppppplVar12 = (long *****)FUN_00ed3fd0(*ppppppplVar15[-9],ppppppplVar15[4]);
            if (*ppppppplVar15[-6] == ppppplVar12) {
              FUN_00f201f8(param_1,ppppppplVar29);
            }
            else {
              local_40 = (long *******)0x1301720;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
            }
            goto LAB_00f28cc4;
          case 0x59:
            if ((iVar8 == 0) && ((*(ushort *)((long)ppppppplVar15 + -6) & 1) == 0)) {
              local_40 = (long *******)0x1301ac0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            FUN_00f17ff0(param_1,ppppppplVar29);
            if ((long ******)param_1[0x54] == (long ******)0x0) {
              param_1[0x54] = (long)ppppppplVar15[-3];
            }
            else if ((long ******)param_1[0x54] != ppppppplVar15[-3]) {
              local_40 = (long *******)0x1301748;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            if ((*(ushort *)((long)ppppppplVar15[2][7] + 0x12) >> 3 & 1) == 0) {
              local_40 = (long *******)0x13017a0;
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)&local_40;
              FUN_00f12934(*param_1,param_1 + 9);
              if (*param_1 != 0) {
                FUN_00f1304c(param_1,ppppppplVar29);
              }
              goto LAB_00f28cc4;
            }
            ppppppplVar11 = (long *******)FUN_00e7df68();
            if (ppppppplVar29 != ppppppplVar11) {
              local_30 = CONCAT22(local_30._2_2_,0x100);
              local_40 = (long *******)0x13017e0;
              local_30 = CONCAT31(local_30._1_3_,3);
              ppppppplVar9 = (long *******)local_58;
              local_58[0] = ppppppplVar29;
              FUN_00f16ccc(param_1,&local_40);
              goto LAB_00f28cc4;
            }
            uVar18 = (ulong)*(uint *)((long)ppppppplVar15 + -4) & 0xfffffff;
            iVar8 = (int)uVar18;
            if (iVar8 == 0) goto LAB_00f2b064;
            uVar17 = (ulong)(iVar8 - 1);
            ppppppplVar11 = ppppppplVar29 + uVar18 * -3;
            if ((*(byte *)((long)ppppppplVar15 + -1) >> 6 & 1) != 0) {
              ppppppplVar9 = (long *******)ppppppplVar15[-4];
              ppppppplVar15 = ppppppplVar9 + (uVar17 + 1) * 3;
              goto LAB_00f2b008;
            }
            ppppppplVar9 = ppppppplVar11 + (uVar17 + 1) * 3;
            goto LAB_00f2a9a4;
          default:
switchD_00f28dd4_default:
            ppppppplVar11 = (long *******)ppppppplVar15[-4];
            ppppppplVar9 = ppppppplVar11 + (long)((long)ppppppplVar9 + 1) * 3;
            do {
              if (*ppppppplVar11 == (long ******)0x0) goto LAB_00f28c98;
              ppppppplVar11 = ppppppplVar11 + 3;
            } while (ppppppplVar11 != ppppppplVar9);
          }
        } while( true );
      }
LAB_00f28cd0:
      ppppppplVar27 = ppppppplVar22;
    } while (ppppppplVar1 != ppppppplVar22);
  }
  FUN_00f277ac(param_1);
  FUN_009b65bc(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0xb1) = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  if (((int)param_1[0x5d] != 0) || (*(int *)((long)param_1 + 0x2ec) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x5e);
    if ((uVar3 <= (uint)((int)param_1[0x5d] * 4)) || (uVar3 < 0x41)) {
      puVar14 = (undefined8 *)param_1[0x5c];
      puVar20 = puVar14 + (ulong)uVar3 * 2;
      for (; puVar14 != puVar20; puVar14 = puVar14 + 2) {
        *puVar14 = 0xfffffffffffffff8;
      }
      bVar4 = *(byte *)(param_1 + 9);
      *(undefined4 *)(param_1 + 0x5d) = 0;
      *(undefined4 *)((long)param_1 + 0x2ec) = 0;
      param_1[0x60] = param_1[0x5f];
      goto LAB_00f28d34;
    }
    FUN_00f190c0(param_1 + 0x5c);
  }
  bVar4 = *(byte *)(param_1 + 9);
  param_1[0x60] = param_1[0x5f];
LAB_00f28d34:
  return bVar4 ^ 1;
LAB_00f28c98:
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_40 = (long *******)0x1300db0;
  local_30 = CONCAT31(local_30._1_3_,3);
  ppppppplVar9 = (long *******)local_58;
  local_58[0] = ppppppplVar29;
  FUN_00f14c94(param_1,&local_40);
  goto LAB_00f28cc4;
LAB_00f2a9a4:
  do {
    cVar7 = *(char *)(**ppppppplVar11 + 1);
    if (cVar7 == '\x0e') {
      if ((*(char *)(*ppppppplVar11 + 2) - 6U & 0xfb) != 0) goto LAB_00f2b030;
    }
    else if (cVar7 != '\x0f') goto LAB_00f2a9c0;
    ppppppplVar11 = ppppppplVar11 + 3;
  } while (ppppppplVar11 != ppppppplVar9);
  goto LAB_00f2b064;
  while (ppppppplVar9 = ppppppplVar9 + 3, ppppppplVar9 != ppppppplVar15) {
LAB_00f2b008:
    cVar7 = *(char *)(**ppppppplVar9 + 1);
    if (cVar7 == '\x0e') {
      if ((*(char *)(*ppppppplVar9 + 2) - 6U & 0xfb) != 0) goto LAB_00f2b030;
    }
    else if (cVar7 != '\x0f') goto LAB_00f2a9c0;
  }
LAB_00f2b064:
  FUN_00f201f8(param_1,ppppppplVar29);
  goto LAB_00f28cc4;
LAB_00f2b030:
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_40 = (long *******)0x1301b00;
  local_30 = CONCAT31(local_30._1_3_,3);
  ppppppplVar9 = (long *******)local_58;
  local_58[0] = ppppppplVar29;
  FUN_00f16ccc(param_1,&local_40);
  goto LAB_00f28cc4;
LAB_00f2a9c0:
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_40 = (long *******)0x1301820;
  local_30 = CONCAT31(local_30._1_3_,3);
  ppppppplVar9 = (long *******)local_58;
  local_58[0] = ppppppplVar29;
  FUN_00f16ccc(param_1,&local_40);
  goto LAB_00f28cc4;
  while (ppppppplVar11 = ppppppplVar11 + 3, ppppppplVar11 != ppppppplVar2) {
LAB_00f29e04:
    ppppppplVar9 = (long *******)**ppppppplVar11;
    if ((long *******)ppppppplVar15[-3] != ppppppplVar9) {
      local_40 = (long *******)0x1301658;
      local_30 = CONCAT22(local_30._2_2_,0x100);
      local_30 = CONCAT31(local_30._1_3_,3);
      ppppppplVar9 = (long *******)&local_40;
      FUN_00f12934(*param_1,param_1 + 9);
      if (*param_1 != 0) {
        FUN_00f1304c(param_1,ppppppplVar29);
      }
      goto LAB_00f28cc4;
    }
  }
LAB_00f2a208:
  FUN_00f201f8(param_1,ppppppplVar29);
  goto LAB_00f28cc4;
  while (ppppppplVar9 = ppppppplVar9 + 3, ppppppplVar15 + uVar18 * 3 != ppppppplVar9) {
LAB_00f2adb4:
    lVar16 = FUN_00ccf374(*ppppppplVar9);
    lVar19 = FUN_00e7d184();
    if (*(char *)(lVar19 + 0x10) != 'K') {
      local_40 = (long *******)0x1300fe0;
      local_30 = CONCAT22(local_30._2_2_,0x100);
      local_30 = CONCAT31(local_30._1_3_,3);
      ppppppplVar9 = (long *******)&local_40;
      FUN_00f12934(*param_1,param_1 + 9);
      if ((*param_1 != 0) && (FUN_00f1304c(param_1,ppppppplVar29), lVar16 != 0)) {
        FUN_00f1304c(param_1,lVar16);
      }
      goto LAB_00f28cc4;
    }
  }
LAB_00f2ae54:
  FUN_00f17ff0(param_1,ppppppplVar11);
  FUN_00f217b4(param_1,ppppppplVar11);
LAB_00f28cc4:
  ppppppplVar15 = ppppppplVar28;
  if (ppppppplVar27 + 2 == ppppppplVar28) goto LAB_00f28cd0;
  goto LAB_00f28c48;
switchD_00f28dd4_caseD_19:
  FUN_00f21840(param_1,ppppppplVar29);
  goto LAB_00f28cc4;
}

