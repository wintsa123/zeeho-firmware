// 功能：功能未能确认；可见对 ERR_clear_error、__errno_location 的调用。
// rea decompile_all
// name: FUN_001434e0
// address: 0x1434e0
// body: available
// range: 0x1434e0-0x143e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001434e0(SSL *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ulong uVar6;
  _func_3076 *p_Var7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  BIO *pBVar14;
  code *pcVar15;
  undefined8 uVar16;
  code *pcVar17;
  dtls1_state_st *str;
  code *pcVar18;
  code *pcVar19;
  BIO *pBVar20;
  int local_3c;
  code *local_38;
  undefined8 local_30;
  code *pcStack_28;
  
  if (param_1->state == 1) {
    return 0xffffffff;
  }
  ERR_clear_error();
  piVar5 = __errno_location();
  pBVar14 = param_1[2].rbio;
  *piVar5 = 0;
  if (pBVar14 == (BIO *)0x0) {
    pBVar14 = *(BIO **)(*(long *)&param_1[2].quiet_shutdown + 0x110);
  }
  piVar5 = &param_1->state;
  *(int *)((long)&param_1->packet + 4) = *(int *)((long)&param_1->packet + 4) + 1;
  iVar3 = SSL_in_init(param_1);
  if ((((iVar3 == 0) || (iVar3 = SSL_in_before(param_1), iVar3 != 0)) &&
      (((uint)**(undefined8 **)&param_1->hit >> 0xb & 1) == 0)) &&
     (iVar3 = SSL_clear(param_1), iVar3 == 0)) {
    return 0xffffffff;
  }
  if ((param_1->state & 0xfffffffbU) == 0) {
    if (param_1->state == 0) {
      *(undefined4 *)((long)&param_1->init_msg + 4) = 0;
      param_1->init_num = 0;
    }
    param_1->server = param_2;
    if (pBVar14 != (BIO *)0x0) {
      (*(code *)pBVar14)(param_1,0x10,1);
    }
    uVar2 = param_1->version;
    if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
      if ((int)uVar2 >> 8 == 3) goto LAB_00143644;
      uVar8 = 0x16c;
LAB_00143610:
      uVar12 = 0x44;
      uVar11 = 0x161;
      uVar16 = 0xffffffff;
LAB_00143624:
      FUN_0014345c(param_1,uVar16,uVar11,uVar12,"ssl/statem/statem.c",uVar8);
    }
    else {
      if (((uVar2 & 0xff00) != 0xfe00) && ((param_2 != 0 || ((uVar2 & 0xff00) != 0x100)))) {
        uVar8 = 0x166;
        goto LAB_00143610;
      }
LAB_00143644:
      iVar3 = FUN_0012c7e8(param_1,9,0,uVar2,0);
      if (iVar3 == 0) {
        uVar8 = 0x173;
        goto LAB_00143610;
      }
      if (param_1->d1 == (dtls1_state_st *)0x0) {
        str = (dtls1_state_st *)BUF_MEM_new();
        if (str == (dtls1_state_st *)0x0) {
          uVar8 = 0x17a;
        }
        else {
          iVar3 = BUF_MEM_grow((BUF_MEM *)str,0x4000);
          if (iVar3 != 0) {
            param_1->d1 = str;
            goto LAB_001436e8;
          }
          uVar8 = 0x17f;
        }
        uVar16 = 0xffffffff;
        FUN_0014345c(param_1,0xffffffff,0x161,0x44,"ssl/statem/statem.c",uVar8);
        goto LAB_0014369c;
      }
LAB_001436e8:
      iVar3 = FUN_00124254(param_1);
      if (iVar3 == 0) {
        uVar8 = 0x188;
        goto LAB_00143610;
      }
      param_1->msg_callback = (_func_3150 *)0x0;
      *(undefined4 *)(*(long *)&param_1->hit + 0xf0) = 0;
      iVar3 = FUN_00133a90(param_1);
      if (iVar3 == 0) {
        uVar8 = 0x19b;
        goto LAB_00143610;
      }
      iVar3 = SSL_in_before(param_1);
      if ((iVar3 == 0) && (*(int *)&param_1[2].tlsext_ocsp_ids == 0)) {
LAB_00143758:
        param_1->state = 3;
        param_1->rstate = 0;
        goto LAB_001435a0;
      }
      iVar3 = FUN_0014c314(param_1);
      if (iVar3 != 0) {
        if ((*(long *)(*(long *)&param_1->hit + 0x198) == 0) ||
           (*(long *)(*(long *)&param_1->hit + 0x220) == 0)) {
          *(undefined4 *)&param_1->packet = 1;
        }
        goto LAB_00143758;
      }
    }
