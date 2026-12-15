// 功能：功能未能确认；可见对 AudioALACBitBufferReadSmall、AudioALACBitBufferRead 的调用。
// rea decompile_all
// name: AudioALACDecode
// address: 0x104ec0
// body: available
// range: 0x104ec0-0x105043 inclusive
// range: 0x105048-0x105163 inclusive
// range: 0x105168-0x10527b inclusive
// range: 0x105280-0x1052e3 inclusive
// range: 0x1052e8-0x105323 inclusive
// range: 0x105328-0x105383 inclusive
// range: 0x105388-0x10541b inclusive
// range: 0x105420-0x105583 inclusive
// range: 0x105588-0x1055b3 inclusive
// range: 0x1055b8-0x105843 inclusive
// range: 0x105848-0x105893 inclusive
// range: 0x105898-0x1058d3 inclusive
// range: 0x1058d8-0x105ab3 inclusive
// range: 0x105ab8-0x105b43 inclusive
// range: 0x105b48-0x105d23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioALACDecode(ulong *param_1,long param_2,uint param_3,uint param_4,uint *param_5,long param_6,
               long *param_7)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 uVar12;
  byte bVar13;
  char cVar14;
  byte bVar15;
  short sVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  undefined8 uVar26;
  uint uVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  uint local_f0;
  uint local_d4;
  int local_d0;
  int local_cc;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined1 auStack_a8 [40];
  undefined2 local_80 [32];
  undefined2 local_40 [32];
  
  uVar9 = *(undefined2 *)(param_6 + 10);
  uVar24 = (uint)*(byte *)(param_6 + 5);
  uVar7 = *(undefined1 *)(param_6 + 7);
  uVar8 = *(undefined1 *)(param_6 + 8);
  if ((param_4 != 0 && param_5 != (uint *)0x0) && (param_1 != (ulong *)0x0 && param_2 != 0)) {
    local_f0 = 0;
    *param_5 = param_3;
    uVar10 = uVar24 - 0x10;
    local_d4 = param_3;
    while (*param_1 < param_1[1]) {
      bVar13 = *(byte *)(param_6 + 6);
      uVar12 = AudioALACBitBufferReadSmall(param_1,3);
      switch(uVar12) {
      case 0:
      case 3:
        AudioALACBitBufferReadSmall(param_1,4);
        sVar16 = AudioALACBitBufferRead(param_1,0xc);
        if (sVar16 != 0) {
          return 0xffffffce;
        }
        bVar15 = AudioALACBitBufferRead(param_1,4);
        bVar11 = bVar15 >> 1;
        uVar22 = bVar11 & 3;
        if (uVar22 == 3) {
          return 0xffffffce;
        }
        uVar27 = uVar24 + uVar22 * -8;
        if (bVar15 >> 3 != 0) {
          iVar18 = AudioALACBitBufferRead(param_1,0x10);
          local_d4 = AudioALACBitBufferRead(param_1,0x10);
          local_d4 = iVar18 << 0x10 | local_d4;
          if ((bVar15 & 1) != 0) goto LAB_001051f0;
LAB_00105420:
          AudioALACBitBufferRead(param_1,8);
          AudioALACBitBufferRead(param_1,8);
          uVar25 = AudioALACBitBufferRead(param_1,8);
          uVar19 = (uint)uVar25 & 0xf;
          uVar20 = AudioALACBitBufferRead(param_1,8);
          uVar5 = uVar20 & 0x1f;
          if ((uVar20 & 0x1f) != 0) {
            lVar28 = 0;
            do {
              uVar17 = AudioALACBitBufferRead(param_1,0x10);
              *(undefined2 *)((long)local_80 + lVar28) = uVar17;
              lVar28 = lVar28 + 2;
            } while (((ulong)(uVar5 - 1) + 1) * 2 != lVar28);
          }
          if ((bVar11 & 3) != 0) {
            local_c8 = *param_1;
            uStack_c0 = param_1[1];
            local_b8 = param_1[2];
            uStack_b0 = param_1[3];
            AudioALACBitBufferAdvance(param_1,uVar22 * 8 * local_d4);
          }
          AudioALACset_ag_params
                    (auStack_a8,uVar7,(uint)bVar13 * ((uVar20 & 0xff) >> 5) >> 2,uVar8,local_d4,
                     local_d4,uVar9);
          uVar26 = AudioALACdyn_decomp(auStack_a8,param_1,param_7[2],local_d4,uVar27,&local_d0);
          if ((int)uVar26 != 0) {
            return uVar26;
          }
          if (((uVar25 & 0xffffffff) >> 4 & 0xf) == 0) {
            AudioALACunpc_block(param_7[2],*param_7,local_d4,local_80,uVar5,uVar27,uVar19);
          }
          else {
            AudioALACunpc_block(param_7[2],param_7[2],local_d4,0,0x1f,uVar27,0);
            AudioALACunpc_block(param_7[2],*param_7,local_d4,local_80,uVar5,uVar27,uVar19);
          }
          if ((bVar11 & 3) == 0) goto LAB_00105254;
          if (local_d4 == 0) {
            if (uVar24 == 0x18) goto switchD_00105580_caseD_8;
            if (uVar24 == 0x20) goto switchD_00105580_caseD_10;
            if (uVar24 == 0x14) goto switchD_0010585c_caseD_4;
            goto switchD_0010585c_caseD_1;
          }
          lVar28 = 0;
          do {
            lVar30 = param_7[3];
            uVar17 = AudioALACBitBufferRead(&local_c8,(char)(uVar22 * 8));
            *(undefined2 *)(lVar30 + lVar28) = uVar17;
            lVar28 = lVar28 + 2;
          } while (lVar28 != ((ulong)(local_d4 - 1) + 1) * 2);
          switch(uVar10) {
          case 0:
            goto LAB_001059b0;
          case 4:
            goto switchD_0010585c_caseD_4;
          case 8:
switchD_00105580_caseD_8:
            AudioALACcopyPredictorTo24Shift
                      (*param_7,param_7[3],param_2 + (ulong)(local_f0 * 3),param_4,local_d4,uVar22);
            break;
          case 0x10:
switchD_00105580_caseD_10:
            AudioALACcopyPredictorTo32Shift
                      (*param_7,param_7[3],param_2 + (ulong)local_f0 * 4,param_4,local_d4,uVar22);
          }
          goto switchD_0010585c_caseD_1;
        }
        if ((bVar15 & 1) == 0) goto LAB_00105420;
LAB_001051f0:
        uVar22 = 0x20 - uVar27;
        if (uVar27 < 0x11) {
          if (local_d4 != 0) {
            lVar28 = 0;
            do {
              iVar18 = AudioALACBitBufferRead(param_1,(char)uVar27);
              *(int *)(*param_7 + lVar28) = (iVar18 << (ulong)(uVar22 & 0x1f)) >> (uVar22 & 0x1f);
              lVar28 = lVar28 + 4;
            } while (((ulong)(local_d4 - 1) + 1) * 4 != lVar28);
          }
        }
        else if (local_d4 != 0) {
          lVar28 = 0;
          do {
            iVar18 = AudioALACBitBufferRead(param_1,0x10);
            lVar30 = *param_7;
            uVar19 = AudioALACBitBufferRead(param_1,(char)uVar27 + -0x10);
            *(uint *)(lVar30 + lVar28) = (iVar18 << 0x10) >> (uVar22 & 0x1f) | uVar19;
            lVar28 = lVar28 + 4;
          } while (((ulong)(local_d4 - 1) + 1) * 4 != lVar28);
        }
        local_d0 = local_d4 * uVar27;
LAB_00105254:
        switch(uVar10) {
        case 0:
          if (local_d4 == 0) break;
LAB_001059b0:
          lVar28 = 0;
          lVar30 = *param_7;
          uVar25 = 0;
          do {
            lVar1 = uVar25 * 2;
            lVar2 = lVar28 * 4;
            lVar28 = lVar28 + 1;
            uVar25 = (ulong)((int)uVar25 + param_4);
            *(short *)(param_2 + (ulong)local_f0 * 2 + lVar1) =
                 (short)*(undefined4 *)(lVar30 + lVar2);
          } while ((uint)lVar28 < local_d4);
          *param_5 = local_d4;
          local_f0 = local_f0 + 1;
          goto switchD_00104fbc_default;
        case 4:
switchD_0010585c_caseD_4:
          AudioALACcopyPredictorTo20(*param_7,param_2 + (ulong)(local_f0 * 3),param_4,local_d4);
          *param_5 = local_d4;
          local_f0 = local_f0 + 1;
          goto switchD_00104fbc_default;
        case 8:
          AudioALACcopyPredictorTo24(*param_7,param_2 + (ulong)(local_f0 * 3),param_4,local_d4);
          break;
        case 0x10:
          AudioALACcopyPredictorTo32(*param_7,param_2 + (ulong)local_f0 * 4,param_4,local_d4);
        }
switchD_0010585c_caseD_1:
        *param_5 = local_d4;
        local_f0 = local_f0 + 1;
        break;
      case 1:
        uVar22 = local_f0 + 2;
        if (param_4 < uVar22) {
          uVar26 = 0;
          goto LAB_00105288;
        }
        AudioALACBitBufferReadSmall(param_1,4);
        sVar16 = AudioALACBitBufferRead(param_1,0xc);
        if (sVar16 != 0) {
          return 0xffffffce;
        }
        bVar15 = AudioALACBitBufferRead(param_1,4);
        bVar11 = bVar15 >> 1;
        uVar27 = bVar11 & 3;
        if (uVar27 == 3) {
          return 0xffffffce;
        }
        if (bVar15 >> 3 == 0) {
          if ((bVar15 & 1) == 0) goto LAB_001055b8;
LAB_001050a8:
          uVar27 = 0x20 - uVar24;
          if (uVar24 < 0x11) {
            if (local_d4 != 0) {
              lVar28 = 0;
              do {
                iVar18 = AudioALACBitBufferRead(param_1,uVar24);
                *(int *)(*param_7 + lVar28) = (iVar18 << (ulong)(uVar27 & 0x1f)) >> (uVar27 & 0x1f);
                iVar18 = AudioALACBitBufferRead(param_1,uVar24);
                *(int *)(param_7[1] + lVar28) =
                     (iVar18 << (ulong)(uVar27 & 0x1f)) >> (uVar27 & 0x1f);
                lVar28 = lVar28 + 4;
              } while (lVar28 != ((ulong)(local_d4 - 1) + 1) * 4);
            }
          }
          else if (local_d4 != 0) {
            lVar28 = 0;
            do {
              iVar18 = AudioALACBitBufferRead(param_1,0x10);
              lVar30 = *param_7;
              uVar19 = AudioALACBitBufferRead(param_1,uVar10 & 0xff);
              *(uint *)(lVar30 + lVar28) = (iVar18 << 0x10) >> (uVar27 & 0x1f) | uVar19;
              iVar18 = AudioALACBitBufferRead(param_1,0x10);
              lVar30 = param_7[1];
              uVar19 = AudioALACBitBufferRead(param_1,uVar10 & 0xff);
              *(uint *)(lVar30 + lVar28) = (iVar18 << 0x10) >> (uVar27 & 0x1f) | uVar19;
              lVar28 = lVar28 + 4;
            } while (lVar28 != ((ulong)(local_d4 - 1) + 1) * 4);
          }
          uVar27 = 0;
          iVar18 = 0;
          uVar12 = 0;
          local_d0 = local_d4 * uVar24;
          local_cc = local_d0;
        }
        else {
          iVar18 = AudioALACBitBufferRead(param_1,0x10);
          local_d4 = AudioALACBitBufferRead(param_1,0x10);
          local_d4 = iVar18 << 0x10 | local_d4;
          if ((bVar15 & 1) != 0) goto LAB_001050a8;
LAB_001055b8:
          uVar12 = AudioALACBitBufferRead(param_1,8);
          cVar14 = AudioALACBitBufferRead(param_1,8);
          iVar18 = (int)cVar14;
          uVar25 = AudioALACBitBufferRead(param_1,8);
          uVar19 = (uint)uVar25 & 0xf;
          uVar20 = AudioALACBitBufferRead(param_1,8);
          uVar5 = uVar20 & 0x1f;
          if ((uVar20 & 0x1f) != 0) {
            lVar28 = 0;
            do {
              uVar17 = AudioALACBitBufferRead(param_1,0x10);
              *(undefined2 *)((long)local_80 + lVar28) = uVar17;
              lVar28 = lVar28 + 2;
            } while (lVar28 != ((ulong)(uVar5 - 1) + 1) * 2);
          }
          uVar23 = AudioALACBitBufferRead(param_1,8);
          uVar4 = (uint)uVar23 & 0xf;
          uVar21 = AudioALACBitBufferRead(param_1,8);
          uVar6 = uVar21 & 0x1f;
          if ((uVar21 & 0x1f) != 0) {
            lVar28 = 0;
            do {
              uVar17 = AudioALACBitBufferRead(param_1,0x10);
              *(undefined2 *)((long)local_40 + lVar28) = uVar17;
              lVar28 = lVar28 + 2;
            } while (lVar28 != ((ulong)(uVar6 - 1) + 1) * 2);
          }
          if ((bVar11 & 3) != 0) {
            local_c8 = *param_1;
            uStack_c0 = param_1[1];
            local_b8 = param_1[2];
            uStack_b0 = param_1[3];
            AudioALACBitBufferAdvance(param_1,uVar27 * 0x10 * local_d4);
          }
          cVar14 = (char)uVar27 * '\b';
          iVar29 = uVar24 + uVar27 * -8 + 1;
          AudioALACset_ag_params
                    (auStack_a8,uVar7,((uVar20 & 0xff) >> 5) * (uint)bVar13 >> 2,uVar8,local_d4,
                     local_d4,uVar9);
          uVar26 = AudioALACdyn_decomp(auStack_a8,param_1,param_7[2],local_d4,iVar29,&local_d0);
          if ((int)uVar26 != 0) {
            return uVar26;
          }
          if (((uVar25 & 0xffffffff) >> 4 & 0xf) == 0) {
            AudioALACunpc_block(param_7[2],*param_7,local_d4,local_80,uVar5,iVar29,uVar19);
          }
          else {
            AudioALACunpc_block(param_7[2],param_7[2],local_d4,0,0x1f,iVar29,0);
            AudioALACunpc_block(param_7[2],*param_7,local_d4,local_80,uVar5,iVar29,uVar19);
          }
          AudioALACset_ag_params
                    (auStack_a8,uVar7,((uVar21 & 0xff) >> 5) * (uint)bVar13 >> 2,uVar8,local_d4,
                     local_d4,uVar9);
          uVar26 = AudioALACdyn_decomp(auStack_a8,param_1,param_7[2],local_d4,iVar29,&local_cc);
          if ((int)uVar26 != 0) {
            return uVar26;
          }
          if (((uVar23 & 0xffffffff) >> 4 & 0xf) == 0) {
            AudioALACunpc_block(param_7[2],param_7[1],local_d4,local_40,uVar6,iVar29,uVar4);
          }
          else {
            AudioALACunpc_block(param_7[2],param_7[2],local_d4,0,0x1f,iVar29,0);
            AudioALACunpc_block(param_7[2],param_7[1],local_d4,local_40,uVar6,iVar29,uVar4);
          }
          if (((bVar11 & 3) != 0) && (local_d4 << 1 != 0)) {
            uVar25 = 0;
            do {
              lVar28 = param_7[3];
              uVar17 = AudioALACBitBufferRead(&local_c8,cVar14);
              *(undefined2 *)(lVar28 + uVar25 * 2) = uVar17;
              lVar28 = param_7[3];
              uVar17 = AudioALACBitBufferRead(&local_c8,cVar14);
              iVar29 = (int)uVar25;
              uVar19 = iVar29 + 2;
              uVar25 = (ulong)uVar19;
              *(undefined2 *)(lVar28 + (ulong)(iVar29 + 1) * 2) = uVar17;
            } while (uVar19 < local_d4 << 1);
          }
        }
        switch(uVar10) {
        case 0:
          AudioALACunmix16(*param_7,param_7[1],param_2 + (ulong)local_f0 * 2,param_4,local_d4,uVar12
                           ,iVar18);
          *param_5 = local_d4;
          local_f0 = uVar22;
          break;
        case 4:
          AudioALACunmix20(*param_7,param_7[1],param_2 + (ulong)(local_f0 * 3),param_4,local_d4,
                           uVar12,iVar18);
        default:
          *param_5 = local_d4;
          local_f0 = uVar22;
          break;
        case 8:
          AudioALACunmix24(*param_7,param_7[1],param_2 + (ulong)(local_f0 * 3),param_4,local_d4,
                           uVar12,iVar18,param_7[3],uVar27);
          *param_5 = local_d4;
          local_f0 = uVar22;
          break;
        case 0x10:
          AudioALACunmix32(*param_7,param_7[1],param_2 + (ulong)local_f0 * 4,param_4,local_d4,uVar12
                           ,iVar18,param_7[3],uVar27);
          *param_5 = local_d4;
          local_f0 = uVar22;
        }
        break;
      case 2:
      case 5:
        goto switchD_00104fbc_caseD_2;
      case 4:
        AudioALACBitBufferReadSmall(param_1,4);
        cVar14 = AudioALACBitBufferReadOne(param_1);
        bVar13 = AudioALACBitBufferReadSmall(param_1,8);
        uVar22 = (uint)bVar13;
        if (bVar13 == 0xff) {
          uVar22 = AudioALACBitBufferReadSmall(param_1,8);
          uVar22 = (uVar22 & 0xff) + 0xff;
        }
        if (cVar14 == '\0') {
          iVar18 = uVar22 << 3;
        }
        else {
          AudioALACBitBufferByteAlign(param_1,0);
          iVar18 = uVar22 << 3;
        }
        goto LAB_00104fdc;
      case 6:
        bVar13 = AudioALACBitBufferReadSmall(param_1,4);
        uVar22 = (uint)bVar13;
        if (bVar13 == 0xf) {
          uVar22 = AudioALACBitBufferReadSmall(param_1,8);
          uVar22 = (uVar22 & 0xff) + 0xe;
        }
        iVar18 = uVar22 << 3;
LAB_00104fdc:
        AudioALACBitBufferAdvance(param_1,iVar18);
        if (param_1[1] < *param_1) {
switchD_00104fbc_caseD_2:
          uVar26 = 0xffffffce;
LAB_00105288:
          if (param_4 <= local_f0) {
            return uVar26;
          }
          do {
            if (uVar24 == 0x18) {
              uVar24 = local_f0 * 3;
              uVar10 = local_d4 * param_4 * 3;
              do {
                pvVar3 = (void *)(param_2 + (ulong)uVar24);
                if (param_4 == 1) {
                  memset(pvVar3,0,(ulong)(local_d4 * 3));
                }
                else {
                  uVar22 = 0;
                  if (uVar10 != 0) {
                    do {
                      uVar27 = uVar22 + 1;
                      uVar19 = uVar22 + 2;
                      *(undefined1 *)((long)pvVar3 + (ulong)uVar22) = 0;
                      uVar22 = uVar22 + param_4 * 3;
                      *(undefined1 *)((long)pvVar3 + (ulong)uVar27) = 0;
                      *(undefined1 *)((long)pvVar3 + (ulong)uVar19) = 0;
                    } while (uVar22 < uVar10);
                  }
                }
                local_f0 = local_f0 + 1;
                uVar24 = uVar24 + 3;
              } while (local_f0 < param_4);
              return uVar26;
            }
            if (uVar24 == 0x20) {
              do {
                pvVar3 = (void *)(param_2 + (ulong)local_f0 * 4);
                if (param_4 == 1) {
                  memset(pvVar3,0,(ulong)local_d4 << 2);
                }
                else {
                  uVar25 = 0;
                  if (param_4 * local_d4 != 0) {
                    do {
                      *(undefined4 *)((long)pvVar3 + uVar25 * 4) = 0;
                      uVar24 = (int)uVar25 + param_4;
                      uVar25 = (ulong)uVar24;
                    } while (uVar24 < param_4 * local_d4);
                  }
                }
                local_f0 = local_f0 + 1;
              } while (local_f0 < param_4);
              return uVar26;
            }
            if (uVar24 == 0x10) {
              do {
                pvVar3 = (void *)(param_2 + (ulong)local_f0 * 2);
                if (param_4 == 1) {
                  memset(pvVar3,0,(ulong)local_d4 << 1);
                }
                else {
                  uVar25 = 0;
                  if (param_4 * local_d4 != 0) {
                    do {
                      *(undefined2 *)((long)pvVar3 + uVar25 * 2) = 0;
                      uVar24 = (int)uVar25 + param_4;
                      uVar25 = (ulong)uVar24;
                    } while (uVar24 < param_4 * local_d4);
                  }
                }
                local_f0 = local_f0 + 1;
              } while (local_f0 < param_4);
              return uVar26;
            }
            local_f0 = local_f0 + 1;
          } while (param_4 != local_f0);
          return uVar26;
        }
        break;
      case 7:
        AudioALACBitBufferByteAlign(param_1,0);
        return 0;
      }
switchD_00104fbc_default:
      if (param_4 <= local_f0) {
        return 0;
      }
    }
  }
  return 0xffffffce;
}

