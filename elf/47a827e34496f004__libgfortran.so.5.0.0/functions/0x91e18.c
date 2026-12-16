// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 _gfortran_generate_error、FUN_00023b80、new_unit、snprintf、FUN_00099298，使用字符串 "BLANK parameter conflicts with UNFORMATTED fo…"，并访问全局量 LAB_00091e7a，根据条件分支处理。
// 名称：FUN_00091e18
// 地址：0x91e18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint * FUN_00091e18(uint *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  char *param3;
  char *param0;
  char *param4;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  char acStack_138 [16];
  undefined1 auStack_128 [260];

  if (*param_3 == 4) {
    *param_3 = 0;
  }
  uVar3 = param_3[4];
  if (uVar3 == 2) {
    uVar3 = (uint)(*param_3 != 0);
    param_3[4] = uVar3;
  }
  if (param_3[0xf] == 2) {
    param_3[0xf] = 1;
  }
  if (param_3[7] == 5) {
    param_3[7] = 0;
  }
  if (param_3[0x11] == 3) {
    if (uVar3 == 1) {
      iVar4 = 2;
    }
    else {
      iVar4 = 0;
    }
    param_3[0x11] = iVar4;
    if (param_3[3] != 3) goto LAB_00091e7a;
LAB_00092162:
    if (param_3[2] != 2) {
      if (uVar3 == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,
                   "BLANK parameter conflicts with UNFORMATTED form in OPEN statement");
        goto LAB_0009217c;
      }
      goto LAB_00091e88;
    }
LAB_000920a4:
    param_3[2] = 0;
    if (param_3[8] != 2) {
      if (uVar3 == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,"PAD parameter conflicts with UNFORMATTED form in OPEN statement")
        ;
        goto LAB_0009217c;
      }
      goto LAB_00091e90;
    }
LAB_000920c4:
    param_3[8] = 0;
    if (param_3[0xb] != 2) {
      if (uVar3 == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,
                   "DECIMAL parameter conflicts with UNFORMATTED form in OPEN statement");
        goto LAB_0009217c;
      }
      goto LAB_00091e98;
    }
LAB_000920e4:
    param_3[0xb] = 0;
    if (param_3[0xc] != 2) {
      if (uVar3 == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,
                   "ENCODING parameter conflicts with UNFORMATTED form in OPEN statement");
        goto LAB_0009217c;
      }
      goto LAB_00091ea0;
    }
LAB_00092104:
    param_3[0xc] = 1;
    if (param_3[0xd] == 0xc) {
      param_3[0xd] = 0xb;
      if (param_3[0xe] == 3) goto LAB_00092132;
      if (uVar3 == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,"SIGN parameter conflicts with UNFORMATTED form in OPEN statement"
                  );
        goto LAB_0009217c;
      }
      goto LAB_00091eb0;
    }
    if (uVar3 == 1) {
      _gfortran_generate_error
                (param_1,0x1389,"ROUND parameter conflicts with UNFORMATTED form in OPEN statement")
      ;
      goto LAB_0009217c;
    }
LAB_00091ea8:
    if (param_3[0xe] != 3) goto LAB_00091eb0;
LAB_00092132:
    param_3[0xe] = 0;
    iVar4 = param_3[6];
    if (iVar4 == 0) goto LAB_00091eb8;
LAB_0009201a:
    if (*param_3 == 1) {
      _gfortran_generate_error
                (param_1,0x1389,
                 "ACCESS parameter conflicts with SEQUENTIAL access in OPEN statement");
      goto LAB_0009217c;
    }
    if (iVar4 == 3) {
      param_3[6] = 0;
    }
LAB_0009202a:
    uVar3 = *param_1;
    if ((int)(uVar3 << 0x18) < 0) goto LAB_00091ec8;
    uVar5 = param_3[7];
    if (uVar5 == 3) goto LAB_00091ede;