switchD_00143a58_caseD_3:
    uVar16 = 0xffffffff;
  }
  else {
LAB_001435a0:
LAB_00143a08:
    iVar3 = *piVar5;
    if (iVar3 != 4) {
      if (iVar3 == 2) {
        pBVar20 = param_1[2].rbio;
        local_38 = (code *)0x0;
        if (pBVar20 == (BIO *)0x0) {
          pBVar20 = *(BIO **)(*(long *)&param_1[2].quiet_shutdown + 0x110);
        }
        if (param_1->server == 0) {
          pcVar17 = (code *)&LAB_0014629c;
          pcVar19 = (code *)&LAB_00148a7c;
          pcVar18 = FUN_00148660;
          pcVar15 = FUN_00145958;
        }
        else {
          pcVar17 = FUN_0014f970;
          pcVar19 = FUN_00151870;
          pcVar18 = FUN_00152030;
          pcVar15 = FUN_0014ec7c;
        }
        if (*(int *)&param_1->packet != 0) {
          param_1[2].read_ahead = 1;
          *(undefined4 *)&param_1->packet = 0;
        }
switchD_00143a58_default:
        do {
          iVar3 = *(int *)((long)&param_1->init_buf + 4);
          if (iVar3 != 1) {
            if (iVar3 != 0) {
              if (iVar3 != 2) {
                uVar8 = 0x2af;
                goto LAB_0014394c;
              }
              goto LAB_00143a30;
            }
            if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
              iVar3 = FUN_0014b7d4(param_1,&local_3c);
            }
            else {
              iVar3 = FUN_001499ac(param_1,&local_3c,&local_38);
            }
            if (iVar3 == 0) goto switchD_00143a58_caseD_3;
            if (pBVar20 != (BIO *)0x0) {
              if (param_1->server == 0) {
                uVar8 = 0x1001;
              }
              else {
                uVar8 = 0x2001;
              }
              (*(code *)pBVar20)(param_1,uVar8,1);
            }
            iVar3 = (*pcVar15)(param_1,local_3c);
            if (iVar3 == 0) goto switchD_00143a58_caseD_3;
            uVar9 = *(ulong *)(*(long *)&param_1->hit + 0x228);
            uVar6 = (*pcVar17)(param_1);
            if (uVar9 <= uVar6) {
              if (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) ||
                 (lVar10 = *(long *)(*(long *)&param_1->hit + 0x228), lVar10 == 0)) {
LAB_00143920:
                *(undefined4 *)((long)&param_1->init_buf + 4) = 1;
                goto LAB_00143928;
              }
              lVar1 = *(long *)&param_1->read_ahead;
              uVar6 = lVar10 + 4;
              pcVar13 = *(char **)(param_1->d1->cookie + 4);
              iVar3 = BUF_MEM_grow_clean((BUF_MEM *)param_1->d1,(long)(int)uVar6);
              if ((iVar3 != 0) && (uVar9 = lVar1 - (long)pcVar13, uVar9 <= uVar6)) {
                *(ulong *)&param_1->read_ahead = *(long *)(param_1->d1->cookie + 4) + uVar9;
                goto LAB_00143920;
              }
              uVar8 = 0x263;
              uVar12 = 7;
              goto LAB_0014396c;
            }
            uVar8 = 0x259;
            uVar12 = 0x98;
            uVar11 = 0x160;
            uVar16 = 0x2f;
            goto LAB_00143624;
          }
LAB_00143928:
          if (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
             (iVar3 = FUN_0014ba00(param_1,&local_38), iVar3 == 0)) goto switchD_00143a58_caseD_3;
          param_1[2].read_ahead = 0;
          if ((long)local_38 < 0) {
            uVar8 = 0x277;
LAB_0014394c:
            uVar12 = 0x44;
            goto LAB_0014396c;
          }
          pcStack_28 = local_38;
          local_30 = *(undefined8 *)&param_1->read_ahead;
          iVar3 = (*pcVar18)(param_1,&local_30);
          param_1->msg_callback = (_func_3150 *)0x0;
          if (iVar3 == 1) goto switchD_00143a58_caseD_1;
          if (iVar3 == 0) {
            if ((param_1->init_off == 0) || (param_1->state != 1)) {
              uVar8 = 0x281;
              goto LAB_001439d8;
            }
            goto switchD_00143a58_caseD_3;
          }
          if (iVar3 != 2) goto switchD_00143a58_caseD_2;
          *(undefined4 *)((long)&param_1->init_buf + 4) = 2;
          *(undefined4 *)&param_1->init_msg = 3;
        } while( true );
      }
      if (iVar3 == 3) {
        pBVar20 = param_1[2].rbio;
        if (pBVar20 == (BIO *)0x0) {
          pBVar20 = *(BIO **)(*(long *)&param_1[2].quiet_shutdown + 0x110);
        }
        if (param_1->server == 0) {
          pcVar18 = (code *)&LAB_00146124;
          pcVar19 = FUN_0014789c;
          pcVar17 = (code *)&LAB_0014605c;
          pcVar15 = FUN_00145d38;
        }
        else {
          pcVar18 = FUN_0014f7d8;
          pcVar19 = FUN_0014f4dc;
          pcVar17 = FUN_0014f350;
          pcVar15 = FUN_0014f004;
        }
switchD_00143d6c_default:
        switch(param_1->rstate) {
        case 0:
          if (pBVar20 != (BIO *)0x0) {
            if (param_1->server == 0) {
              uVar8 = 0x1001;
            }
            else {
              uVar8 = 0x2001;
            }
            (*(code *)pBVar20)(param_1,uVar8,1);
          }
          iVar3 = (*pcVar15)(param_1);
          if (iVar3 == 1) {
            param_1->rstate = 1;
LAB_00143b5c:
            *(undefined4 *)&param_1->init_buf = 3;
          }
          else {
            if (iVar3 == 0) {
              if ((param_1->init_off == 0) || (param_1->state != 1)) {
                uVar8 = 0x322;
                goto LAB_00143b7c;
              }
              goto switchD_00143a58_caseD_3;
            }
            if (iVar3 == 2) {
              *piVar5 = 2;
              *(undefined4 *)((long)&param_1->init_buf + 4) = 0;
              goto LAB_00143a08;
            }
          }
          goto switchD_00143d6c_default;
        case 1:
          uVar4 = (*pcVar17)(param_1,*(undefined4 *)&param_1->init_buf);
          *(undefined4 *)&param_1->init_buf = uVar4;
          switch(uVar4) {
          case 0:
            if ((param_1->init_off == 0) || (param_1->state != 1)) {
              uVar8 = 0x32a;
              goto LAB_00143b7c;
            }
            goto switchD_00143a58_caseD_3;
          case 1:
            goto switchD_00143d6c_caseD_1;
          case 2:
            param_1->rstate = 2;
          default:
            iVar3 = (*pcVar18)(param_1,&local_30,&local_38,&local_3c);
            if (iVar3 == 0) goto switchD_00143a58_caseD_3;
            if (local_3c == -1) {
              param_1->rstate = 3;
              goto LAB_00143b5c;
            }
            iVar3 = FUN_00120a00(&local_30,param_1->d1);
            if ((iVar3 == 0) ||
               (iVar3 = (**(code **)(param_1->method->get_timeout + 0x68))
                                  (param_1,&local_30,local_3c), iVar3 == 0)) {
              FUN_00120cf4(&local_30);
              uVar8 = 0x346;
            }
            else {
              if ((local_38 != (code *)0x0) && (iVar3 = (*local_38)(param_1,&local_30), iVar3 == 0))
              {
                FUN_00120cf4(&local_30);
                if ((param_1->init_off == 0) || (param_1->state != 1)) {
                  uVar8 = 0x34b;
                  goto LAB_00143b7c;
                }
                goto switchD_00143a58_caseD_3;
              }
              iVar3 = (**(code **)(param_1->method->get_timeout + 0x70))(param_1,&local_30,local_3c)
              ;
              if ((iVar3 != 0) && (iVar3 = FUN_00120688(&local_30), iVar3 != 0))
              goto switchD_00143ae0_caseD_2;
              FUN_00120cf4(&local_30);
              uVar8 = 0x352;
            }
            break;
          case 3:
          case 4:
          case 5:
            goto switchD_00143a58_caseD_3;
          }
          break;
        case 2:
switchD_00143ae0_caseD_2:
          if (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) &&
             (*(int *)&param_1->s2 != 0)) {
            FUN_0011f214(param_1);
          }
          iVar3 = *(int *)((long)&param_1->init_msg + 4);
          p_Var7 = param_1->method->get_timeout;
          if (iVar3 == 0x23 || iVar3 == 0x10) {
            if ((*(uint *)(p_Var7 + 0x60) >> 3 & 1) == 0) {
              iVar3 = FUN_0014a514(param_1,0x14);
            }
            else {
              iVar3 = FUN_00149048(param_1);
            }
          }
          else {
            iVar3 = (**(code **)(p_Var7 + 0x78))(param_1);
          }
          if (0 < iVar3) {
            param_1->rstate = 3;
            *(undefined4 *)&param_1->init_buf = 3;
            goto switchD_00143ae0_caseD_3;
          }
          goto switchD_00143a58_caseD_3;
        case 3:
          goto switchD_00143ae0_caseD_3;
        default:
          uVar8 = 0x379;
        }
        uVar12 = 0x44;
        goto LAB_00143b88;
      }
      if ((param_1->init_off == 0) || (iVar3 != 1)) {
        FUN_0014345c(param_1,0x50,0x161,0x100,"ssl/statem/statem.c",0x1c5);
      }
      ERR_put_error(0x14,0x161,0x42,"ssl/statem/statem.c",0x1c6);
      goto switchD_00143a58_caseD_3;
    }
    uVar16 = 1;
  }
  str = (dtls1_state_st *)0x0;
