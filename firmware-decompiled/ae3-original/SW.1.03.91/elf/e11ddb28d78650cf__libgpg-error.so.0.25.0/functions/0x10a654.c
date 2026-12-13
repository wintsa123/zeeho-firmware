// 功能：功能未能确认；可见对 __errno_location、calloc 的调用。
// rea decompile_all
// name: FUN_0010a654
// address: 0x10a654
// body: available
// range: 0x10a654-0x10ac7f inclusive
// range: 0x10add4-0x10bbe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b254 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010a654(code *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte *param_5,undefined8 *param_6)

{
  int *piVar1;
  undefined *puVar2;
  int __errnum;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  long *plVar9;
  long lVar10;
  int *piVar11;
  size_t sVar12;
  undefined4 *__ptr;
  int *piVar13;
  undefined8 *puVar14;
  char *pcVar15;
  long *plVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  undefined8 *puVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  ulong uVar29;
  long *plVar30;
  uint uVar31;
  byte *pbVar32;
  undefined4 uVar33;
  int iVar34;
  undefined8 uVar35;
  long *plVar36;
  int local_3ac;
  ulong local_388;
  char local_371;
  char *local_370;
  char local_368 [17];
  undefined1 local_357;
  undefined1 local_356;
  undefined1 local_355;
  long local_350 [30];
  undefined4 local_260 [4];
  undefined8 local_250 [30];
  char local_160 [16];
  undefined8 auStack_150 [10];
  char local_fe [254];
  
  local_370 = (char *)0x0;
  piVar7 = __errno_location();
  __errnum = *piVar7;
  plVar30 = local_350;
  if (param_5 == (byte *)0x0) {
LAB_0010ade0:
    *piVar7 = 0x16;
LAB_0010adec:
    if (plVar30 != local_350) {
      free(plVar30);
    }
    plVar30 = (long *)0x0;
    uVar29 = 0xffffffff;
    goto LAB_0010b56c;
  }
  uVar29 = 5;
  local_388 = 0;
  pbVar20 = param_5;
  while (*pbVar20 != 0) {
    pbVar32 = pbVar20;
    if (*pbVar20 != 0x25) goto LAB_0010ac78;
    bVar3 = pbVar20[1];
    if (bVar3 == 0) goto LAB_0010ade0;
    pbVar32 = pbVar20 + 1;
    if (bVar3 == 0x25) goto LAB_0010ac78;
    if ((bVar3 - 0x31 & 0xff) < 9) {
      pbVar20 = pbVar20 + 2;
      iVar22 = bVar3 - 0x30;
      while( true ) {
        uVar5 = *pbVar20 - 0x30;
        if (9 < (uVar5 & 0xff)) break;
        iVar22 = uVar5 + iVar22 * 10;
        pbVar20 = pbVar20 + 1;
      }
      if (*pbVar20 != 0x24) goto LAB_0010a854;
      pbVar20 = pbVar20 + 1;
    }
    else {
LAB_0010a854:
      iVar22 = 0;
      pbVar20 = pbVar32;
    }
    uVar5 = 0;
    while( true ) {
      bVar3 = *pbVar20;
      if (bVar3 == 0) break;
      switch(bVar3) {
      case 0x20:
        uVar5 = uVar5 | 8;
        break;
      default:
        if (bVar3 == 0x2a) {
          if ((iVar22 == 0) || (pbVar8 = pbVar20 + 1, 8 < (*pbVar8 - 0x31 & 0xff))) {
            iVar23 = 0;
          }
          else {
            pbVar20 = pbVar20 + 2;
            iVar23 = *pbVar8 - 0x30;
            while( true ) {
              uVar31 = *pbVar20 - 0x30;
              if (9 < (uVar31 & 0xff)) break;
              iVar23 = uVar31 + iVar23 * 10;
              pbVar20 = pbVar20 + 1;
            }
            if (*pbVar20 != 0x24) goto LAB_0010ade0;
          }
          pbVar20 = pbVar20 + 1;
          uVar31 = 0xfffffffe;
          goto LAB_0010a7e0;
        }
        goto LAB_0010a7b0;
      case 0x23:
        uVar5 = uVar5 | 0x10;
        break;
      case 0x27:
        uVar5 = uVar5 | 1;
        break;
      case 0x2b:
        uVar5 = uVar5 | 4;
        break;
      case 0x2d:
        uVar5 = uVar5 | 2;
        break;
      case 0x30:
        uVar5 = uVar5 | 0x20;
      }
      pbVar20 = pbVar20 + 1;
    }
LAB_0010a7b0:
    uVar31 = bVar3 - 0x30;
    if ((uVar31 & 0xff) < 10) {
      while( true ) {
        pbVar20 = pbVar20 + 1;
        if (9 < (*pbVar20 - 0x30 & 0xff)) break;
        uVar31 = (*pbVar20 - 0x30) + uVar31 * 10;
      }
      iVar23 = 0;
    }
    else {
      iVar23 = 0;
      uVar31 = 0xffffffff;
    }
LAB_0010a7e0:
    if (*pbVar20 == 0x2e) {
      bVar3 = pbVar20[1];
      if (bVar3 == 0x2a) {
        pbVar8 = pbVar20 + 2;
        if ((iVar22 == 0) || (8 < (pbVar20[2] - 0x31 & 0xff))) {
          iVar28 = 0;
        }
        else {
          pbVar8 = pbVar20 + 3;
          iVar28 = pbVar20[2] - 0x30;
          while( true ) {
            uVar6 = *pbVar8 - 0x30;
            if (9 < (uVar6 & 0xff)) break;
            iVar28 = uVar6 + iVar28 * 10;
            pbVar8 = pbVar8 + 1;
          }
          if (*pbVar8 != 0x24) goto LAB_0010ade0;
          pbVar8 = pbVar8 + 1;
        }
        uVar6 = 0xfffffffe;
        pbVar20 = pbVar8;
      }
      else {
        uVar6 = bVar3 - 0x30;
        if ((uVar6 & 0xff) < 10) {
          pbVar20 = pbVar20 + 2;
          while( true ) {
            uVar4 = *pbVar20 - 0x30;
            if (9 < (uVar4 & 0xff)) break;
            if ((uVar6 == 0) && (*pbVar20 == 0x30)) goto LAB_0010ade0;
            uVar6 = uVar4 + uVar6 * 10;
            pbVar20 = pbVar20 + 1;
          }
        }
        else {
          pbVar20 = pbVar20 + 1;
          uVar6 = -(uint)(bVar3 == 0x2d);
        }
        iVar28 = 0;
      }
    }
    else {
      iVar28 = 0;
      uVar6 = 0xffffffff;
    }
    bVar3 = *pbVar20;
    if (bVar3 == 0x6a) {
      pbVar20 = pbVar20 + 1;
      uVar33 = 5;
    }
    else if (bVar3 < 0x6b) {
      if (bVar3 == 0x4c) {
        pbVar20 = pbVar20 + 1;
        uVar33 = 8;
      }
      else {
        if (bVar3 != 0x68) goto LAB_0010a988;
        if (pbVar20[1] == 0x68) {
          pbVar20 = pbVar20 + 1;
          uVar33 = 1;
        }
        else {
          uVar33 = 2;
        }
LAB_0010aa20:
        pbVar20 = pbVar20 + 1;
      }
    }
    else if (bVar3 == 0x74) {
      pbVar20 = pbVar20 + 1;
      uVar33 = 7;
    }
    else if (bVar3 == 0x7a) {
      pbVar20 = pbVar20 + 1;
      uVar33 = 6;
    }
    else {
      if (bVar3 == 0x6c) {
        if (pbVar20[1] == 0x6c) {
          pbVar20 = pbVar20 + 1;
          uVar33 = 4;
        }
        else {
          uVar33 = 3;
        }
        goto LAB_0010aa20;
      }
LAB_0010a988:
      uVar33 = 0;
    }
    switch(*pbVar20) {
    case 0x41:
      iVar34 = 0xd;
      break;
    default:
      iVar34 = 0;
      break;
    case 0x43:
      iVar34 = 0xe;
      goto LAB_0010ac00;
    case 0x45:
      iVar34 = 9;
      break;
    case 0x46:
      iVar34 = 7;
      break;
    case 0x47:
      iVar34 = 0xb;
      break;
    case 0x53:
      iVar34 = 0xf;
LAB_0010ac00:
      uVar33 = 3;
      break;
    case 0x58:
      iVar34 = 5;
      break;
    case 0x61:
      iVar34 = 0xc;
      break;
    case 99:
      iVar34 = 0xe;
      break;
    case 100:
    case 0x69:
      iVar34 = 1;
      break;
    case 0x65:
      iVar34 = 8;
      break;
    case 0x66:
      iVar34 = 6;
      break;
    case 0x67:
      iVar34 = 10;
      break;
    case 0x6d:
      iVar22 = -1;
      iVar34 = 0x11;
      break;
    case 0x6e:
      iVar34 = 0x12;
      break;
    case 0x6f:
      iVar34 = 2;
      break;
    case 0x70:
      iVar34 = 0x10;
      break;
    case 0x73:
      iVar34 = 0xf;
      break;
    case 0x75:
      iVar34 = 3;
      break;
    case 0x78:
      iVar34 = 4;
    }
    if (local_388 < uVar29) {
      plVar9 = plVar30;
    }
    else {
      uVar26 = uVar29 + 10;
      if (uVar26 <= uVar29) goto LAB_0010ade0;
      plVar9 = calloc(uVar26,0x30);
      if (plVar9 == (long *)0x0) goto LAB_0010adec;
      for (lVar10 = 0; lVar10 != local_388 * 0x30; lVar10 = lVar10 + 0x30) {
        puVar14 = (undefined8 *)((long)plVar30 + lVar10);
        puVar25 = (undefined8 *)((long)plVar9 + lVar10);
        uVar35 = puVar14[1];
        *puVar25 = *puVar14;
        puVar25[1] = uVar35;
        uVar35 = puVar14[3];
        puVar25[2] = puVar14[2];
        puVar25[3] = uVar35;
        uVar35 = puVar14[5];
        puVar25[4] = puVar14[4];
        puVar25[5] = uVar35;
      }
      uVar29 = uVar26;
      if (plVar30 != local_350) {
        free(plVar30);
      }
    }
    lVar10 = local_388 * 0x30;
    plVar9[local_388 * 6] = (long)(pbVar20 + (2 - (long)pbVar32));
    *(uint *)(plVar9 + local_388 * 6 + 1) = uVar5;
    *(uint *)((long)plVar9 + lVar10 + 0xc) = uVar31;
    *(uint *)(plVar9 + local_388 * 6 + 2) = uVar6;
    *(undefined4 *)((long)plVar9 + lVar10 + 0x14) = uVar33;
    *(int *)(plVar9 + local_388 * 6 + 3) = iVar34;
    *(int *)((long)plVar9 + lVar10 + 0x1c) = iVar22;
    *(int *)(plVar9 + local_388 * 6 + 4) = iVar23;
    *(int *)((long)plVar9 + lVar10 + 0x24) = iVar28;
    if (iVar34 - 1U < 0x12) {
                    /* WARNING: Could not recover jumptable at 0x0010ab80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar29 = (*(code *)((long)(char)(&DAT_00111ac0)[iVar34 - 1U] * 4 + 0x10ab84))();
      return uVar29;
    }
    *(undefined4 *)(plVar9 + local_388 * 6 + 5) = 0;
    local_388 = local_388 + 1;
    plVar30 = plVar9;
    pbVar32 = pbVar20;
LAB_0010ac78:
    pbVar20 = pbVar32 + 1;
  }
  piVar13 = (int *)((long)plVar30 + 0x1c);
  iVar22 = 0;
  while (piVar13 != (int *)((long)plVar30 + local_388 * 0x30 + 0x1c)) {
    iVar23 = *piVar13;
    if ((iVar23 != -1) && (iVar22 < iVar23)) {
      iVar22 = iVar23;
    }
    piVar1 = piVar13 + 1;
    piVar11 = piVar13 + 2;
    piVar13 = piVar13 + 0xc;
    iVar23 = *piVar1;
    if (*piVar1 < *piVar11) {
      iVar23 = *piVar11;
    }
    if (iVar22 < iVar23) {
      iVar22 = iVar23;
    }
  }
  piVar13 = (int *)((long)plVar30 + 0xc);
  piVar1 = (int *)((long)plVar30 + local_388 * 0x30 + 0xc);
  piVar11 = piVar13;
  if (iVar22 == 0) {
    for (; piVar1 != piVar11; piVar11 = piVar11 + 0xc) {
      if (*piVar11 == -2) {
        iVar22 = iVar22 + 1;
        piVar11[5] = iVar22;
      }
      if (piVar11[1] == -2) {
        iVar22 = iVar22 + 1;
        piVar11[6] = iVar22;
      }
      if (piVar11[4] != -1) {
        iVar22 = iVar22 + 1;
        piVar11[4] = iVar22;
      }
    }
  }
  else {
    for (; piVar1 != piVar11; piVar11 = piVar11 + 0xc) {
      if (((piVar11[4] == 0) || ((*piVar11 == -2 && (piVar11[5] == 0)))) ||
         ((piVar11[1] == -2 && (piVar11[6] == 0)))) goto LAB_0010bbd4;
    }
  }
  uVar29 = (ulong)iVar22;
  sVar12 = strlen((char *)param_5);
  if (uVar29 < sVar12) {
    if (iVar22 < 9) {
      __ptr = local_260;
      puVar14 = local_250;
      do {
        *(undefined4 *)(puVar14 + -2) = 0;
        puVar25 = puVar14 + 4;
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14 = puVar25;
      } while (puVar25 != auStack_150);
LAB_0010aef4:
      for (; piVar13 != piVar1; piVar13 = piVar13 + 0xc) {
        if (piVar13[4] != -1) {
          uVar5 = piVar13[4] - 1;
          uVar26 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5;
          if (*(int *)((long)__ptr + uVar26) != 0) goto switchD_0010aff8_default;
          *(int *)((long)__ptr + uVar26) = piVar13[7];
        }
        if (*piVar13 == -2) {
          uVar26 = -(ulong)(piVar13[5] - 1U >> 0x1f) & 0xffffffe000000000 |
                   (ulong)(piVar13[5] - 1U) << 5;
          if (*(int *)((long)__ptr + uVar26) != 0) goto switchD_0010aff8_default;
          *(undefined4 *)((long)__ptr + uVar26) = 6;
        }
        if (piVar13[1] == -2) {
          uVar26 = -(ulong)(piVar13[6] - 1U >> 0x1f) & 0xffffffe000000000 |
                   (ulong)(piVar13[6] - 1U) << 5;
          if (*(int *)((long)__ptr + uVar26) != 0) goto switchD_0010aff8_default;
          *(undefined4 *)((long)__ptr + uVar26) = 6;
        }
      }
      iVar22 = *(int *)(param_6 + 3);
      iVar23 = *(int *)((long)param_6 + 0x1c);
      puVar14 = (undefined8 *)*param_6;
      lVar10 = param_6[1];
      lVar27 = param_6[2];
      for (uVar26 = 0; uVar26 < uVar29; uVar26 = uVar26 + 1) {
        switch(__ptr[uVar26 * 8]) {
        case 1:
        case 2:
        case 3:
          puVar25 = puVar14;
          if (iVar22 < 0) {
            iVar28 = iVar22 + 8;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar10 + iVar22);
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            iVar28 = iVar22;
          }
          *(char *)(__ptr + uVar26 * 8 + 4) = (char)*(undefined4 *)puVar25;
          iVar22 = iVar28;
          break;
        case 4:
        case 5:
          puVar25 = puVar14;
          if (iVar22 < 0) {
            iVar28 = iVar22 + 8;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar10 + iVar22);
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            iVar28 = iVar22;
          }
          *(short *)(__ptr + uVar26 * 8 + 4) = (short)*(undefined4 *)puVar25;
          iVar22 = iVar28;
          break;
        case 6:
        case 7:
          puVar25 = puVar14;
          if (iVar22 < 0) {
            iVar28 = iVar22 + 8;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar10 + iVar22);
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xbU & 0xfffffffffffffff8);
            iVar28 = iVar22;
          }
          __ptr[uVar26 * 8 + 4] = *(undefined4 *)puVar25;
          iVar22 = iVar28;
          break;
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
          puVar25 = puVar14;
          if (iVar22 < 0) {
            iVar28 = iVar22 + 8;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar10 + iVar22);
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
            iVar28 = iVar22;
          }
          *(undefined8 *)(__ptr + uVar26 * 8 + 4) = *puVar25;
          iVar22 = iVar28;
          break;
        case 0xc:
          puVar25 = puVar14;
          if (iVar23 < 0) {
            iVar28 = iVar23 + 0x10;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar27 + iVar23);
              iVar23 = iVar28;
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
              iVar23 = iVar28;
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
          }
          *(undefined8 *)(__ptr + uVar26 * 8 + 4) = *puVar25;
          break;
        case 0xd:
          if (iVar23 < 0) {
            iVar28 = iVar23 + 0x10;
            if (iVar28 < 1) {
              puVar25 = (undefined8 *)(lVar27 + iVar23);
              iVar23 = iVar28;
            }
            else {
              puVar25 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff0);
              puVar14 = puVar25 + 2;
              iVar23 = iVar28;
            }
          }
          else {
            puVar25 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff0);
            puVar14 = puVar25 + 2;
          }
          uVar35 = *puVar25;
          *(undefined8 *)(__ptr + uVar26 * 8 + 6) = puVar25[1];
          *(undefined8 *)(__ptr + uVar26 * 8 + 4) = uVar35;
          break;
        default:
          goto switchD_0010aff8_default;
        }
      }
      local_3ac = 0;
      iVar22 = 0;
      pbVar20 = param_5;
      plVar9 = plVar30;
LAB_0010af3c:
      while (*param_5 != 0) {
        if (*param_5 == 0x25) {
          if (param_5 != pbVar20) {
            uVar5 = (*param_1)(param_2,pbVar20,(long)param_5 - (long)pbVar20);
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            local_370 = local_370 + ((long)param_5 - (long)pbVar20);
          }
          if (param_5[1] == 0x25) {
            uVar5 = (*param_1)(param_2,param_5,1);
            uVar29 = (ulong)uVar5;
            if (uVar5 == 0) goto code_r0x0010b208;
            goto LAB_0010b554;
          }
          param_5 = param_5 + *plVar9;
          if (local_388 <= (ulong)(long)local_3ac) {
            pcVar15 = "argidx < argspecs_len";
            uVar5 = 0x580;
LAB_0010b254:
                    /* WARNING: Subroutine does not return */
            __assert_fail(pcVar15,"estream-printf.c",uVar5,"do_format");
          }
          local_3ac = local_3ac + 1;
          if (*(int *)((long)plVar9 + 0xc) == -2) {
            if (__ptr[(long)(int)plVar9[4] * 8 + -8] != 6) {
              pcVar15 = "valuetable[arg->width_pos-1].vt == VALTYPE_INT";
              uVar5 = 0x586;
              goto LAB_0010b254;
            }
            iVar23 = __ptr[(long)(int)plVar9[4] * 8 + -4];
            if (iVar23 < 0) {
              *(int *)((long)plVar9 + 0xc) = -iVar23;
              *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) | 2;
            }
            else {
              *(int *)((long)plVar9 + 0xc) = iVar23;
            }
          }
          if ((int)plVar9[2] == -2) {
            if (__ptr[(long)*(int *)((long)plVar9 + 0x24) * 8 + -8] != 6) {
              pcVar15 = "valuetable[arg->precision_pos-1].vt == VALTYPE_INT";
              uVar5 = 0x590;
              goto LAB_0010b254;
            }
            iVar23 = __ptr[(long)*(int *)((long)plVar9 + 0x24) * 8 + -4];
            if (iVar23 < 0) {
              iVar23 = -1;
            }
            *(int *)(plVar9 + 2) = iVar23;
          }
          if (plVar9[3] == -0xffffffef) {
            plVar16 = (long *)strerror(__errnum);
          }
          else {
            if ((int)plVar9[5] != __ptr[(long)*(int *)((long)plVar9 + 0x1c) * 8 + -8]) {
              pcVar15 = "arg->vt == valuetable[arg->arg_pos-1].vt";
              uVar5 = 0x59a;
              goto LAB_0010b254;
            }
            plVar16 = *(long **)(__ptr + (long)*(int *)((long)plVar9 + 0x1c) * 8 + -4);
          }
          uVar5 = *(uint *)(plVar9 + 3);
          switch(uVar5) {
          case 0:
            pcVar15 = "!\"bug\"";
            uVar5 = 0x5a0;
            goto LAB_0010b254;
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            local_368[0] = '\0';
            if (uVar5 == 1) {
              switch((int)plVar9[5]) {
              case 4:
                plVar16 = (long *)(long)(short)plVar16;
                break;
              default:
                goto switchD_0010bba8_default;
              case 6:
                plVar16 = (long *)(long)(int)plVar16;
                break;
              case 8:
              case 10:
              case 0xf:
              case 0x11:
              case 0x12:
                break;
              }
              if (-1 < (long)plVar16) goto switchD_0010b5c0_caseD_9;
              plVar16 = (long *)-(long)plVar16;
              local_368[0] = '-';
            }
            else {
              switch((int)plVar9[5]) {
              case 5:
                plVar16 = (long *)((ulong)plVar16 & 0xffff);
                break;
              default:
                goto switchD_0010bba8_default;
              case 7:
                plVar16 = (long *)((ulong)plVar16 & 0xffffffff);
                break;
              case 9:
              case 0xb:
              case 0x10:
              case 0x11:
              case 0x12:
switchD_0010b5c0_caseD_9:
              }
            }
            if (local_368[0] != '-') {
              if ((*(uint *)(plVar9 + 1) >> 2 & 1) == 0) {
                if ((*(uint *)(plVar9 + 1) >> 3 & 1) != 0) {
                  local_368[0] = ' ';
                }
              }
              else {
                local_368[0] = '+';
              }
            }
            uVar6 = (uint)(local_368[0] != '\0');
            if ((plVar16 == (long *)0x0) && ((int)plVar9[2] == 0)) {
              pcVar15 = local_fe + 2;
            }
            else if ((uVar5 & 0xfffffffd) == 1) {
              pcVar17 = nl_langinfo(0x10001);
              uVar5 = *(uint *)(plVar9 + 1);
              pcVar15 = local_fe + 2;
              iVar23 = -1;
              while( true ) {
                pcVar21 = pcVar15;
                if ((((uVar5 & 1) != 0) && (iVar23 = iVar23 + 1, iVar23 == 3)) && (*pcVar17 != '\0')
                   ) {
                  pcVar15[-1] = *pcVar17;
                  pcVar21 = pcVar15 + -1;
                  iVar23 = 0;
                }
                plVar36 = (long *)((ulong)plVar16 / 10);
                pcVar15 = pcVar21 + -1;
                pcVar21[-1] = (char)plVar16 + (char)plVar36 * -10 + '0';
                if (plVar36 == (long *)0x0) break;
                plVar16 = plVar36;
              }
            }
            else if (uVar5 == 2) {
              pcVar17 = local_fe + 2;
              while( true ) {
                pcVar15 = pcVar17 + -1;
                iVar23 = ((uint)plVar16 & 7) + 0x30;
                pcVar17[-1] = (char)iVar23;
                plVar16 = (long *)((ulong)plVar16 >> 3);
                if (plVar16 == (long *)0x0) break;
                pcVar17 = pcVar15;
              }
              if (((*(uint *)(plVar9 + 1) >> 4 & 1) != 0) && (iVar23 != 0x30)) {
                pcVar17[-2] = '0';
                pcVar15 = pcVar17 + -2;
              }
            }
            else {
              pcVar15 = local_fe + 2;
              pcVar17 = "0123456789ABCDEF";
              if (uVar5 == 4) {
                pcVar17 = "0123456789abcdef";
              }
              do {
                uVar29 = (ulong)plVar16 & 0xf;
                plVar16 = (long *)((ulong)plVar16 >> 4);
                pcVar15 = pcVar15 + -1;
                *pcVar15 = pcVar17[uVar29];
              } while (plVar16 != (long *)0x0);
              if ((*(uint *)(plVar9 + 1) >> 4 & 1) != 0) {
                uVar6 = uVar6 + 2;
              }
            }
            pcVar21 = local_fe + (2 - (long)pcVar15);
            iVar23 = (int)plVar9[2];
            uVar5 = *(uint *)(plVar9 + 1) & 2;
            iVar28 = (int)pcVar21;
            if (((*(uint *)(plVar9 + 1) >> 5 & 1) == 0) || (iVar23 != -1)) {
              if (iVar23 < 1) {
                uVar31 = 0;
              }
              else {
                uVar31 = iVar23 - iVar28;
                if ((char *)(long)iVar23 <= pcVar21) {
                  uVar31 = 0;
                }
              }
              if (uVar5 == 0) goto LAB_0010b500;
            }
            else if (uVar5 == 0) {
              if (pcVar21 == (char *)0x0) {
                uVar31 = 0;
              }
              else {
                iVar23 = *(int *)((long)plVar9 + 0xc) - uVar6;
                uVar31 = iVar23 - iVar28;
                if ((char *)(long)iVar23 <= pcVar21) {
                  uVar31 = 0;
                }
              }
LAB_0010b500:
              if (-1 < *(int *)((long)plVar9 + 0xc)) {
                iVar23 = *(int *)((long)plVar9 + 0xc) - uVar6;
                if ((pcVar21 < (char *)(long)iVar23) &&
                   ((ulong)(long)(int)uVar31 <= (ulong)((long)iVar23 - (long)pcVar21))) {
                  uVar5 = FUN_0010a2a0(param_1,param_2,0x20,(iVar23 - iVar28) - uVar31,&local_370);
                  uVar29 = (ulong)uVar5;
                  if (uVar5 != 0) goto LAB_0010b554;
                }
              }
            }
            else {
              uVar31 = 0;
            }
            if (local_368[0] != '\0') {
              uVar5 = (*param_1)(param_2,local_368,1);
              uVar29 = (ulong)uVar5;
              if (uVar5 != 0) goto LAB_0010b554;
              local_370 = local_370 + 1;
            }
            if (((*(uint *)(plVar9 + 1) >> 4 & 1) != 0) && ((int)plVar9[3] - 4U < 2)) {
              puVar2 = &DAT_00111bcb;
              if ((int)plVar9[3] == 4) {
                puVar2 = &DAT_00111bc8;
              }
              uVar5 = (*param_1)(param_2,puVar2,2);
              uVar29 = (ulong)uVar5;
              if (uVar5 != 0) goto LAB_0010b554;
              local_370 = local_370 + 2;
            }
            if (uVar31 != 0) {
              uVar5 = FUN_0010a2a0(param_1,param_2,0x30,uVar31,&local_370);
              uVar29 = (ulong)uVar5;
              if (uVar5 != 0) goto LAB_0010b554;
            }
            uVar5 = (*param_1)(param_2,pcVar15,pcVar21);
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            local_370 = local_370 + (long)pcVar21;
            if (((*(uint *)(plVar9 + 1) >> 1 & 1) != 0) && (-1 < *(int *)((long)plVar9 + 0xc))) {
              iVar23 = *(int *)((long)plVar9 + 0xc) - uVar6;
LAB_0010b744:
              if (pcVar21 < (char *)(long)(int)(iVar23 - uVar31)) {
                uVar5 = FUN_0010a2a0(param_1,param_2,0x20,(iVar23 - uVar31) - (int)pcVar21,
                                     &local_370);
                goto LAB_0010bad0;
              }
            }
            break;
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            local_371 = '\0';
            if ((int)plVar9[5] == 0xc) {
              plVar36 = (long *)0x0;
              bVar24 = false;
            }
            else {
              if ((int)plVar9[5] != 0xd) goto switchD_0010bba8_default;
              bVar24 = true;
              plVar36 = plVar16;
              plVar16 = (long *)0x0;
            }
            local_355 = 0;
            switch(uVar5) {
            case 7:
              local_356 = 0x46;
              break;
            case 8:
              local_356 = 0x65;
              break;
            case 9:
              local_356 = 0x45;
              break;
            case 10:
              local_356 = 0x67;
              break;
            case 0xb:
              local_356 = 0x47;
              break;
            case 0xc:
              local_356 = 0x61;
              break;
            case 0xd:
              local_356 = 0x41;
              break;
            default:
              local_356 = 0x66;
            }
            if (bVar24) {
              puVar19 = &local_357;
              local_357 = 0x4c;
            }
            else {
              puVar19 = &local_356;
            }
            iVar23 = (int)plVar9[2];
            if (iVar23 != -1) {
              if (100 < iVar23) {
                iVar23 = 100;
              }
              puVar18 = puVar19;
              uVar29 = (long)iVar23;
              while( true ) {
                uVar26 = uVar29 / 10;
                puVar18[-1] = (char)uVar29 + (char)uVar26 * -10 + '0';
                if (uVar26 == 0) break;
                puVar18 = puVar18 + -1;
                uVar29 = uVar26;
              }
              puVar19 = puVar18 + -2;
              puVar18[-2] = 0x2e;
            }
            if ((*(uint *)(plVar9 + 1) >> 4 & 1) != 0) {
              puVar19 = puVar19 + -1;
              *puVar19 = 0x23;
            }
            puVar19[-1] = 0x25;
            if (bVar24) {
              sprintf(local_160,puVar19 + -1,plVar36);
            }
            else {
              sprintf(local_160,puVar19 + -1,plVar16);
            }
            pcVar15 = (char *)strlen(local_160);
            uVar5 = *(uint *)(plVar9 + 1);
            if (local_160[0] == '-') {
              local_371 = local_160[0];
              pcVar17 = local_160 + 1;
              pcVar21 = pcVar15 + -1;
            }
            else {
              if ((uVar5 >> 2 & 1) == 0) {
                if ((uVar5 >> 3 & 1) != 0) {
                  local_371 = ' ';
                }
              }
              else {
                local_371 = '+';
              }
              pcVar17 = local_160;
              pcVar21 = pcVar15;
            }
            uVar31 = (uint)(local_371 != '\0');
            if ((((uVar5 >> 1 & 1) == 0) && (-1 < *(int *)((long)plVar9 + 0xc))) &&
               (iVar23 = *(int *)((long)plVar9 + 0xc) - uVar31, pcVar21 < (char *)(long)iVar23)) {
              uVar5 = FUN_0010a2a0(param_1,param_2,0x20,iVar23 - (int)pcVar21,&local_370);
              uVar29 = (ulong)uVar5;
              if (uVar5 != 0) goto LAB_0010b554;
            }
            if (local_371 != '\0') {
              uVar5 = (*param_1)(param_2,&local_371,1);
              uVar29 = (ulong)uVar5;
              if (uVar5 != 0) goto LAB_0010b554;
              local_370 = local_370 + 1;
            }
            pcVar15 = local_160 + ((long)pcVar15 - (long)pcVar17);
            uVar5 = (*param_1)(param_2,pcVar17,pcVar15);
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            local_370 = local_370 + (long)pcVar15;
            if (((*(uint *)(plVar9 + 1) >> 1 & 1) != 0) &&
               (iVar23 = *(int *)((long)plVar9 + 0xc), -1 < iVar23)) goto LAB_0010b744;
            break;
          case 0xe:
            if ((int)plVar9[5] != 6) goto switchD_0010bba8_default;
            local_160[0] = (char)plVar16;
            uVar5 = (*param_1)(param_2,local_160,1);
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            local_370 = local_370 + 1;
            break;
          case 0xf:
            uVar5 = FUN_0010a374(param_1,param_2,plVar9,plVar16,&local_370,param_3,param_4,iVar22);
            iVar22 = iVar22 + 1;
            goto LAB_0010bad0;
          case 0x10:
            if ((int)plVar9[5] != 0x13) goto switchD_0010bba8_default;
            pcVar15 = local_fe + 2;
            do {
              uVar29 = (ulong)plVar16 & 0xf;
              plVar16 = (long *)((ulong)plVar16 >> 4);
              pcVar15 = pcVar15 + -1;
              *pcVar15 = "0123456789abcdefx"[uVar29];
            } while (plVar16 != (long *)0x0);
            while (local_fe + (2 - (long)pcVar15) < (char *)0x10) {
              pcVar15 = pcVar15 + -1;
              *pcVar15 = '0';
            }
            pcVar15[-2] = '0';
            pcVar15[-1] = 'x';
            uVar5 = (*param_1)(param_2,pcVar15 + -2,local_fe + (2 - (long)(pcVar15 + -2)));
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            local_370 = local_370 + (long)(local_fe + (2 - (long)(pcVar15 + -2)));
            break;
          case 0x11:
            uVar5 = FUN_0010a374(param_1,param_2,plVar9,plVar16,&local_370,0,0,0);
LAB_0010bad0:
            uVar29 = (ulong)uVar5;
            if (uVar5 != 0) goto LAB_0010b554;
            break;
          case 0x12:
            switch((int)plVar9[5]) {
            case 0x15:
              *(char *)plVar16 = (char)local_370;
              break;
            case 0x16:
              *(short *)plVar16 = (short)local_370;
              break;
            case 0x17:
              *(int *)plVar16 = (int)local_370;
              break;
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
              *plVar16 = (long)local_370;
              break;
            default:
              goto switchD_0010bba8_default;
            }
          }
          plVar9 = plVar9 + 6;
          pbVar20 = param_5;
        }
        else {
          param_5 = param_5 + 1;
        }
      }
      if ((long)param_5 - (long)pbVar20 == 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (*param_1)(param_2,pbVar20,(long)param_5 - (long)pbVar20);
        uVar29 = uVar29 & 0xffffffff;
      }
      goto LAB_0010b554;
    }
    __ptr = calloc(uVar29,0x20);
    if (__ptr != (undefined4 *)0x0) goto LAB_0010aef4;
    uVar29 = 0xffffffff;
LAB_0010aec4:
    free(__ptr);
  }
  else {
LAB_0010bbd4:
    __ptr = local_260;
switchD_0010aff8_default:
    *piVar7 = 0x16;
switchD_0010bba8_default:
    uVar29 = 0xffffffff;
LAB_0010b554:
    if (__ptr != local_260) goto LAB_0010aec4;
  }
  if (plVar30 == local_350) {
    return uVar29;
  }
LAB_0010b56c:
  free(plVar30);
  return uVar29;
code_r0x0010b208:
  param_5 = param_5 + 2;
  local_370 = local_370 + 1;
  pbVar20 = param_5;
  goto LAB_0010af3c;
}