LAB_0009203a:
    if ((2 < uVar5) && (uVar5 != 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"new_unit(): Bad status");
    }
    if (-1 < (int)(uVar3 << 0x17)) {
      param_1[0xb] = (uint)acStack_138;
      uVar3 = snprintf(acStack_138,0x10,"fort.%d",param_1[1]);
      param_1[10] = uVar3;
      if (-1 < (int)(*param_1 << 0x17)) goto LAB_00091ee8;
    }
    puVar2 = (uint *)FUN_00099298(param_1[0xb],param_1[10]);
    if (puVar2 == (uint *)0x0) {
LAB_00092086:
      uVar3 = param_1[1];
      if (uVar3 != DAT_000c49d4) goto LAB_00091ef6;
LAB_00092094:
      if ((int)(*param_1 << 0x17) < 0) {
        FUN_0009c9c4(param_2);
      }
      goto LAB_00091f0c;
    }
    if ((((-1 < (int)DAT_000c49d4) && (DAT_000c49d4 == *puVar2)) ||
        ((-1 < (int)DAT_000c49d8 && (DAT_000c49d8 == *puVar2)))) ||
       ((-1 < (int)DAT_000c49dc && (DAT_000c49dc == *puVar2)))) {
      FUN_00097cbc();
      goto LAB_00092086;
    }
    FUN_00097cbc();
    _gfortran_generate_error(param_1,0x138c,0);
  }
  else {
    if (param_3[0x11] != 2 && uVar3 == 1) {
      _gfortran_generate_error
                (param_1,0x1389,
                 "CARRIAGECONTROL parameter conflicts with UNFORMATTED form in OPEN statement");
      goto LAB_0009217c;
    }
    if (param_3[3] == 3) goto LAB_00092162;
LAB_00091e7a:
    if (uVar3 == 1) {
      _gfortran_generate_error
                (param_1,0x1389,"DELIM parameter conflicts with UNFORMATTED form in OPEN statement")
      ;
      goto LAB_0009217c;
    }
    if (param_3[2] == 2) goto LAB_000920a4;
LAB_00091e88:
    if (param_3[8] == 2) goto LAB_000920c4;
LAB_00091e90:
    if (param_3[0xb] == 2) goto LAB_000920e4;
LAB_00091e98:
    if (param_3[0xc] == 2) goto LAB_00092104;
LAB_00091ea0:
    if (param_3[0xd] != 0xc) goto LAB_00091ea8;
    param_3[0xd] = 0xb;
    if (param_3[0xe] == 3) goto LAB_00092132;
LAB_00091eb0:
    iVar4 = param_3[6];
    if (iVar4 != 0) goto LAB_0009201a;
LAB_00091eb8:
    if (*param_3 != 1) goto LAB_0009202a;
    uVar3 = *param_1;
    if (-1 < (int)(uVar3 << 0x18)) {
      _gfortran_generate_error(param_1,0x138b,"Missing RECL parameter in OPEN statement");
      goto LAB_0009217c;
    }
LAB_00091ec8:
    if ((int)param_1[9] < (int)(uint)(param_1[8] == 0)) {
      _gfortran_generate_error(param_1,0x138a,"RECL parameter is non-positive in OPEN statement");
      goto LAB_0009217c;
    }
    uVar5 = param_3[7];
    if (uVar5 != 3) goto LAB_0009203a;
LAB_00091ede:
    if ((uVar3 & 0x100) != 0) {
      _gfortran_generate_error
                (param_1,0x138a,"FILE parameter must not be present in OPEN statement");
      goto LAB_0009217c;
    }
    param_1[0xb] = 0;
LAB_00091ee8:
    uVar3 = param_1[1];
    if (DAT_000c49d4 != uVar3) {
LAB_00091ef6:
      if ((DAT_000c49d8 == uVar3) || (DAT_000c49dc == uVar3)) goto LAB_00092094;
    }
LAB_00091f0c:
    piVar1 = (int *)FUN_00098f38(param_1,param_3);
    if (piVar1 != (int *)0x0) {
      uVar3 = *param_2;
      if ((param_3[7] - 2U & 0xfffffffd) == 0) {
        param_3[7] = 1;
      }
      if (uVar3 != param_1[1]) {
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"Unit number changed");
      }
      param_2[1] = (uint)piVar1;
      memcpy(param_2 + 0xb,param_3,0x4c);
      iVar4 = param_3[6];
      param_2[5] = 0;
      param_2[0x24] = 0;
      param_2[0x25] = 0;
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
      param_2[0x29] = 0;
      param_2[9] = 0;
      param_2[6] = 0;
      param_2[10] = 0;
      param_2[7] = 0;
      if (iVar4 == 2) {
        (**(code **)(*piVar1 + 8))(piVar1);
        if (extraout_r1 < 0) {
          _gfortran_generate_error(param_1,5000,0,extraout_r1,iVar4);
          goto LAB_00092200;
        }
        param_2[9] = 1;
      }
      if ((*param_1 & 0x80) == 0) {
        param_2[0x15] = 0;
        uVar5 = DAT_000c4a14;
        uVar3 = DAT_000c49c8;
        param_2[0x22] = DAT_000c4a10;
        param_2[0x23] = uVar5;
        if (uVar3 != 0) {
          param_2[0x2c] = uVar3;
          param_2[0x2d] = (int)uVar3 >> 0x1f;
          iVar4 = *param_3;
          goto joined_r0x0009221c;
        }
        if (DAT_000c49c4 == 8) {
          bVar6 = 0xf < DAT_000c4a08;
          iVar4 = DAT_000c4a0c - 1;
          param_2[0x2c] = DAT_000c4a08 - 0x10;
          param_2[0x2d] = iVar4 + (uint)bVar6;
        }
        else {
          if ((8 < DAT_000c49c4) || ((DAT_000c49c4 & 0xfffffffb) != 0)) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Illegal value for record marker");
          }
          param_2[0x2c] = 0x7ffffff7;
          param_2[0x2d] = 0;
        }
      }
      else {
        uVar3 = param_1[8];
        uVar5 = param_1[9];
        param_2[0x15] = 1;
        param_2[0x22] = uVar3;
        param_2[0x23] = uVar5;
        param_2[0x2c] = uVar3;
        param_2[0x2d] = uVar5;
        param_2[0x28] = uVar3;
        param_2[0x29] = uVar5;
      }
      iVar4 = *param_3;