LAB_0014369c:
  *(int *)((long)&param_1->packet + 4) = *(int *)((long)&param_1->packet + 4) + -1;
  BUF_MEM_free((BUF_MEM *)str);
  if (pBVar14 == (BIO *)0x0) {
    return uVar16;
  }
  if (param_2 == 0) {
    uVar8 = 0x1002;
  }
  else {
    uVar8 = 0x2002;
  }
  (*(code *)pBVar14)(param_1,uVar8,uVar16);
  return uVar16;
LAB_00143a30:
  uVar4 = (*pcVar19)(param_1,*(undefined4 *)&param_1->init_msg);
  *(undefined4 *)&param_1->init_msg = uVar4;
  switch(uVar4) {
  case 0:
    if ((param_1->init_off != 0) && (param_1->state == 1)) goto switchD_00143a58_caseD_3;
    uVar8 = 0x299;
LAB_001439d8:
    uVar12 = 0x100;
LAB_0014396c:
    uVar11 = 0x160;
    goto LAB_00143970;
  case 1:
    goto switchD_00143a58_caseD_1;
  case 2:
switchD_00143a58_caseD_2:
    *(undefined4 *)((long)&param_1->init_buf + 4) = 0;
    break;
  case 3:
  case 4:
  case 5:
    goto switchD_00143a58_caseD_3;
  }
  goto switchD_00143a58_default;
switchD_00143a58_caseD_1:
  if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) {
    FUN_0011f3f4(param_1);
  }
  *piVar5 = 3;
  param_1->rstate = 0;
  goto LAB_00143a08;
switchD_00143ae0_caseD_3:
  uVar4 = (*pcVar19)(param_1,*(undefined4 *)&param_1->init_buf);
  *(undefined4 *)&param_1->init_buf = uVar4;
  switch(uVar4) {
  case 0:
    if ((param_1->init_off != 0) && (param_1->state == 1)) goto switchD_00143a58_caseD_3;
    uVar8 = 0x367;
LAB_00143b7c:
    uVar12 = 0x100;
LAB_00143b88:
    uVar11 = 0x24a;
LAB_00143970:
    uVar16 = 0x50;
    break;
  case 1:
    goto switchD_00143d6c_caseD_1;
  case 2:
    param_1->rstate = 0;
    goto switchD_00143d6c_default;
  case 3:
  case 4:
  case 5:
    goto switchD_00143a58_caseD_3;
  default:
    goto switchD_00143d6c_default;
  }
  goto LAB_00143624;
switchD_00143d6c_caseD_1:
  *piVar5 = 4;
  goto LAB_00143a08;
}