joined_r0x0009221c:
      if (iVar4 == 1) {
        uVar8 = __aeabi_ldivmod(DAT_000c4a08,DAT_000c4a0c,param_2[0x22],param_2[0x23]);
        *(undefined8 *)(param_2 + 0x26) = uVar8;
      }
      else if (iVar4 == 3) {
        param_2[0x22] = 0xfffffffe;
        param_2[0x23] = 0xffffffff;
        uVar5 = DAT_000c4a0c;
        uVar3 = DAT_000c4a08;
        iVar4 = *(int *)param_2[1];
        param_2[0x28] = 1;
        param_2[0x29] = 0;
        param_2[0x26] = uVar3;
        param_2[0x27] = uVar5;
        lVar7 = (**(code **)(iVar4 + 0xc))();
        *(longlong *)(param_2 + 0x2a) = lVar7 + 1;
      }
      uVar3 = FUN_00022ab8(param_1[0xb],param_1[10]);
      param_2[0x3c] = uVar3;
      if (param_2[9] == 0) {
        FUN_00091ae0(param_2 + 1,param_2 + 9);
      }
      if ((param_3[7] == 3) && ((void *)param_1[0xb] != (void *)0x0)) {
        free((void *)param_1[0xb]);
      }
      if (param_3[4] == 0) {
        uVar3 = 0;
        if ((*param_1 & 0x80) != 0) {
          uVar3 = param_2[0x22];
        }
        FUN_0009c994(param_2,uVar3);
        iVar4 = param_3[0xf];
      }
      else {
        param_2[0x6d] = 0;
        iVar4 = param_3[0xf];
      }
      if (iVar4 == 0) {
        FUN_0009cec4(param_2);
        return param_2;
      }
      param_2[0x31] = 0;
      return param_2;
    }
    param3 = (char *)FUN_00022ab8(param_1[0xb],param_1[10]);
    uVar3 = param_1[10];
    param0 = (char *)FUN_0002298c(uVar3 + 0x116);
    piVar1 = __errno_location();
    param4 = (char *)FUN_00023940(*piVar1,auStack_128,0x100);
    snprintf(param0,uVar3 + 0x116,"Cannot open file \'%s\': %s",param3,param4);
    _gfortran_generate_error(param_1,5000,param0);
    free(param0);
    free(param3);
  }
LAB_00092200:
  if ((param_3[7] == 3) && ((void *)param_1[0xb] != (void *)0x0)) {
    free((void *)param_1[0xb]);
  }
LAB_0009217c:
  FUN_000980ec(param_2);
  return (uint *)0x0;
}
