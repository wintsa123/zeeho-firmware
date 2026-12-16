// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "cnt < MB_LEN_MAX"，并访问全局量 DAT_41e6467c，按多分支选择处理路径。
// 名称：FUN_41da7cac
// 地址：0x41da7cac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

_IO_FILE * FUN_41da7cac(_IO_FILE *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  wchar_t wVar3;
  void *pvVar4;
  char *pcVar5;
  undefined8 *puVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  size_t sVar12;
  byte bVar13;
  _IO_FILE *p_Var14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  _IO_FILE *p_Var19;
  uint uVar20;
  undefined2 *puVar21;
  byte *pbVar22;
  uint uVar23;
  undefined4 uVar24;
  _IO_FILE *p_Var25;
  _IO_FILE *p_Var26;
  _union_54 *p_Var27;
  byte *pbVar28;
  _union_54 _Var29;
  _IO_FILE *p_Var30;
  wint_t __wc;
  wchar_t *pwVar31;
  byte *pbVar32;
  _IO_FILE *p_Var33;
  _IO_FILE *p_Var34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  bool bVar37;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar38;
  undefined1 auStack_610 [4];
  mbstate_t *local_60c;
  undefined4 local_608;
  _IO_FILE *local_604;
  _IO_FILE *local_600;
  _IO_FILE *local_5fc;
  _IO_FILE *local_5f8;
  _IO_FILE *local_5f4;
  int local_5f0;
  byte *local_5ec;
  code **local_5e8;
  _IO_FILE *local_5e4;
  undefined4 **local_5e0;
  byte *local_5dc;
  _union_54 local_5d8;
  wchar_t *local_5d4;
  _IO_FILE *local_5d0;
  _IO_FILE *local_5cc;
  mbstate_t *local_5c8;
  _IO_FILE *local_5c4;
  int local_5c0;
  char **local_5bc;
  int local_5b8;
  undefined4 *local_5b4;
  int local_5b0;
  undefined **local_5ac;
  byte *local_5a8;
  _IO_FILE *local_5a4;
  _IO_FILE *local_5a0;
  _IO_FILE *local_59c;
  int *local_598;
  _IO_FILE *local_594;
  _IO_FILE *local_590;
  _IO_FILE *local_58c;
  int *local_588;
  _IO_FILE *local_584;
  int local_580;
  undefined4 *local_57c;
  undefined4 *local_578;
  int local_574;
  char *local_570;
  mbstate_t local_56c;
  mbstate_t local_564;
  code *local_55c;
  _IO_FILE *local_558;
  undefined1 local_54c [16];
  undefined1 local_53c [48];
  _IO_FILE local_50c;
  undefined1 auStack_462 [17];
  char acStack_451 [17];
  _IO_FILE local_440 [6];

  local_57c = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar35 = auStack_610;
  local_588 = &local_574;
  local_574 = param_2;
  local_598 = (int *)*local_57c;
  p_Var30 = local_440;
  local_5f0 = param_4;
  local_5b4 = param_3;
  local_578 = param_3;
  local_5b8 = *local_598;
  local_440[0]._IO_read_base = (char *)0x400;
  local_5e0 = &local_578;
  local_5bc = &local_440[0]._IO_write_base;
  local_5ac = &__DT_PLTGOT;
  local_440[0]._IO_read_end = (char *)&local_440[0]._IO_write_base;
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  else if (param_1->_mode != -1) {
    return (_IO_FILE *)0xffffffff;
  }
  uVar8 = param_1->_flags;
  if ((int)(uVar8 << 0x1d) < 0) {
    local_57c[2] = 9;
    return (_IO_FILE *)0xffffffff;
  }
  if (param_2 == 0) {
    local_57c[2] = 0x16;
    return (_IO_FILE *)0xffffffff;
  }
  local_5a8 = *(byte **)(local_598[1] + 0x28);
  local_5c0 = DAT_41e6467c;
  local_5ec = *(byte **)(local_598[1] + 0x24);
  if (*local_5a8 == 0) {
    local_5a8 = (byte *)0x0;
  }
  if (DAT_41e6467c == 0) {
    local_5e8 = &local_55c;
    local_558 = param_1;
    local_55c = funlockfile;
  }
  else {
    local_5e8 = &local_55c;
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(local_5e8,funlockfile,param_1);
    uVar8 = param_1->_flags;
  }
  if (-1 < (int)(uVar8 << 0x10)) {
    piVar2 = param_1->_lock;
    puVar18 = local_57c + -0x130;
    if ((undefined4 *)piVar2[2] != puVar18) {
      do {
        ExclusiveAccess(piVar2);
        bVar37 = *piVar2 == 0;
        if (!bVar37) goto LAB_41da7d8c;
        bVar37 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar37);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar37 = true;
LAB_41da7d8c:
      if (!bVar37) {
        FUN_41dc3328();
      }
      piVar2 = param_1->_lock;
      piVar2[2] = (int)puVar18;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  pbVar22 = (byte *)*local_588;
  local_56c.__count = 0;
  local_56c.__value.__wch = 0;
  local_5c8 = &local_56c;
  p_Var14 = (_IO_FILE *)(uint)*pbVar22;
  if (p_Var14 == (_IO_FILE *)0x0) {
    local_594 = p_Var14;
    local_5a0 = p_Var14;
    local_5d8.__wch = (uint)p_Var14;
    goto LAB_41da801e;
  }
  p_Var33 = (_IO_FILE *)0x0;
  p_Var34 = (_IO_FILE *)0x0;
  p_Var26 = (_IO_FILE *)0x0;
  local_5c4 = (_IO_FILE *)0x0;
  local_5b0 = local_5b8 + 0x74;
  local_580 = 0;
  local_594 = (_IO_FILE *)0x0;
  local_5a0 = (_IO_FILE *)0x0;
  local_5d4 = (wchar_t *)0x0;
  local_5dc = (byte *)0x0;
  local_5d8.__wch = 0;
LAB_41da7de0:
  if ((int)p_Var14 << 0x18 < 0) {
    sVar7 = strlen((char *)pbVar22);
    sVar7 = mbrlen((char *)pbVar22,sVar7,local_5c8);
    piVar2 = local_588;
    if ((int)sVar7 < 1) goto LAB_41da7de4;
    pcVar11 = p_Var34->_shortbuf;
    do {
      if (p_Var33 == (_IO_FILE *)0xffffffff) {
        local_57c[2] = local_580;
LAB_41da811c:
        if (local_594 == (_IO_FILE *)0x0) {
          local_594 = (_IO_FILE *)0xffffffff;
        }
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da811c;
      }
      pbVar15 = (byte *)*piVar2;
      p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      pbVar22 = pbVar15 + 1;
      *piVar2 = (int)pbVar22;
      if ((_IO_FILE *)(uint)*pbVar15 != p_Var33) {
        _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
        goto LAB_41da801e;
      }
    } while ((_IO_FILE *)(pcVar11 + (sVar7 - 0x47)) != p_Var34);
    goto LAB_41da7e3e;
  }
LAB_41da7de4:
  piVar2 = local_588;
  pbVar15 = (byte *)*local_588;
  pbVar22 = pbVar15 + 1;
  *local_588 = (int)pbVar22;
  p_Var14 = (_IO_FILE *)(uint)*pbVar15;
  if (p_Var14 != (_IO_FILE *)0x25) {
    if ((int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var14 * 2) << 0x12) < 0) {
      p_Var26 = (_IO_FILE *)0x1;
      goto LAB_41da7e3e;
    }
    if (p_Var33 == (_IO_FILE *)0xffffffff) {
      local_57c[2] = local_580;
LAB_41da8012:
      if (local_594 == (_IO_FILE *)0x0) {
        local_594 = (_IO_FILE *)0xffffffff;
      }
    }
    else {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da8012;
      }
      p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      if ((p_Var26 != (_IO_FILE *)0x0) &&
         (iVar17 = local_598[0xd], (int)((uint)*(ushort *)(iVar17 + (int)p_Var33 * 2) << 0x12) < 0))
      {
        do {
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar22;
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 == (_IO_FILE *)0xffffffff) {
              if (local_594 == (_IO_FILE *)0x0) {
                local_594 = (_IO_FILE *)0xffffffff;
              }
              goto LAB_41da801e;
            }
            iVar17 = local_598[0xd];
          }
          p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
        } while ((int)((uint)*(ushort *)(iVar17 + (int)p_Var33 * 2) << 0x12) < 0);
      }
      if (p_Var14 == p_Var33) goto LAB_41da7e36;
      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
    }
    goto LAB_41da801e;
  }
  p_Var30->_flags = (int)p_Var30->_IO_read_end;
  ((_union_54 *)&p_Var30->_IO_read_ptr)->__wch =
       (uint)(p_Var30->_IO_read_end + (int)p_Var30->_IO_read_base);
  uVar8 = (uint)pbVar15[1];
  if (uVar8 - 0x30 < 10) {
    local_58c = (_IO_FILE *)FUN_41da7c1c(local_588);
    pbVar15 = (byte *)*piVar2;
    if (*pbVar15 == 0x24) {
      pbVar22 = pbVar15 + 1;
      local_5cc = local_58c;
      *local_588 = (int)pbVar22;
      uVar8 = (uint)pbVar15[1];
      local_5a4 = (_IO_FILE *)(uint)(uVar8 == 0x2a || uVar8 == 0x27);
      if (uVar8 == 0x49) {
        local_5a4 = (_IO_FILE *)0x1;
      }
      if (local_5a4 != (_IO_FILE *)0x0) goto LAB_41da809e;
      goto LAB_41da80f0;
    }
    local_5a4 = (_IO_FILE *)0x0;
    local_5cc = (_IO_FILE *)0x0;
LAB_41da7f76:
    if (local_58c == (_IO_FILE *)0x0) {
      local_58c = (_IO_FILE *)0xffffffff;
    }
  }
  else {
    local_5a4 = (_IO_FILE *)(uint)(uVar8 == 0x2a || uVar8 == 0x27);
    if (uVar8 == 0x49) {
      local_5a4 = (_IO_FILE *)0x1;
    }
    if (local_5a4 == (_IO_FILE *)0x0) {
      local_5cc = local_5a4;
    }
    else {
      local_5cc = (_IO_FILE *)0x0;
LAB_41da809e:
      local_5a4 = (_IO_FILE *)0x0;
      do {
        pbVar15 = pbVar22 + 1;
        *local_588 = (int)pbVar15;
        bVar13 = *pbVar22;
        if (bVar13 == 0x2a) {
          local_5a4 = (_IO_FILE *)((uint)local_5a4 | 8);
        }
        else if (bVar13 == 0x49) {
          local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x400);
        }
        else if ((bVar13 == 0x27) && (local_5a8 != (byte *)0x0)) {
          local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x80);
        }
        uVar8 = (uint)*pbVar15;
        pbVar22 = pbVar15;
      } while (uVar8 == 0x49 || (uVar8 == 0x27 || uVar8 == 0x2a));
LAB_41da80f0:
      piVar2 = local_588;
      if (uVar8 - 0x30 < 10) {
        local_58c = (_IO_FILE *)FUN_41da7c1c(local_588);
        pbVar15 = (byte *)*piVar2;
        goto LAB_41da7f76;
      }
    }
    local_58c = (_IO_FILE *)0xffffffff;
    pbVar15 = (byte *)*local_588;
  }
  piVar2 = local_598;
  pbVar22 = pbVar15 + 1;
  *local_588 = (int)pbVar22;
  switch(*pbVar15) {
  case 0x4c:
  case 0x71:
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 3);
    bVar13 = pbVar15[1];
    break;
  default:
switchD_41da7f98_caseD_4d:
    *local_588 = (int)pbVar15;
    bVar13 = *pbVar15;
    pbVar22 = pbVar15;
    break;
  case 0x61:
    bVar13 = pbVar15[1];
    if (((bVar13 & 0xf7) != 0x53 && bVar13 != 0x73) || (local_5f0 << 0x1e < 0))
    goto switchD_41da7f98_caseD_4d;
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x100);
    break;
  case 0x68:
    bVar13 = pbVar15[1];
    if (bVar13 == 0x68) {
      local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x200);
LAB_41da926e:
      pbVar22 = pbVar15 + 2;
      *local_588 = (int)pbVar22;
      bVar13 = pbVar15[2];
    }
    else {
      local_5a4 = (_IO_FILE *)((uint)local_5a4 | 4);
    }
    break;
  case 0x6a:
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 2);
  case 0x74:
  case 0x7a:
    bVar13 = pbVar15[1];
    break;
  case 0x6c:
    bVar13 = pbVar15[1];
    if (bVar13 == 0x6c) {
      local_5a4 = (_IO_FILE *)((uint)local_5a4 | 3);
      goto LAB_41da926e;
    }
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 1);
    break;
  case 0x6d:
    bVar13 = pbVar15[1];
    if (bVar13 == 0x6c) {
      pbVar22 = pbVar15 + 2;
      local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x2001);
      *local_588 = (int)pbVar22;
      bVar13 = pbVar15[2];
    }
    else {
      local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x2000);
    }
  }
  if (bVar13 == 0) {
    goto LAB_41da801e;
  }
  *local_588 = (int)(pbVar22 + 1);
  p_Var14 = (_IO_FILE *)(uint)*pbVar22;
  if (p_Var26 == (_IO_FILE *)0x0) {
    if (p_Var14 == (_IO_FILE *)0x5b) goto switchD_41da8420_caseD_5b;
    if (((uint)p_Var14 & 0xdf) != 0x43 && p_Var14 != (_IO_FILE *)0x6e) goto LAB_41da8364;
    p_Var25 = p_Var34;
    switch(p_Var14) {
    case (_IO_FILE *)0x25:
      if (p_Var33 == (_IO_FILE *)0xffffffff) goto switchD_41da902e_caseD_25;
switchD_41da8420_caseD_25:
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da96f0;
      }
      p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      if (p_Var33 == (_IO_FILE *)0x25) goto LAB_41da7e36;
      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
      break;
    default:
      break;
    case (_IO_FILE *)0x41:
    case (_IO_FILE *)0x45:
    case (_IO_FILE *)0x46:
    case (_IO_FILE *)0x47:
    case (_IO_FILE *)0x61:
    case (_IO_FILE *)0x65:
    case (_IO_FILE *)0x66:
    case (_IO_FILE *)0x67:
      goto switchD_41da85c2_caseD_41;
    case (_IO_FILE *)0x43:
      goto switchD_41da85c2_caseD_43;
    case (_IO_FILE *)0x53:
      goto switchD_41da85c2_caseD_53;
    case (_IO_FILE *)0x58:
    case (_IO_FILE *)0x78:
      goto switchD_41da85c2_caseD_58;
    case (_IO_FILE *)0x63:
      goto switchD_41da85c2_caseD_63;
    case (_IO_FILE *)0x64:
      goto switchD_41da85c2_caseD_64;
    case (_IO_FILE *)0x69:
      goto switchD_41da85c2_caseD_69;
    case (_IO_FILE *)0x6e:
      goto switchD_41da85c2_caseD_6e;
    case (_IO_FILE *)0x6f:
      p_Var14 = (_IO_FILE *)0x8;
      goto LAB_41da8686;
    case (_IO_FILE *)0x70:
      goto switchD_41da85c2_caseD_70;
    case (_IO_FILE *)0x73:
      goto switchD_41da85c2_caseD_73;
    case (_IO_FILE *)0x75:
      goto switchD_41da85c2_caseD_75;
    }
    goto LAB_41da801e;
  }
LAB_41da8364:
  uVar24 = local_57c[2];
  local_584 = p_Var14;
  local_57c[2] = 0;
  iVar17 = local_580;
  do {
    while (p_Var33 == (_IO_FILE *)0xffffffff) {
      iVar16 = local_57c[2];
joined_r0x41da83c8:
      if (iVar16 == 4) {
        if (local_594 == (_IO_FILE *)0x0) {
          local_594 = (_IO_FILE *)0xffffffff;
        }
        goto LAB_41da801e;
      }
      p_Var33 = (_IO_FILE *)0xffffffff;
      if (-1 < (int)((uint)*(ushort *)(piVar2[0xd] + -2) << 0x12)) goto LAB_41da83de;
    }
    pbVar22 = (byte *)param_1->_IO_read_ptr;
    if (pbVar22 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
      p_Var33 = (_IO_FILE *)(uint)*pbVar22;
    }
    else {
      p_Var33 = (_IO_FILE *)__uflow(param_1);
      if (p_Var33 == (_IO_FILE *)0xffffffff) {
        iVar17 = local_57c[2];
        iVar16 = iVar17;
        goto joined_r0x41da83c8;
      }
    }
    p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
  } while ((int)((uint)*(ushort *)(piVar2[0xd] + (int)p_Var33 * 2) << 0x12) < 0);
LAB_41da83de:
  p_Var14 = local_584;
  local_580 = iVar17;
  local_57c[2] = uVar24;
  if (p_Var33 == (_IO_FILE *)0xffffffff) {
    p_Var25 = p_Var34;
    switch(local_584) {
    case (_IO_FILE *)0x25:
switchD_41da902e_caseD_25:
      local_57c[2] = local_580;
LAB_41da96f0:
      if (local_594 == (_IO_FILE *)0x0) {
        local_594 = (_IO_FILE *)0xffffffff;
      }
      break;
    default:
      break;
    case (_IO_FILE *)0x41:
    case (_IO_FILE *)0x45:
    case (_IO_FILE *)0x46:
    case (_IO_FILE *)0x47:
    case (_IO_FILE *)0x61:
    case (_IO_FILE *)0x65:
    case (_IO_FILE *)0x66:
    case (_IO_FILE *)0x67:
switchD_41da902e_caseD_41:
      local_57c[2] = local_580;
LAB_41da96cc:
      if (local_594 == (_IO_FILE *)0x0) {
        local_594 = (_IO_FILE *)0xffffffff;
      }
      break;
    case (_IO_FILE *)0x43:
      goto switchD_41da85c2_caseD_43;
    case (_IO_FILE *)0x53:
      goto switchD_41da85c2_caseD_53;
    case (_IO_FILE *)0x58:
    case (_IO_FILE *)0x64:
    case (_IO_FILE *)0x69:
    case (_IO_FILE *)0x6f:
    case (_IO_FILE *)0x70:
    case (_IO_FILE *)0x75:
    case (_IO_FILE *)0x78:
      goto switchD_41da902e_caseD_58;
    case (_IO_FILE *)0x5b:
      goto switchD_41da8420_caseD_5b;
    case (_IO_FILE *)0x63:
      goto switchD_41da85c2_caseD_63;
    case (_IO_FILE *)0x6e:
      goto switchD_41da85c2_caseD_6e;
    case (_IO_FILE *)0x73:
      goto switchD_41da85c2_caseD_73;
    }
    goto LAB_41da801e;
  }
  _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
  p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
  p_Var25 = p_Var34;
  switch(p_Var14) {
  case (_IO_FILE *)0x25:
    goto switchD_41da8420_caseD_25;
  default:
    goto LAB_41da801e;
  case (_IO_FILE *)0x41:
  case (_IO_FILE *)0x45:
  case (_IO_FILE *)0x46:
  case (_IO_FILE *)0x47:
  case (_IO_FILE *)0x61:
  case (_IO_FILE *)0x65:
  case (_IO_FILE *)0x66:
  case (_IO_FILE *)0x67:
switchD_41da85c2_caseD_41:
    if (p_Var33 == (_IO_FILE *)0xffffffff) goto switchD_41da902e_caseD_41;
    pbVar22 = (byte *)param_1->_IO_read_ptr;
    if (pbVar22 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
      p_Var33 = (_IO_FILE *)(uint)*pbVar22;
    }
    else {
      p_Var33 = (_IO_FILE *)__uflow(param_1);
      if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da96cc;
    }
    p_Var14 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
    if (0 < (int)local_58c) {
      local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
    }
    if (((uint)((int)&p_Var33[-1]._mode + 1U) & 0xfffffffd) == 0) {
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var33;
      }
      if (local_58c == (_IO_FILE *)0x0) {
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var26 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var26;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) {
          goto LAB_41da801e;
        }
        p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      }
      p_Var14 = (_IO_FILE *)((int)&p_Var34->_flags + 2);
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      local_590 = (_IO_FILE *)0x1;
    }
    else {
      p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      local_590 = (_IO_FILE *)0x0;
    }
    iVar17 = *(int *)(local_598[0xe] + (int)p_Var26 * 4);
    if (iVar17 == 0x6e) {
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var26;
      }
      if (local_58c == (_IO_FILE *)0x0) {
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        uVar8 = (uint)*pbVar22;
      }
      else {
        uVar8 = __uflow(param_1);
        if (uVar8 == 0xffffffff) {
          goto LAB_41da801e;
        }
        uVar8 = uVar8 & 0xff;
      }
      if (*(int *)(local_598[0xe] + uVar8 * 4) != 0x61) {
        goto LAB_41da801e;
      }
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)uVar8;
      }
      if (local_58c == (_IO_FILE *)0x0) {
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var26 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var26;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) {
          goto LAB_41da801e;
        }
        p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      }
      p_Var34 = (_IO_FILE *)((int)&p_Var14->_flags + 2);
      if (*(int *)(local_598[0xe] + (int)p_Var26 * 4) != 0x6e) {
        goto LAB_41da801e;
      }
LAB_41daa3aa:
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var26;
      }
    }
    else {
      if (iVar17 != 0x69) {
        if (local_58c == (_IO_FILE *)0x0 || p_Var33 != (_IO_FILE *)0x30) {
          local_584 = (_IO_FILE *)0x65;
          p_Var26 = (_IO_FILE *)0x0;
        }
        else {
          puVar10 = (undefined1 *)p_Var30->_flags;
          if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
            FUN_41da7c78(p_Var30,0x30);
          }
          else {
            p_Var30->_flags = (int)(puVar10 + 1);
            *puVar10 = 0x30;
          }
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar22;
LAB_41daa658:
            p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 != (_IO_FILE *)0xffffffff) goto LAB_41daa658;
            local_580 = local_57c[2];
          }
          if ((((int)local_58c < 1) ||
              (p_Var34 = local_58c + -1, local_58c = (_IO_FILE *)(p_Var34->_unused2 + 0x27),
              (_IO_FILE *)(p_Var34->_unused2 + 0x27) != (_IO_FILE *)0x0)) &&
             (*(int *)(local_598[0xe] + ((uint)p_Var33 & 0xff) * 4) == 0x78)) {
            puVar10 = (undefined1 *)p_Var30->_flags;
            if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
              FUN_41da7c78(p_Var30);
            }
            else {
              p_Var30->_flags = (int)(puVar10 + 1);
              *puVar10 = (char)p_Var33;
            }
            local_5a4 = (_IO_FILE *)((uint)local_5a4 & 0xffffff7f | 0x800);
            if (p_Var33 == (_IO_FILE *)0xffffffff) {
              local_57c[2] = local_580;
            }
            else {
              pbVar22 = (byte *)param_1->_IO_read_ptr;
              if (pbVar22 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                p_Var33 = (_IO_FILE *)(uint)*pbVar22;
              }
              else {
                p_Var33 = (_IO_FILE *)__uflow(param_1);
                if (p_Var33 == (_IO_FILE *)0xffffffff) {
                  local_580 = local_57c[2];
                  goto LAB_41dab3de;
                }
              }
              p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
            }
LAB_41dab3de:
            if ((int)local_58c < 1) {
              p_Var26 = (_IO_FILE *)0x0;
              local_584 = (_IO_FILE *)0x70;
            }
            else {
              p_Var26 = (_IO_FILE *)0x0;
              local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
              local_584 = (_IO_FILE *)0x70;
            }
          }
          else {
            p_Var26 = (_IO_FILE *)0x1;
            local_584 = (_IO_FILE *)0x65;
          }
        }
        puVar10 = (undefined1 *)p_Var30->_flags;
        if (puVar10 != (undefined1 *)0x0) {
          local_5d0 = (_IO_FILE *)0x0;
          local_59c = (_IO_FILE *)0x0;
          local_5f4 = (_IO_FILE *)((uint)local_5a4 & 0x80);
          p_Var25 = local_58c;
          p_Var34 = p_Var14;
          do {
            uVar1 = SUB41(p_Var33,0);
            if (&DAT_00000009 < &p_Var33[-1].__pad5) {
              if (local_5d0 == (_IO_FILE *)0x0) {
                if (((int)local_5a4 << 0x14 < 0) &&
                   ((int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var33 * 2) << 0x13) < 0)) {
                  if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                    p_Var26 = (_IO_FILE *)0x1;
                    FUN_41da7c78(p_Var30);
                  }
                  else {
                    p_Var30->_flags = (int)(puVar10 + 1);
                    p_Var26 = (_IO_FILE *)0x1;
                    *puVar10 = uVar1;
                  }
                }
                else {
                  if ((p_Var26 == (_IO_FILE *)0x0) ||
                     ((_IO_FILE *)(uint)*(byte *)(local_598[0xe] + ((uint)p_Var33 & 0xff) * 4) !=
                      local_584)) goto LAB_41daa70e;
                  if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                    FUN_41da7c78(p_Var30);
                    local_5d0 = p_Var26;
                    local_59c = p_Var26;
                  }
                  else {
                    p_Var30->_flags = (int)(puVar10 + 1);
                    local_5d0 = p_Var26;
                    local_59c = p_Var26;
                    *puVar10 = (char)local_584;
                  }
                }
              }
              else if (((_IO_FILE *)(uint)(byte)puVar10[-1] == local_584) &&
                      (((uint)((int)&p_Var33[-1]._mode + 1U) & 0xfffffffd) == 0)) {
                if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                  FUN_41da7c78(p_Var30);
                }
                else {
                  p_Var30->_flags = (int)(puVar10 + 1);
                  *puVar10 = uVar1;
                }
              }
              else {
LAB_41daa70e:
                p_Var14 = p_Var25;
                if ((int)p_Var25 < 1) {
                  p_Var14 = (_IO_FILE *)0x7fffffff;
                }
                if (local_59c == (_IO_FILE *)0x0) {
                  pbVar22 = local_5ec;
                  if ((_IO_FILE *)(uint)*local_5ec == p_Var33) {
                    local_58c = p_Var30;
                    do {
                      pbVar22 = pbVar22 + 1;
                      p_Var30 = local_58c;
                      if (*pbVar22 == 0) {
                        bVar13 = *local_5ec;
                        goto LAB_41daa8f2;
                      }
                      if (p_Var14 == (_IO_FILE *)0x0) goto LAB_41dab2c8;
                      pbVar15 = (byte *)param_1->_IO_read_ptr;
                      if (pbVar15 < param_1->_IO_read_end) {
                        param_1->_IO_read_ptr = (char *)(pbVar15 + 1);
                        p_Var33 = (_IO_FILE *)(uint)*pbVar15;
                      }
                      else {
                        p_Var33 = (_IO_FILE *)__uflow(param_1);
                        if (p_Var33 == (_IO_FILE *)0xffffffff) {
                          local_580 = local_57c[2];
                          p_Var30 = local_58c;
                          goto LAB_41daa8e6;
                        }
                      }
                      p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
                      p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
                    } while ((_IO_FILE *)(uint)*pbVar22 == p_Var33);
                    p_Var30 = local_58c;
                  }
LAB_41daa8e6:
                  if (*pbVar22 != 0) {
LAB_41dab2c8:
                    if (local_5f4 == (_IO_FILE *)0x0) {
LAB_41daa72a:
                      pbVar15 = local_5a8;
                      if (local_5a8 != (byte *)0x0) goto LAB_41daa732;
                    }
                    else {
                      iVar17 = (int)pbVar22 - (int)local_5ec;
                      pbVar15 = local_5a8;
                      if (iVar17 < 1) {
                        if (pbVar22 == local_5ec) goto LAB_41dab302;
                        goto LAB_41daa72a;
                      }
                      iVar16 = 0;
                      do {
                        pbVar22 = pbVar15 + 1;
                        if (*pbVar15 != local_5ec[iVar16]) goto LAB_41daa732;
                        iVar16 = (int)pbVar22 - (int)local_5a8;
                        pbVar15 = pbVar22;
                      } while (iVar16 < iVar17);
                      if (iVar16 == iVar17) {
LAB_41dab302:
                        if (p_Var33 == (_IO_FILE *)(uint)*pbVar15) {
                          local_5e4 = p_Var30;
                          do {
                            pbVar15 = pbVar15 + 1;
                            p_Var30 = local_5e4;
                            if (*pbVar15 == 0) goto LAB_41daa73a;
                            if (p_Var14 == (_IO_FILE *)0x0) goto LAB_41dab552;
                            pbVar22 = (byte *)param_1->_IO_read_ptr;
                            if (pbVar22 < param_1->_IO_read_end) {
                              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                              p_Var33 = (_IO_FILE *)(uint)*pbVar22;
                            }
                            else {
                              p_Var33 = (_IO_FILE *)__uflow(param_1);
                              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                                local_580 = local_57c[2];
                                p_Var30 = local_5e4;
                                goto LAB_41daa732;
                              }
                            }
                            p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
                            p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
                          } while ((_IO_FILE *)(uint)*pbVar15 == p_Var33);
                          p_Var30 = local_5e4;
                        }
                      }
LAB_41daa732:
                      if (*pbVar15 == 0) {
LAB_41daa73a:
                        bVar13 = *local_5a8;
                        if (bVar13 != 0) {
                          pbVar22 = local_5a8;
                          do {
                            pbVar15 = (byte *)p_Var30->_flags;
                            if (pbVar15 == (byte *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                              local_58c = p_Var30;
                              FUN_41da7c78();
                              p_Var30 = local_58c;
                            }
                            else {
                              p_Var30->_flags = (int)(pbVar15 + 1);
                              *pbVar15 = bVar13;
                            }
                            pbVar22 = pbVar22 + 1;
                            bVar13 = *pbVar22;
                          } while (bVar13 != 0);
                        }
                        if (0 < (int)p_Var25) {
                          p_Var25 = p_Var14;
                        }
                        goto LAB_41daa76c;
                      }
                    }
                    local_58c = p_Var25;
                    if (p_Var33 != (_IO_FILE *)0xffffffff) {
LAB_41dab552:
                      p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
                      local_58c = p_Var25;
                      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
                    }
                    goto LAB_41daa78e;
                  }
                  bVar13 = *local_5ec;
LAB_41daa8f2:
                  if (bVar13 != 0) {
                    pbVar22 = local_5ec;
                    do {
                      pbVar15 = (byte *)p_Var30->_flags;
                      if (pbVar15 == (byte *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                        local_58c = p_Var30;
                        FUN_41da7c78();
                        p_Var30 = local_58c;
                      }
                      else {
                        p_Var30->_flags = (int)(pbVar15 + 1);
                        *pbVar15 = bVar13;
                      }
                      pbVar22 = pbVar22 + 1;
                      bVar13 = *pbVar22;
                    } while (bVar13 != 0);
                  }
                }
                else if (*local_5ec != 0) goto LAB_41daa72a;
                if ((int)p_Var25 < 1) {
                  local_59c = (_IO_FILE *)0x1;
                }
                else {
                  local_59c = (_IO_FILE *)0x1;
                  p_Var25 = p_Var14;
                }
              }
LAB_41daa76c:
              if (p_Var25 == (_IO_FILE *)0x0) goto LAB_41dab8b4;
              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                local_58c = p_Var25;
                local_57c[2] = local_580;
                goto LAB_41daa78e;
              }
            }
            else {
              if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                FUN_41da7c78(p_Var30);
              }
              else {
                p_Var30->_flags = (int)(puVar10 + 1);
                *puVar10 = uVar1;
              }
              if (p_Var25 == (_IO_FILE *)0x0) {
LAB_41dab8b4:
                local_58c = p_Var25;
                goto LAB_41daa78e;
              }
              p_Var26 = (_IO_FILE *)0x1;
            }
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              p_Var33 = (_IO_FILE *)(uint)*pbVar22;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) goto code_r0x41daa7dc;
            }
            puVar10 = (undefined1 *)p_Var30->_flags;
            p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
            if (0 < (int)p_Var25) {
              p_Var25 = (_IO_FILE *)(p_Var25[-1]._unused2 + 0x27);
            }
            if (puVar10 == (undefined1 *)0x0) break;
          } while( true );
        }
        local_594 = (_IO_FILE *)0xffffffff;
        local_57c[2] = 0xc;
        goto LAB_41da801e;
      }
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var26;
      }
      if (local_58c == (_IO_FILE *)0x0) {
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        uVar8 = (uint)*pbVar22;
      }
      else {
        uVar8 = __uflow(param_1);
        if (uVar8 == 0xffffffff) {
          goto LAB_41da801e;
        }
        uVar8 = uVar8 & 0xff;
      }
      if (*(int *)(local_598[0xe] + uVar8 * 4) != 0x6e) {
        goto LAB_41da801e;
      }
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)uVar8;
      }
      if (local_58c == (_IO_FILE *)0x0) {
        goto LAB_41da801e;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var26 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var26;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) {
          goto LAB_41da801e;
        }
        p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      }
      p_Var34 = (_IO_FILE *)((int)&p_Var14->_flags + 2);
      if (*(int *)(local_598[0xe] + (int)p_Var26 * 4) != 0x66) {
        goto LAB_41da801e;
      }
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var26;
      }
      if (local_58c == (_IO_FILE *)0x0) goto LAB_41da95f8;
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var26 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var26;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) {
          local_580 = local_57c[2];
          goto LAB_41da95f8;
        }
        p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      }
      if (*(int *)(local_598[0xe] + (int)p_Var26 * 4) == 0x69) {
        if (0 < (int)local_58c) {
          local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
        }
        puVar10 = (undefined1 *)p_Var30->_flags;
        if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
          FUN_41da7c78(p_Var30);
        }
        else {
          p_Var30->_flags = (int)(puVar10 + 1);
          *puVar10 = (char)p_Var26;
        }
        if (local_58c != (_IO_FILE *)0x0) {
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            uVar8 = (uint)*pbVar22;
          }
          else {
            uVar8 = __uflow(param_1);
            if (uVar8 == 0xffffffff) {
              goto LAB_41da801e;
            }
            uVar8 = uVar8 & 0xff;
          }
          if (*(int *)(local_598[0xe] + uVar8 * 4) == 0x6e) {
            if (0 < (int)local_58c) {
              local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
            }
            puVar10 = (undefined1 *)p_Var30->_flags;
            if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
              FUN_41da7c78(p_Var30);
            }
            else {
              p_Var30->_flags = (int)(puVar10 + 1);
              *puVar10 = (char)uVar8;
            }
            if (local_58c != (_IO_FILE *)0x0) {
              pbVar22 = (byte *)param_1->_IO_read_ptr;
              if (pbVar22 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                bVar13 = *pbVar22;
              }
              else {
                iVar17 = __uflow(param_1);
                bVar13 = (byte)iVar17;
                if (iVar17 == -1) {
                  goto LAB_41da801e;
                }
              }
              if (*(int *)(local_598[0xe] + (uint)bVar13 * 4) == 0x69) {
                if (0 < (int)local_58c) {
                  local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
                }
                pbVar22 = (byte *)p_Var30->_flags;
                if (pbVar22 == (byte *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                  FUN_41da7c78(p_Var30);
                }
                else {
                  p_Var30->_flags = (int)(pbVar22 + 1);
                  *pbVar22 = bVar13;
                }
                if (local_58c != (_IO_FILE *)0x0) {
                  pbVar22 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar22 < param_1->_IO_read_end) {
                    param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                    uVar8 = (uint)*pbVar22;
                  }
                  else {
                    uVar8 = __uflow(param_1);
                    if (uVar8 == 0xffffffff) {
                      goto LAB_41da801e;
                    }
                  }
                  if (*(int *)(local_598[0xe] + (uVar8 & 0xff) * 4) == 0x74) {
                    if (0 < (int)local_58c) {
                      local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
                    }
                    puVar10 = (undefined1 *)p_Var30->_flags;
                    if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                      FUN_41da7c78(p_Var30);
                    }
                    else {
                      p_Var30->_flags = (int)(puVar10 + 1);
                      *puVar10 = (char)uVar8;
                    }
                    if (local_58c != (_IO_FILE *)0x0) {
                      pbVar22 = (byte *)param_1->_IO_read_ptr;
                      if (pbVar22 < param_1->_IO_read_end) {
                        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
                      }
                      else {
                        p_Var33 = (_IO_FILE *)__uflow(param_1);
                        if (p_Var33 == (_IO_FILE *)0xffffffff) {
                          goto LAB_41da801e;
                        }
                      }
                      p_Var26 = (_IO_FILE *)((uint)p_Var33 & 0xff);
                      p_Var34 = (_IO_FILE *)(((_union_54 *)&p_Var14->_IO_read_ptr)->__wchb + 3);
                      if (*(int *)(local_598[0xe] + (int)p_Var26 * 4) == 0x79) goto LAB_41daa3aa;
                      goto LAB_41da801e;
                    }
                  }
                  else {
                  }
                  goto LAB_41da801e;
                }
              }
              else {
              }
              goto LAB_41da801e;
            }
          }
          else {
          }
          goto LAB_41da801e;
        }
        goto LAB_41da801e;
      }
      _IO_sputbackc(param_1,p_Var26);
    }
    goto LAB_41da95f8;
  case (_IO_FILE *)0x43:
switchD_41da85c2_caseD_43:
    if (local_58c == (_IO_FILE *)0xffffffff) {
      local_58c = (_IO_FILE *)0x1;
    }
    uVar8 = (uint)local_5a4 & 8;
    if (uVar8 == 0) {
      if (((uint)local_5a4 & 0x2100) == 0) {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5d4 = (wchar_t *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5d4 = (wchar_t *)*puVar18;
        }
        if (local_5d4 == (wchar_t *)0x0) goto LAB_41da801e;
      }
      else {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        p_Var14 = local_5a0;
        if (local_5a0 == (_IO_FILE *)0x0) goto LAB_41da801e;
        local_5c4 = local_58c;
        if (0x3ff < (int)local_58c) {
          local_5c4 = (_IO_FILE *)0x400;
        }
        local_5d4 = malloc((int)local_5c4 << 2);
        p_Var14->_flags = (int)local_5d4;
        if (local_5d4 == (wchar_t *)0x0) {
          if (((uint)local_5a4 & 0x2000) != 0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
          goto LAB_41da801e;
        }
        if (((uint *)local_5d8.__wch == (uint *)0x0) ||
           (uVar20 = *(uint *)local_5d8.__wch, uVar20 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar20 = 0;
          *(uint *)(puVar35 + -0x84) = local_5d8.__wch;
          local_5d8.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar9 = 1;
        }
        else {
          uVar9 = uVar20 + 1;
          puVar10 = puVar35;
        }
        _Var29.__wch = local_5d8.__wch;
        *(uint *)local_5d8.__wch = uVar9;
        *(_IO_FILE **)((int)_Var29.__wchb + (uVar20 + 2) * 4) = local_5a0;
        puVar35 = puVar10;
      }
    }
    if (p_Var33 != (_IO_FILE *)0xffffffff) {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da97d0;
      }
      local_590 = (_IO_FILE *)((uint)local_5a4 & 0x2100);
      local_50c._flags = 0;
      local_50c._IO_read_ptr = (char *)0x0;
      p_Var34 = p_Var25;
      local_584 = p_Var30;
      do {
        while( true ) {
          local_53c[0] = (char)p_Var33;
          if ((uVar8 == 0) && (local_590 != (_IO_FILE *)0x0)) {
            if (local_5d4 == (wchar_t *)(local_5a0->_flags + (int)local_5c4 * 4)) {
              if ((int)local_58c < (int)local_5c4) {
                p_Var30 = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
              }
              else {
                p_Var30 = local_5c4;
              }
              pcVar11 = local_5c4->_shortbuf;
              local_59c = (_IO_FILE *)((int)local_5c4 * 4);
              pvVar4 = realloc((void *)local_5a0->_flags,
                               (int)(pcVar11 + (int)(p_Var30->_shortbuf + -0x8e)) * 4);
              p_Var14 = local_5a0;
              if (pvVar4 == (void *)0x0) {
                pvVar4 = realloc((void *)local_5a0->_flags,(size_t)&local_59c->_IO_read_ptr);
                local_5c4 = (_IO_FILE *)((int)&local_5c4->_flags + 1);
                if (pvVar4 == (void *)0x0) {
                  local_594 = (_IO_FILE *)0xffffffff;
                  p_Var30 = local_584;
                  goto LAB_41da801e;
                }
                p_Var14->_flags = (int)pvVar4;
                local_5d4 = (wchar_t *)((int)pvVar4 + (int)local_59c);
              }
              else {
                local_5d4 = (wchar_t *)((int)pvVar4 + (int)local_59c);
                local_5a0->_flags = (int)pvVar4;
                local_5c4 = (_IO_FILE *)(pcVar11 + (int)(p_Var30->_shortbuf + -0x8e));
              }
            }
          }
          pwVar31 = local_5d4;
          if (uVar8 != 0) {
            pwVar31 = (wchar_t *)0x0;
          }
          while( true ) {
            p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
            sVar7 = mbrtowc(pwVar31,local_53c,1,(mbstate_t *)&local_50c);
            if (sVar7 != 0xfffffffe) break;
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              bVar13 = *pbVar22;
              p_Var33 = (_IO_FILE *)(uint)bVar13;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                local_57c[2] = 0x54;
                p_Var30 = local_584;
                goto LAB_41da801e;
              }
              bVar13 = (byte)p_Var33;
            }
            local_53c[0] = bVar13;
          }
          if (sVar7 != 1) {
            local_57c[2] = 0x54;
            p_Var30 = local_584;
            goto LAB_41da801e;
          }
          p_Var30 = local_58c + -1;
          local_58c = (_IO_FILE *)(p_Var30->_unused2 + 0x27);
          local_5d4 = local_5d4 + 1;
          if ((int)(p_Var30->_unused2 + 0x27) < 1) goto LAB_41daa954;
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (param_1->_IO_read_end <= pbVar22) break;
          param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
          p_Var33 = (_IO_FILE *)(uint)*pbVar22;
        }
        p_Var33 = (_IO_FILE *)__uflow(param_1);
      } while (p_Var33 != (_IO_FILE *)0xffffffff);
      local_580 = local_57c[2];
LAB_41daa954:
      p_Var30 = local_584;
      p_Var14 = local_5a0;
      if (uVar8 != 0) goto LAB_41da7e36;
      if (((uint)local_5a4 & 0x2100) != 0) {
        sVar7 = (int)local_5d4 - local_5a0->_flags;
        if ((local_5c4 != (_IO_FILE *)((int)sVar7 >> 2)) &&
           (pvVar4 = realloc((void *)local_5a0->_flags,sVar7), pvVar4 != (void *)0x0)) {
          p_Var14->_flags = (int)pvVar4;
        }
      }
      local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
      pbVar22 = (byte *)*local_588;
      local_5a0 = (_IO_FILE *)0x0;
      p_Var26 = (_IO_FILE *)0x0;
      goto LAB_41da7e3e;
    }
    local_57c[2] = local_580;
LAB_41da97d0:
    if (local_594 == (_IO_FILE *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
    goto LAB_41da801e;
  case (_IO_FILE *)0x53:
switchD_41da85c2_caseD_53:
    local_584 = (_IO_FILE *)((uint)local_5a4 & 8);
    if ((_IO_FILE *)((uint)local_5a4 & 8) == (_IO_FILE *)0x0) {
      if (((uint)local_5a4 & 0x2100) == 0) {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5d4 = (wchar_t *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5d4 = (wchar_t *)*puVar18;
        }
        if (local_5d4 == (wchar_t *)0x0) {
          goto LAB_41da801e;
        }
      }
      else {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        p_Var14 = local_5a0;
        if (local_5a0 == (_IO_FILE *)0x0) {
          goto LAB_41da801e;
        }
        local_5d4 = malloc(400);
        p_Var14->_flags = (int)local_5d4;
        if (local_5d4 == (wchar_t *)0x0) {
          if (((uint)local_5a4 & 0x2000) != 0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
          goto LAB_41da801e;
        }
        if (((uint *)local_5d8.__wch == (uint *)0x0) ||
           (uVar8 = *(uint *)local_5d8.__wch, uVar8 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar8 = 0;
          *(uint *)(puVar35 + -0x84) = local_5d8.__wch;
          local_5d8.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar8 + 1;
          puVar10 = puVar35;
        }
        _Var29.__wch = local_5d8.__wch;
        *(uint *)local_5d8.__wch = uVar20;
        local_5c4 = (_IO_FILE *)0x64;
        *(_IO_FILE **)((int)_Var29.__wchb + (uVar8 + 2) * 4) = local_5a0;
        puVar35 = puVar10;
      }
    }
    if (p_Var33 != (_IO_FILE *)0xffffffff) {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da97f4;
      }
      p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      local_50c._flags = 0;
      local_50c._IO_read_ptr = (char *)0x0;
      if (-1 < (int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var33 * 2) << 0x12)) {
        local_590 = (_IO_FILE *)((uint)local_5a4 & 0x2100);
        do {
          local_53c[0] = (char)p_Var33;
          pwVar31 = local_5d4;
          if (local_584 != (_IO_FILE *)0x0) {
            pwVar31 = (wchar_t *)0x0;
          }
          while (sVar7 = mbrtowc(pwVar31,local_53c,1,(mbstate_t *)&local_50c), sVar7 == 0xfffffffe)
          {
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              bVar13 = *pbVar22;
              p_Var33 = (_IO_FILE *)(uint)bVar13;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                local_57c[2] = 0x54;
                goto LAB_41da801e;
              }
              bVar13 = (byte)p_Var33;
            }
            p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
            local_53c[0] = bVar13;
          }
          if (sVar7 != 1) {
            local_57c[2] = 0x54;
            goto LAB_41da801e;
          }
          local_5d4 = local_5d4 + 1;
          if ((local_584 == (_IO_FILE *)0x0) && (local_590 != (_IO_FILE *)0x0)) {
            iVar17 = (int)local_5c4 * 4;
            local_59c = local_5c4;
            if (local_5d4 == (wchar_t *)(local_5a0->_flags + iVar17)) {
              pvVar4 = realloc((void *)local_5a0->_flags,(int)local_5c4 << 3);
              if (pvVar4 == (void *)0x0) {
                pvVar4 = realloc((void *)local_5a0->_flags,iVar17 + 4);
                p_Var14 = local_5a0;
                local_5c4 = (_IO_FILE *)((int)&local_5c4->_flags + 1);
                if (pvVar4 == (void *)0x0) {
                  if ((int)local_5a4 << 0x12 < 0) {
                    local_594 = (_IO_FILE *)0xffffffff;
                  }
                  else {
                    local_5a0 = local_584;
                    local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
                    *(_IO_FILE **)(p_Var14->_flags + (int)(local_59c[0x6bca1a]._unused2 + 0x1f) * 4)
                         = local_584;
                  }
                  goto LAB_41da801e;
                }
                local_5a0->_flags = (int)pvVar4;
                local_5d4 = (wchar_t *)((int)pvVar4 + iVar17);
              }
              else {
                local_5d4 = (wchar_t *)((int)pvVar4 + iVar17);
                local_5c4 = (_IO_FILE *)((int)local_5c4 << 1);
                local_5a0->_flags = (int)pvVar4;
              }
            }
          }
          if ((0 < (int)local_58c) &&
             (p_Var14 = local_58c + -1, local_58c = (_IO_FILE *)(p_Var14->_unused2 + 0x27),
             (_IO_FILE *)(p_Var14->_unused2 + 0x27) == (_IO_FILE *)0x0)) goto LAB_41da9f0c;
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar22;
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 == (_IO_FILE *)0xffffffff) {
              local_580 = local_57c[2];
              goto LAB_41da9f0c;
            }
          }
          p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
        } while (-1 < (int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var33 * 2) << 0x12));
      }
      p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
LAB_41da9f0c:
      p_Var14 = local_5a0;
      if (local_584 == (_IO_FILE *)0x0) {
        pwVar31 = local_5d4 + 1;
        *local_5d4 = L'\0';
        if (((uint)local_5a4 & 0x2100) != 0) {
          sVar7 = (int)pwVar31 - local_5a0->_flags;
          if ((local_5c4 != (_IO_FILE *)((int)sVar7 >> 2)) &&
             (pvVar4 = realloc((void *)local_5a0->_flags,sVar7), pvVar4 != (void *)0x0)) {
            p_Var14->_flags = (int)pvVar4;
          }
        }
        local_5d4 = pwVar31;
        local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
        local_5a0 = (_IO_FILE *)0x0;
      }
      goto LAB_41da7e36;
    }
    local_57c[2] = local_580;
LAB_41da97f4:
    if (local_594 == (_IO_FILE *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
    goto LAB_41da801e;
  case (_IO_FILE *)0x58:
  case (_IO_FILE *)0x78:
switchD_41da85c2_caseD_58:
    p_Var14 = (_IO_FILE *)0x10;
    break;
  case (_IO_FILE *)0x5b:
switchD_41da8420_caseD_5b:
    p_Var14 = local_5a4;
    uVar8 = (uint)local_5a4 & 1;
    if (uVar8 == 0) {
      if (((uint)local_5a4 & 8) == 0) {
        if (((uint)local_5a4 & 0x2100) != 0) {
          if (local_5cc == (_IO_FILE *)0x0) {
            puVar18 = *local_5e0;
            *local_5e0 = puVar18 + 1;
            local_5a0 = (_IO_FILE *)*puVar18;
          }
          else {
            if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
              puVar18 = local_5b4;
            }
            else {
              puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
            }
            local_50c._flags = (int)(puVar18 + 1);
            local_5a0 = (_IO_FILE *)*puVar18;
          }
          p_Var26 = local_5a0;
          if (local_5a0 == (_IO_FILE *)0x0) {
          }
          else {
            local_5dc = malloc(100);
            p_Var26->_flags = (int)local_5dc;
            if (local_5dc != (byte *)0x0) goto LAB_41da820e;
            if (((uint)local_5a4 & 0x2000) != 0) {
              local_594 = (_IO_FILE *)0xffffffff;
            }
          }
          goto LAB_41da801e;
        }
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5dc = (byte *)*puVar18;
        }
        else {
          puVar18 = local_5b4;
          if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5dc = (byte *)*puVar18;
        }
        if (local_5dc == (byte *)0x0) {
          goto LAB_41da801e;
        }
      }
    }
    else if (((uint)local_5a4 & 8) == 0) {
      if (((uint)local_5a4 & 0x2100) == 0) {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5d4 = (wchar_t *)*puVar18;
        }
        else {
          puVar18 = local_5b4;
          if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5d4 = (wchar_t *)*puVar18;
        }
        if (local_5d4 == (wchar_t *)0x0) {
          goto LAB_41da801e;
        }
      }
      else {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        p_Var26 = local_5a0;
        if (local_5a0 == (_IO_FILE *)0x0) {
          goto LAB_41da801e;
        }
        local_5d4 = malloc(400);
        p_Var26->_flags = (int)local_5d4;
        if (local_5d4 == (wchar_t *)0x0) {
          if (((uint)local_5a4 & 0x2000) != 0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
          goto LAB_41da801e;
        }
LAB_41da820e:
        if (((uint *)local_5d8.__wch == (uint *)0x0) ||
           (uVar20 = *(uint *)local_5d8.__wch, uVar20 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar20 = 0;
          *(uint *)(puVar35 + -0x84) = local_5d8.__wch;
          local_5d8.__wch = (int)puVar35 - 0x88;
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar9 = 1;
        }
        else {
          uVar9 = uVar20 + 1;
          puVar10 = puVar35;
        }
        _Var29.__wch = local_5d8.__wch;
        *(uint *)local_5d8.__wch = uVar9;
        local_5c4 = (_IO_FILE *)0x64;
        *(_IO_FILE **)((int)_Var29.__wchb + (uVar20 + 2) * 4) = local_5a0;
        puVar35 = puVar10;
      }
    }
    p_Var14 = (_IO_FILE *)((uint)p_Var14 & 8);
    bVar37 = *(char *)*local_588 == '^';
    if (bVar37) {
      *local_588 = (int)((char *)*local_588 + 1);
    }
    local_590 = (_IO_FILE *)(uint)bVar37;
    if ((int)local_58c < 0) {
      local_58c = (_IO_FILE *)0x7fffffff;
    }
    iVar17 = __libc_scratch_buffer_set_array_size(&local_440[0]._IO_read_end,0x100,1);
    if (iVar17 == 0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
    else {
      memset(p_Var30->_IO_read_end,0,0x100);
      pbVar22 = (byte *)*local_588;
      uVar20 = (uint)*pbVar22;
      if (uVar20 == 0x2d || uVar20 == 0x5d) {
        p_Var30->_IO_read_end[uVar20] = '\x01';
        pbVar22 = (byte *)(*local_588 + 1);
      }
      *local_588 = (int)(pbVar22 + 1);
      uVar20 = (uint)*pbVar22;
      if (uVar20 == 0) {
      }
      else {
        while (uVar20 != 0x5d) {
          if (((uVar20 == 0x2d) && (uVar9 = (uint)pbVar22[1], uVar9 != 0x5d && uVar9 != 0)) &&
             (uVar23 = (uint)pbVar22[-1], uVar23 <= uVar9)) {
            pbVar22 = (byte *)*local_588;
            if (uVar23 < *pbVar22) {
              do {
                p_Var30->_IO_read_end[uVar23] = '\x01';
                uVar23 = uVar23 + 1 & 0xff;
                pbVar22 = (byte *)*local_588;
              } while (uVar23 < *pbVar22);
            }
          }
          else {
            p_Var30->_IO_read_end[uVar20] = '\x01';
            pbVar22 = (byte *)*local_588;
          }
          *local_588 = (int)(pbVar22 + 1);
          uVar20 = (uint)*pbVar22;
          if (uVar20 == 0) {
            goto LAB_41da801e;
          }
        }
        if (uVar8 == 0) {
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            local_57c[2] = local_580;
LAB_41daae68:
            if (local_594 == (_IO_FILE *)0x0) {
              local_594 = (_IO_FILE *)0xffffffff;
            }
          }
          else {
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              p_Var33 = (_IO_FILE *)(uint)*pbVar22;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41daae68;
            }
            p_Var26 = local_590;
            if ((_IO_FILE *)(uint)(byte)p_Var33->_shortbuf[(int)(p_Var30->_IO_read_end + -0x47)] ==
                local_590) {
              p_Var26 = p_Var34;
            }
            else {
              local_584 = p_Var34;
              pcVar11 = local_58c->_shortbuf;
              pcVar5 = p_Var34->_shortbuf;
              local_58c = (_IO_FILE *)((uint)local_5a4 & 0x2100);
              do {
                p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
                if (p_Var14 == (_IO_FILE *)0x0) {
                  *local_5dc = (byte)p_Var33;
                  if ((local_58c == (_IO_FILE *)0x0) ||
                     (pvVar4 = (void *)local_5a0->_flags,
                     local_5dc + 1 != (byte *)((int)pvVar4 + (int)local_5c4))) {
                    local_5dc = local_5dc + 1;
                  }
                  else {
                    p_Var25 = (_IO_FILE *)((int)&local_5c4->_flags + 1);
                    local_59c = (_IO_FILE *)((int)local_5c4 << 1);
                    local_590 = p_Var30;
                    while( true ) {
                      pvVar4 = realloc(pvVar4,(size_t)local_59c);
                      p_Var19 = local_5a0;
                      p_Var30 = local_5c4;
                      if (pvVar4 != (void *)0x0) break;
                      if (local_59c <= p_Var25) {
                        if ((_IO_FILE *)((uint)local_5a4 & 0x2000) == (_IO_FILE *)0x0) {
                          local_5a0 = (_IO_FILE *)((uint)local_5a4 & 0x2000);
                          local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
                          local_5c4->_shortbuf[p_Var19->_flags - 0x48] = '\0';
                          p_Var30 = local_590;
                        }
                        else {
                          local_594 = (_IO_FILE *)0xffffffff;
                          p_Var30 = local_590;
                        }
                        goto LAB_41da801e;
                      }
                      pvVar4 = (void *)local_5a0->_flags;
                      local_59c = p_Var25;
                    }
                    local_5c4 = local_59c;
                    local_5dc = (byte *)((int)pvVar4 + (int)(p_Var30->_shortbuf + -0x47));
                    local_5a0->_flags = (int)pvVar4;
                    p_Var30 = local_590;
                  }
                }
                if (p_Var34 == (_IO_FILE *)(pcVar5 + (int)(pcVar11 + -0x8e))) {
                  p_Var26 = local_584;
                  goto LAB_41daa1e2;
                }
                pbVar22 = (byte *)param_1->_IO_read_ptr;
                if (pbVar22 < param_1->_IO_read_end) {
                  param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                  p_Var33 = (_IO_FILE *)(uint)*pbVar22;
                }
                else {
                  p_Var33 = (_IO_FILE *)__uflow(param_1);
                  if (p_Var33 == (_IO_FILE *)0xffffffff) {
                    local_580 = local_57c[2];
                    p_Var26 = local_584;
                    goto LAB_41daa1e2;
                  }
                }
              } while ((_IO_FILE *)
                       (uint)(byte)p_Var33->_shortbuf[(int)(p_Var30->_IO_read_end + -0x47)] !=
                       p_Var26);
              p_Var26 = local_584;
            }
            _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
LAB_41daa1e2:
            if (p_Var34 != p_Var26) {
              if (p_Var14 == (_IO_FILE *)0x0) {
                pbVar22 = local_5dc + 1;
                *local_5dc = 0;
                if (((uint)local_5a4 & 0x2100) != 0) {
                  if (((_IO_FILE *)(pbVar22 + -local_5a0->_flags) != local_5c4) &&
                     (pvVar4 = realloc((void *)local_5a0->_flags,
                                       (size_t)(pbVar22 + -local_5a0->_flags)),
                     pvVar4 != (void *)0x0)) {
                    local_5a0->_flags = (int)pvVar4;
                  }
                }
                local_5dc = pbVar22;
                local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
                pbVar22 = (byte *)*local_588;
                local_5a0 = (_IO_FILE *)0x0;
                p_Var26 = (_IO_FILE *)0x0;
                goto LAB_41da7e3e;
              }
              goto LAB_41da9e92;
            }
          }
        }
        else {
          if (p_Var33 != (_IO_FILE *)0xffffffff) {
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              p_Var33 = (_IO_FILE *)(uint)*pbVar22;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41daaf40;
            }
            p_Var26 = local_58c;
            local_53c._0_4_ = 0;
            local_53c._4_4_ = (char *)0x0;
            if ((_IO_FILE *)(uint)(byte)p_Var33->_shortbuf[(int)(p_Var30->_IO_read_end + -0x47)] !=
                local_590) {
              local_5cc = p_Var34;
              local_58c = (_IO_FILE *)local_53c;
              local_5d0 = &local_50c;
              local_584 = p_Var30;
              local_5e4 = (_IO_FILE *)((uint)local_5a4 & 0x2100);
              local_59c = (_IO_FILE *)0x0;
              pwVar31 = local_5d4;
LAB_41da9d76:
              p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
              if (p_Var14 == (_IO_FILE *)0x0) {
                *(byte *)&local_5d0->_flags = (byte)p_Var33;
                sVar7 = mbrtowc(pwVar31,(char *)local_5d0,1,(mbstate_t *)local_58c);
                p_Var25 = local_5c4;
                if (sVar7 == 0xfffffffe) {
                  local_59c = (_IO_FILE *)((int)&local_59c->_flags + 1);
                  if ((_IO_FILE *)0xf < local_59c) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("cnt < MB_LEN_MAX","vfscanf-internal.c",0xa7c,"__vfscanf_internal"
                                 );
                  }
                  goto LAB_41da9d80;
                }
                pwVar31 = pwVar31 + 1;
                if (local_5e4 == (_IO_FILE *)0x0) {
                  local_59c = local_5e4;
                }
                else {
                  local_59c = (_IO_FILE *)((int)local_5c4 * 4);
                  if (pwVar31 != (wchar_t *)(local_5a0->_flags + (int)local_59c)) {
                    local_59c = p_Var14;
                    goto LAB_41da9d78;
                  }
                  pvVar4 = realloc((void *)local_5a0->_flags,(int)local_5c4 << 3);
                  if (pvVar4 == (void *)0x0) {
                    pvVar4 = realloc((void *)local_5a0->_flags,(size_t)&local_59c->_IO_read_ptr);
                    p_Var19 = local_5a0;
                    local_5c4 = (_IO_FILE *)((int)&local_5c4->_flags + 1);
                    if (pvVar4 == (void *)0x0) {
                      p_Var30 = local_584;
                      if ((int)local_5a4 << 0x12 < 0) {
                        local_594 = (_IO_FILE *)0xffffffff;
                      }
                      else {
                        local_5a0 = p_Var14;
                        local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
                        *(undefined4 *)
                         (p_Var19->_flags + (int)(p_Var25[0x6bca1a]._unused2 + 0x1f) * 4) = 0;
                      }
                      goto LAB_41da801e;
                    }
                    pwVar31 = (wchar_t *)((int)pvVar4 + (int)local_59c);
                    local_59c = p_Var14;
                    local_5a0->_flags = (int)pvVar4;
                  }
                  else {
                    pwVar31 = (wchar_t *)((int)pvVar4 + (int)local_59c);
                    local_59c = p_Var14;
                    local_5a0->_flags = (int)pvVar4;
                    local_5c4 = (_IO_FILE *)((int)local_5c4 << 1);
                  }
                }
              }
LAB_41da9d78:
              p_Var26 = (_IO_FILE *)(p_Var26[-1]._unused2 + 0x27);
              if (p_Var26 == (_IO_FILE *)0x0) {
                local_5d4 = pwVar31;
                p_Var30 = local_584;
                p_Var26 = local_5cc;
                goto LAB_41da9e4c;
              }
LAB_41da9d80:
              pbVar22 = (byte *)param_1->_IO_read_ptr;
              if (pbVar22 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                p_Var33 = (_IO_FILE *)(uint)*pbVar22;
              }
              else {
                p_Var33 = (_IO_FILE *)__uflow(param_1);
                if (p_Var33 == (_IO_FILE *)0xffffffff) {
                  local_5d4 = pwVar31;
                  local_580 = local_57c[2];
                  p_Var30 = local_584;
                  p_Var26 = local_5cc;
                  goto LAB_41da9e4c;
                }
              }
              if ((_IO_FILE *)(uint)(byte)p_Var33->_shortbuf[(int)(local_584->_IO_read_end + -0x47)]
                  == local_590) goto LAB_41daad64;
              goto LAB_41da9d76;
            }
            local_59c = (_IO_FILE *)0x0;
            p_Var26 = p_Var34;
            goto LAB_41daad70;
          }
          local_57c[2] = local_580;
LAB_41daaf40:
          if (local_594 == (_IO_FILE *)0x0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
        }
      }
    }
    goto LAB_41da801e;
  case (_IO_FILE *)0x63:
switchD_41da85c2_caseD_63:
    if (((uint)local_5a4 & 1) != 0) goto switchD_41da85c2_caseD_43;
    if (local_58c == (_IO_FILE *)0xffffffff) {
      local_58c = (_IO_FILE *)0x1;
    }
    local_584 = (_IO_FILE *)((uint)local_5a4 & 8);
    if ((_IO_FILE *)((uint)local_5a4 & 8) == (_IO_FILE *)0x0) {
      if (((uint)local_5a4 & 0x2100) == 0) {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5dc = (byte *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5dc = (byte *)*puVar18;
        }
        if (local_5dc == (byte *)0x0) {
          goto LAB_41da801e;
        }
      }
      else {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        p_Var14 = local_5a0;
        if (local_5a0 == (_IO_FILE *)0x0) {
          goto LAB_41da801e;
        }
        local_5c4 = local_58c;
        if (0x3ff < (int)local_58c) {
          local_5c4 = (_IO_FILE *)0x400;
        }
        local_5dc = malloc((size_t)local_5c4);
        p_Var14->_flags = (int)local_5dc;
        if (local_5dc == (byte *)0x0) {
          if (((uint)local_5a4 & 0x2000) != 0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
          goto LAB_41da801e;
        }
        if (((uint *)local_5d8.__wch == (uint *)0x0) ||
           (uVar8 = *(uint *)local_5d8.__wch, uVar8 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar8 = 0;
          *(uint *)(puVar35 + -0x84) = local_5d8.__wch;
          local_5d8.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar8 + 1;
          puVar10 = puVar35;
        }
        _Var29.__wch = local_5d8.__wch;
        *(uint *)local_5d8.__wch = uVar20;
        *(_IO_FILE **)((int)_Var29.__wchb + (uVar8 + 2) * 4) = local_5a0;
        puVar35 = puVar10;
      }
    }
    if (p_Var33 != (_IO_FILE *)0xffffffff) {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41daaa2c;
      }
      p_Var14 = local_58c;
      p_Var34 = (_IO_FILE *)((int)&p_Var25->_flags + 1);
      if (local_584 == (_IO_FILE *)0x0) {
        local_58c = p_Var30;
        local_584 = (_IO_FILE *)((uint)local_5a4 & 0x2100);
        p_Var30 = local_5c4;
        p_Var26 = p_Var14;
        pbVar15 = local_5dc;
        do {
          p_Var19 = (_IO_FILE *)((int)p_Var14 + ((int)p_Var34 - (int)p_Var26));
          p_Var25 = p_Var30;
          if ((local_584 != (_IO_FILE *)0x0) &&
             (pbVar15 == (byte *)(local_5a0->_flags + (int)p_Var30))) {
            if ((int)p_Var30 < (int)p_Var26) {
            }
            else {
              p_Var25 = (_IO_FILE *)(p_Var26[-1]._unused2 + 0x27);
            }
            local_590 = (_IO_FILE *)(p_Var30->_shortbuf + (int)(p_Var25->_shortbuf + -0x8e));
            pvVar4 = realloc((void *)local_5a0->_flags,(size_t)local_590);
            if (pvVar4 == (void *)0x0) {
              p_Var25 = (_IO_FILE *)((int)&p_Var30->_flags + 1);
              pvVar4 = realloc((void *)local_5a0->_flags,(size_t)p_Var25);
              if (pvVar4 == (void *)0x0) {
                local_594 = (_IO_FILE *)0xffffffff;
                p_Var30 = local_58c;
                goto LAB_41da801e;
              }
              pbVar15 = (byte *)((int)pvVar4 + (int)p_Var30);
              local_5a0->_flags = (int)pvVar4;
            }
            else {
              pbVar15 = (byte *)((int)pvVar4 + (int)p_Var30);
              local_5a0->_flags = (int)pvVar4;
              p_Var25 = local_590;
            }
          }
          p_Var26 = (_IO_FILE *)(p_Var26[-1]._unused2 + 0x27);
          pbVar22 = pbVar15 + 1;
          *pbVar15 = (byte)p_Var33;
          if ((int)p_Var26 < 1) {
            local_5c4 = p_Var25;
            p_Var30 = local_58c;
            p_Var34 = p_Var19;
            p_Var14 = local_5a0;
            p_Var26 = local_584;
            goto joined_r0x41da9b6c;
          }
          pbVar15 = (byte *)param_1->_IO_read_ptr;
          if (pbVar15 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar15 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar15;
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 == (_IO_FILE *)0xffffffff) goto code_r0x41da9814;
          }
          p_Var30 = p_Var25;
          pbVar15 = pbVar22;
        } while( true );
      }
      p_Var26 = (_IO_FILE *)0x0;
      if ((int)local_58c < 2) {
        pbVar22 = (byte *)*local_588;
        goto LAB_41da7e3e;
      }
      pcVar11 = local_58c->_shortbuf;
      do {
        pbVar22 = (byte *)param_1->_IO_read_ptr;
        if (pbVar22 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
          p_Var33 = (_IO_FILE *)(uint)*pbVar22;
        }
        else {
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            pbVar22 = (byte *)*local_588;
            local_580 = local_57c[2];
            goto LAB_41da7e3e;
          }
        }
        p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      } while ((_IO_FILE *)(p_Var25->_shortbuf + (int)(pcVar11 + -0x8e)) != p_Var34);
      goto LAB_41da890a;
    }
    local_57c[2] = local_580;
LAB_41daaa2c:
    if (local_594 == (_IO_FILE *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
    goto LAB_41da801e;
  case (_IO_FILE *)0x64:
switchD_41da85c2_caseD_64:
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x40);
switchD_41da85c2_caseD_75:
    p_Var14 = (_IO_FILE *)&DAT_0000000a;
    break;
  case (_IO_FILE *)0x69:
switchD_41da85c2_caseD_69:
    p_Var14 = (_IO_FILE *)0x0;
    local_5a4 = (_IO_FILE *)((uint)local_5a4 | 0x40);
    break;
  case (_IO_FILE *)0x6e:
switchD_41da85c2_caseD_6e:
    if (((uint)local_5a4 & 8) != 0) goto LAB_41da7e36;
    if ((int)local_5a4 << 0x1e < 0) {
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar18 = (undefined4 *)*puVar18;
      }
      else {
        if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
          puVar18 = local_5b4;
        }
        else {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        puVar18 = (undefined4 *)*puVar18;
      }
      *puVar18 = p_Var34;
      puVar18[1] = 0;
      pbVar22 = (byte *)*local_588;
      p_Var26 = (_IO_FILE *)0x0;
    }
    else if ((int)local_5a4 << 0x1d < 0) {
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar21 = (undefined2 *)*puVar18;
      }
      else {
        if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
          puVar18 = local_5b4;
        }
        else {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        puVar21 = (undefined2 *)*puVar18;
      }
      *puVar21 = (short)p_Var34;
      p_Var26 = (_IO_FILE *)0x0;
      pbVar22 = (byte *)*local_588;
    }
    else if (((uint)local_5a4 & 0x200) == 0) {
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar18 = (undefined4 *)*puVar18;
      }
      else {
        puVar18 = local_5b4;
        if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        puVar18 = (undefined4 *)*puVar18;
      }
      *puVar18 = p_Var34;
      pbVar22 = (byte *)*local_588;
      p_Var26 = (_IO_FILE *)0x0;
    }
    else {
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar10 = (undefined1 *)*puVar18;
      }
      else {
        puVar18 = local_5b4;
        if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        puVar10 = (undefined1 *)*puVar18;
      }
      *puVar10 = (char)p_Var34;
      p_Var26 = (_IO_FILE *)0x0;
      pbVar22 = (byte *)*local_588;
    }
    goto LAB_41da7e3e;
  case (_IO_FILE *)0x6f:
    p_Var14 = (_IO_FILE *)0x8;
    goto LAB_41da868e;
  case (_IO_FILE *)0x70:
switchD_41da85c2_caseD_70:
    p_Var14 = (_IO_FILE *)0x10;
    local_5a4 = (_IO_FILE *)((uint)local_5a4 & 0xfffffff9 | 0x1000);
    break;
  case (_IO_FILE *)0x73:
switchD_41da85c2_caseD_73:
    p_Var26 = (_IO_FILE *)((uint)local_5a4 & 1);
    if (p_Var26 != (_IO_FILE *)0x0) goto switchD_41da85c2_caseD_53;
    p_Var14 = (_IO_FILE *)((uint)local_5a4 & 8);
    if (p_Var14 == (_IO_FILE *)0x0) {
      if (((uint)local_5a4 & 0x2100) == 0) {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5dc = (byte *)*puVar18;
        }
        else {
          puVar18 = local_5b4;
          if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5dc = (byte *)*puVar18;
        }
        if (local_5dc == (byte *)0x0) {
          goto LAB_41da801e;
        }
      }
      else {
        if (local_5cc == (_IO_FILE *)0x0) {
          puVar18 = *local_5e0;
          *local_5e0 = puVar18 + 1;
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        else {
          if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
            puVar18 = local_5b4;
          }
          else {
            puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
          }
          local_50c._flags = (int)(puVar18 + 1);
          local_5a0 = (_IO_FILE *)*puVar18;
        }
        p_Var25 = local_5a0;
        if (local_5a0 == (_IO_FILE *)0x0) {
          goto LAB_41da801e;
        }
        local_5dc = malloc(100);
        p_Var25->_flags = (int)local_5dc;
        if (local_5dc == (byte *)0x0) {
          if (((uint)local_5a4 & 0x2000) != 0) {
            local_594 = (_IO_FILE *)0xffffffff;
          }
          goto LAB_41da801e;
        }
        if (((uint *)local_5d8.__wch == (uint *)0x0) ||
           (uVar8 = *(uint *)local_5d8.__wch, uVar8 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar8 = 0;
          *(uint *)(puVar35 + -0x84) = local_5d8.__wch;
          local_5d8.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar8 + 1;
          puVar10 = puVar35;
        }
        _Var29.__wch = local_5d8.__wch;
        *(uint *)local_5d8.__wch = uVar20;
        local_5c4 = (_IO_FILE *)0x64;
        *(_IO_FILE **)((int)_Var29.__wchb + (uVar8 + 2) * 4) = local_5a0;
        puVar35 = puVar10;
      }
    }
    if (p_Var33 != (_IO_FILE *)0xffffffff) {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41daaa08;
      }
      piVar2 = local_598;
      if (-1 < (int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var33 * 2) << 0x12)) {
        local_584 = p_Var30;
        local_59c = (_IO_FILE *)((uint)local_5a4 & 0x2100);
        local_590 = p_Var26;
        p_Var30 = local_58c;
        pbVar22 = local_5dc;
        while( true ) {
          p_Var26 = local_5c4;
          p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
          pbVar15 = pbVar22;
          if (p_Var14 == (_IO_FILE *)0x0) {
            pbVar15 = pbVar22 + 1;
            *pbVar22 = (byte)p_Var33;
            if ((local_59c != (_IO_FILE *)0x0) &&
               (pbVar15 == (byte *)(local_5a0->_flags + (int)local_5c4))) {
              local_58c = (_IO_FILE *)((int)local_5c4 << 1);
              pvVar4 = realloc((void *)local_5a0->_flags,(size_t)local_58c);
              p_Var25 = local_5c4;
              if (pvVar4 == (void *)0x0) {
                local_5c4 = (_IO_FILE *)((int)&local_5c4->_flags + 1);
                pvVar4 = realloc((void *)local_5a0->_flags,(size_t)local_5c4);
                p_Var25 = local_5a0;
                if (pvVar4 == (void *)0x0) {
                  p_Var30 = local_584;
                  if ((int)local_5a4 << 0x12 < 0) {
                    local_594 = (_IO_FILE *)0xffffffff;
                  }
                  else {
                    local_5a0 = p_Var14;
                    local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
                    p_Var26->_shortbuf[p_Var25->_flags - 0x48] = '\0';
                  }
                  goto LAB_41da801e;
                }
                pbVar15 = (byte *)((int)pvVar4 + (int)(p_Var26->_shortbuf + -0x47));
                local_5a0->_flags = (int)pvVar4;
              }
              else {
                local_5c4 = local_58c;
                pbVar15 = (byte *)((int)pvVar4 + (int)(p_Var25->_shortbuf + -0x47));
                local_5a0->_flags = (int)pvVar4;
              }
            }
          }
          if ((0 < (int)p_Var30) &&
             (p_Var30 = (_IO_FILE *)(p_Var30[-1]._unused2 + 0x27), p_Var30 == (_IO_FILE *)0x0)) {
            local_5dc = pbVar15;
            p_Var26 = local_590;
            p_Var30 = local_584;
            goto LAB_41da9b58;
          }
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar22;
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 == (_IO_FILE *)0xffffffff) {
              local_5dc = pbVar15;
              local_580 = local_57c[2];
              p_Var26 = local_590;
              p_Var30 = local_584;
              goto LAB_41da9b58;
            }
          }
          if ((int)((uint)*(ushort *)(piVar2[0xd] + (int)p_Var33 * 2) << 0x12) < 0) break;
          pbVar22 = pbVar15;
        }
        p_Var26 = local_590;
        p_Var30 = local_584;
        local_5dc = pbVar15;
      }
      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
LAB_41da9b58:
      if (p_Var14 != (_IO_FILE *)0x0) goto LAB_41da890a;
      pbVar22 = local_5dc + 1;
      *local_5dc = 0;
      p_Var14 = local_5a0;
      p_Var26 = (_IO_FILE *)((uint)local_5a4 & 0x2100);
      goto joined_r0x41da9b6c;
    }
    local_57c[2] = local_580;
LAB_41daaa08:
    if (local_594 == (_IO_FILE *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
    goto LAB_41da801e;
  case (_IO_FILE *)0x75:
    p_Var14 = (_IO_FILE *)&DAT_0000000a;
    goto LAB_41da868e;
  }
LAB_41da8686:
  if (p_Var33 == (_IO_FILE *)0xffffffff) {
switchD_41da902e_caseD_58:
    local_57c[2] = local_580;
LAB_41da919a:
    if (local_594 == (_IO_FILE *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
    }
  }
  else {
LAB_41da868e:
    pbVar22 = (byte *)param_1->_IO_read_ptr;
    if (pbVar22 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
      p_Var33 = (_IO_FILE *)(uint)*pbVar22;
    }
    else {
      p_Var33 = (_IO_FILE *)__uflow(param_1);
      if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da919a;
    }
    local_590 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
    if (((uint)((int)&p_Var33[-1]._mode + 1U) & 0xfffffffd) == 0) {
      puVar10 = (undefined1 *)p_Var30->_flags;
      if ((undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch == puVar10) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = (char)p_Var33;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
LAB_41da86f2:
        local_590 = (_IO_FILE *)((int)&p_Var34->_flags + 2);
        goto LAB_41da86fa;
      }
      p_Var33 = (_IO_FILE *)__uflow(param_1);
      if (p_Var33 != (_IO_FILE *)0xffffffff) goto LAB_41da86f2;
      bVar37 = false;
      local_580 = local_57c[2];
LAB_41da91fc:
      if (p_Var14 == (_IO_FILE *)0x0) {
LAB_41da8b9e:
        if ((int)local_5a4 << 0x15 < 0) {
          local_5e4 = (_IO_FILE *)wctrans("to_inpunct");
          p_Var14 = *(_IO_FILE **)(local_5b8 + 0x70);
          local_600 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
          if (local_5e4 != (_IO_FILE *)0x0) {
            __wc = 0x30;
            local_584 = (_IO_FILE *)(local_5b8 + 0x70);
            local_59c = (_IO_FILE *)(local_54c + 0xc);
            local_5d0 = (_IO_FILE *)(local_53c + 0x2c);
            local_60c = &local_564;
            local_5f8 = (_IO_FILE *)local_54c;
            local_604 = p_Var30;
            local_600 = p_Var14;
            local_5fc = param_1;
            local_5f4 = p_Var33;
            do {
              local_584 = (_IO_FILE *)&local_584->_IO_read_ptr;
              pcVar11 = *(char **)local_584;
              local_59c = (_IO_FILE *)&local_59c->_IO_read_ptr;
              *(char **)local_59c = pcVar11;
              wVar3 = towctrans(__wc,&local_5e4->_flags);
              local_60c->__count = 0;
              (local_60c->__value).__wch = 0;
              sVar7 = wcrtomb((char *)local_5f8,wVar3,local_60c);
              if (sVar7 == 0xffffffff) {
                local_5e4 = (_IO_FILE *)0x0;
                p_Var30 = local_604;
                param_1 = local_5fc;
                p_Var33 = local_5f4;
                goto LAB_41da8bc2;
              }
              if ((int)p_Var14 < 1) {
                sVar12 = 0;
              }
              else {
                p_Var30 = (_IO_FILE *)0x0;
                pcVar5 = pcVar11;
                do {
                  p_Var30 = (_IO_FILE *)((int)&p_Var30->_flags + 1);
                  sVar12 = strlen(pcVar5);
                  pcVar5 = pcVar5 + sVar12 + 1;
                } while (p_Var14 != p_Var30);
                sVar12 = (int)pcVar5 - (int)pcVar11;
              }
              __wc = __wc + 1;
              iVar17 = -(sVar7 + sVar12 + 8 & 0xfffffff8);
              puVar36 = puVar35 + iVar17;
              pvVar4 = mempcpy(puVar35 + iVar17,pcVar11,sVar12);
              puVar10 = mempcpy(pvVar4,local_5f8,sVar7);
              ((_union_54 *)&local_5d0->_IO_read_ptr)->__wch = (int)puVar35 + iVar17;
              local_5d0 = (_IO_FILE *)&local_5d0->_IO_read_ptr;
              *puVar10 = 0;
              puVar35 = puVar35 + iVar17;
            } while (__wc != 0x3a);
            p_Var30 = local_604;
            param_1 = local_5fc;
            p_Var33 = local_5f4;
            puVar35 = puVar36;
          }
LAB_41da8bc2:
          if (bVar37) {
            local_5f4 = p_Var30;
            local_5fc = (_IO_FILE *)(local_54c + 0xc);
            local_604 = &local_50c;
            local_5d0 = (_IO_FILE *)0x0;
            p_Var14 = local_590;
            do {
              local_59c = local_58c;
              if ((int)local_58c < 1) {
                local_59c = (_IO_FILE *)0x7fffffff;
              }
              local_584 = (_IO_FILE *)0x0;
              p_Var30 = local_5fc;
              do {
                p_Var34 = local_5d0;
                if (local_5e4 == (_IO_FILE *)0x0) {
                  p_Var26 = *(_IO_FILE **)(local_5b0 + (int)local_584 * 4);
                }
                else {
                  p_Var26 = *(_IO_FILE **)(local_604->_shortbuf + (int)local_584 * 4 + -0x47);
                }
                p_Var30->_IO_read_ptr = (char *)p_Var26;
                if (local_5d0 != (_IO_FILE *)0x0) {
                  p_Var25 = (_IO_FILE *)0x0;
                  do {
                    p_Var25 = (_IO_FILE *)((int)&p_Var25->_flags + 1);
                    sVar7 = strlen((char *)p_Var26);
                    p_Var26 = (_IO_FILE *)(p_Var26->_shortbuf + (sVar7 - 0x46));
                    p_Var30->_IO_read_ptr = (char *)p_Var26;
                  } while (p_Var34 != p_Var25);
                }
                p_Var25 = (_IO_FILE *)(uint)(byte)p_Var26->_flags;
                p_Var34 = local_59c;
                if (p_Var25 == p_Var33) {
                  local_590 = p_Var26;
                  do {
                    p_Var19 = p_Var26;
                    p_Var25 = (_IO_FILE *)((int)&p_Var19->_flags + 1);
                    if ((byte)p_Var25->_flags == 0) goto LAB_41da9a72;
                    if (p_Var34 == (_IO_FILE *)0x0) {
                      p_Var26 = local_590;
                      if (local_590 < p_Var25) goto LAB_41da9a94;
                      goto LAB_41da8cb4;
                    }
                    pbVar22 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar22 < param_1->_IO_read_end) {
                      param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                      p_Var33 = (_IO_FILE *)(uint)*pbVar22;
                    }
                    else {
                      p_Var33 = (_IO_FILE *)__uflow(param_1);
                      if (p_Var33 == (_IO_FILE *)0xffffffff) {
                        local_580 = local_57c[2];
                        break;
                      }
                    }
                    p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
                    p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
                    p_Var26 = p_Var25;
                  } while ((_IO_FILE *)(uint)(byte)p_Var25->_flags == p_Var33);
                  if ((byte)p_Var25->_flags != 0) {
                    p_Var26 = local_590;
                    if (local_590 < p_Var25) {
                      if (p_Var33 != (_IO_FILE *)0xffffffff) {
LAB_41da9a94:
                        p_Var26 = local_590;
                        p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
                        _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
                      }
                      p_Var34 = p_Var19;
                      p_Var33 = p_Var19;
                      if (p_Var26 < p_Var19) {
                        do {
                          p_Var33 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
                          _IO_sputbackc(param_1,(byte)p_Var34->_flags);
                          p_Var34 = p_Var33;
                        } while (p_Var26 != p_Var33);
                        p_Var14 = (_IO_FILE *)((int)p_Var14 + ((int)p_Var26 - (int)p_Var19));
                      }
                      p_Var33 = (_IO_FILE *)(uint)(byte)p_Var33->_flags;
                    }
                    goto LAB_41da8cb4;
                  }
LAB_41da9a72:
LAB_41da9a74:
                  if (0 < (int)local_58c) {
                    local_58c = p_Var34;
                  }
LAB_41da99b8:
                  p_Var33 = (_IO_FILE *)&local_584->_markers;
                  p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
                  puVar10 = (undefined1 *)local_5f4->_flags;
                  local_600 = local_5d0;
                  goto LAB_41da99cc;
                }
                if (p_Var25 == (_IO_FILE *)0x0) goto LAB_41da9a74;
LAB_41da8cb4:
                local_584 = (_IO_FILE *)((int)&local_584->_flags + 1);
                sVar7 = strlen((char *)p_Var26);
                p_Var30 = (_IO_FILE *)&p_Var30->_IO_read_ptr;
                *(char **)p_Var30 = p_Var26->_shortbuf + (sVar7 - 0x46);
              } while (local_584 != (_IO_FILE *)&DAT_0000000a);
              local_5f8 = (_IO_FILE *)((int)&local_5d0->_flags + 1);
              if ((int)local_5f8 <= (int)local_600) {
                do {
                  local_584 = (_IO_FILE *)0x0;
                  p_Var30 = local_5fc;
                  do {
                    p_Var30 = (_IO_FILE *)&p_Var30->_IO_read_ptr;
                    pbVar22 = *(byte **)p_Var30;
                    p_Var34 = local_59c;
                    if ((_IO_FILE *)(uint)*pbVar22 == p_Var33) {
                      pbVar15 = pbVar22;
                      do {
                        pbVar28 = pbVar15;
                        pbVar15 = pbVar28 + 1;
                        if (*pbVar15 == 0) {
                          goto LAB_41da99a8;
                        }
                        if (p_Var34 == (_IO_FILE *)0x0) {
                          if (pbVar22 < pbVar15) goto LAB_41da9a30;
                          goto LAB_41da8d86;
                        }
                        pbVar32 = (byte *)param_1->_IO_read_ptr;
                        if (pbVar32 < param_1->_IO_read_end) {
                          param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
                          p_Var33 = (_IO_FILE *)(uint)*pbVar32;
                        }
                        else {
                          p_Var33 = (_IO_FILE *)__uflow(param_1);
                          if (p_Var33 == (_IO_FILE *)0xffffffff) {
                            local_580 = local_57c[2];
                            break;
                          }
                        }
                        p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
                        p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
                      } while ((_IO_FILE *)(uint)*pbVar15 == p_Var33);
                      if (*pbVar15 == 0) {
                        goto LAB_41da99a8;
                      }
                      if (pbVar22 < pbVar15) {
                        if (p_Var33 != (_IO_FILE *)0xffffffff) {
LAB_41da9a30:
                          p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
                          _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
                        }
                        if (pbVar22 < pbVar28) {
                          pbVar15 = pbVar28;
                          do {
                            pbVar32 = pbVar15 + -1;
                            _IO_sputbackc(param_1,*pbVar15);
                            pbVar15 = pbVar32;
                          } while (pbVar22 != pbVar32);
                          p_Var14 = (_IO_FILE *)((int)p_Var14 + ((int)pbVar22 - (int)pbVar28));
                          pbVar28 = pbVar22;
                        }
                        p_Var33 = (_IO_FILE *)(uint)*pbVar28;
                      }
                    }
                    else if ((_IO_FILE *)(uint)*pbVar22 == (_IO_FILE *)0x0) {
LAB_41da99a8:
                      if (0 < (int)local_58c) {
                        local_58c = p_Var34;
                      }
                      local_5d0 = local_5f8;
                      goto LAB_41da99b8;
                    }
LAB_41da8d86:
                    p_Var34 = (_IO_FILE *)((int)&local_584->_flags + 1);
                    local_590 = p_Var33;
                    local_584 = p_Var34;
                    sVar7 = strlen((char *)pbVar22);
                    *(byte **)p_Var30 = pbVar22 + sVar7 + 1;
                    p_Var33 = local_590;
                  } while (p_Var34 != (_IO_FILE *)&DAT_0000000a);
                  local_5f8 = (_IO_FILE *)((int)&local_5f8->_flags + 1);
                } while ((int)local_5f8 <= (int)local_600);
              }
              p_Var30 = local_5f4;
              if (-1 < (int)local_5a4 << 0x18) break;
              p_Var26 = local_58c;
              if ((int)local_58c < 1) {
                p_Var26 = (_IO_FILE *)0x7fffffff;
              }
              pbVar22 = local_5a8;
              if ((_IO_FILE *)(uint)*local_5a8 == p_Var33) {
                do {
                  puVar10 = (undefined1 *)p_Var30->_flags;
                  p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
                  if ((undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch == puVar10) {
                    local_584 = p_Var34;
                    FUN_41da7c78(p_Var30);
                    p_Var25 = local_584;
                  }
                  else {
                    p_Var30->_flags = (int)(puVar10 + 1);
                    *puVar10 = (char)p_Var33;
                    p_Var25 = p_Var34;
                  }
                  pbVar22 = pbVar22 + 1;
                  if (*pbVar22 == 0) {
                    uVar8 = local_5f4->_flags;
                    if (uVar8 == 0) goto LAB_41daa294;
                    goto LAB_41da9ae6;
                  }
                  if (p_Var26 == (_IO_FILE *)0x0) {
                    local_590 = p_Var14;
                    if (p_Var30->_flags == 0) goto LAB_41daa270;
                    if (pbVar22 <= local_5a8) goto LAB_41da9a22;
                    p_Var30->_flags = p_Var30->_flags - ((int)pbVar22 - (int)local_5a8);
                    goto LAB_41dab1d8;
                  }
                  pbVar15 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar15 < param_1->_IO_read_end) {
                    param_1->_IO_read_ptr = (char *)(pbVar15 + 1);
                    p_Var33 = (_IO_FILE *)(uint)*pbVar15;
                  }
                  else {
                    p_Var33 = (_IO_FILE *)__uflow(param_1);
                    if (p_Var33 == (_IO_FILE *)0xffffffff) {
                      local_580 = local_57c[2];
                      break;
                    }
                  }
                  p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
                  p_Var26 = (_IO_FILE *)(p_Var26[-1]._unused2 + 0x27);
                } while ((_IO_FILE *)(uint)*pbVar22 == p_Var33);
              }
              uVar8 = local_5f4->_flags;
              if (uVar8 == 0) {
LAB_41daa294:
                p_Var30 = local_5f4;
LAB_41daa270:
                local_594 = (_IO_FILE *)0xffffffff;
                local_57c[2] = 0xc;
                goto LAB_41da801e;
              }
              if (*pbVar22 != 0) {
                local_590 = p_Var14;
                p_Var30 = local_5f4;
                if (local_5a8 < pbVar22) {
                  local_5f4->_flags = uVar8 - ((int)pbVar22 - (int)local_5a8);
                  if (p_Var33 != (_IO_FILE *)0xffffffff) {
                    p_Var25 = (_IO_FILE *)((uint)p_Var33 & 0xff);
LAB_41dab1d8:
                    local_590 = (_IO_FILE *)(local_590[-1]._unused2 + 0x27);
                    _IO_sputbackc(param_1,p_Var25);
                  }
                  pbVar15 = pbVar22 + -1;
                  if (local_5a8 < pbVar15) {
                    pbVar28 = pbVar15;
                    do {
                      pbVar32 = pbVar28 + -1;
                      _IO_sputbackc(param_1,*pbVar28);
                      pbVar28 = pbVar32;
                    } while (local_5a8 != pbVar32);
                    pbVar15 = pbVar15 + (int)(local_5a8 + (1 - (int)pbVar22));
                    local_590 = (_IO_FILE *)
                                (local_5a8 + (1 - (int)pbVar22) +
                                (int)(local_590->_shortbuf + -0x47));
                  }
                  p_Var33 = (_IO_FILE *)(uint)*pbVar15;
                }
                goto LAB_41da9a22;
              }
              p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
LAB_41da9ae6:
              puVar10 = (undefined1 *)(uVar8 - 1);
              if (0 < (int)local_58c) {
                local_58c = p_Var26;
              }
              local_5f4->_flags = (int)puVar10;
LAB_41da99cc:
              if ((undefined1 *)((_union_54 *)&local_5f4->_IO_read_ptr)->__wch == puVar10) {
                FUN_41da7c78(local_5f4,p_Var34);
              }
              else {
                local_5f4->_flags = (int)(puVar10 + 1);
                *puVar10 = (char)p_Var34;
              }
              if (0 < (int)local_58c) {
                local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
              }
              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                local_590 = p_Var14;
                local_57c[2] = local_580;
LAB_41da9b24:
                p_Var33 = (_IO_FILE *)0xffffffff;
                p_Var30 = local_5f4;
                local_590 = p_Var14;
                goto LAB_41da9a22;
              }
              pbVar22 = (byte *)param_1->_IO_read_ptr;
              if (pbVar22 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                p_Var33 = (_IO_FILE *)(uint)*pbVar22;
              }
              else {
                p_Var33 = (_IO_FILE *)__uflow(param_1);
                if (p_Var33 == (_IO_FILE *)0xffffffff) {
                  local_590 = p_Var14;
                  local_580 = local_57c[2];
                  goto LAB_41da9b24;
                }
              }
              p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
            } while (local_58c != (_IO_FILE *)0x0);
            local_590 = p_Var14;
            p_Var30 = local_5f4;
          }
LAB_41da9a22:
          p_Var14 = (_IO_FILE *)&DAT_0000000a;
          goto LAB_41da8862;
        }
        p_Var14 = (_IO_FILE *)&DAT_0000000a;
      }
      else {
LAB_41da8b98:
        if (p_Var14 == (_IO_FILE *)&DAT_0000000a) goto LAB_41da8b9e;
      }
LAB_41da87c6:
      if (bVar37) {
        local_59c = (_IO_FILE *)((uint)local_5a4 & 0x80);
        local_584 = p_Var14;
        p_Var34 = local_590;
        p_Var14 = local_58c;
        do {
          if (local_584 != (_IO_FILE *)0x10) {
            if ((&p_Var33[-1].__pad5 < &DAT_0000000a) &&
               ((int)((int)&p_Var33[-1].__pad5 + 1) <= (int)local_584)) goto LAB_41da87fa;
            if ((local_584 == (_IO_FILE *)&DAT_0000000a) && (local_59c != (_IO_FILE *)0x0)) {
              p_Var26 = p_Var14;
              if ((int)p_Var14 < 1) {
                p_Var26 = (_IO_FILE *)0x7fffffff;
              }
              pbVar22 = local_5a8;
              if (p_Var33 == (_IO_FILE *)(uint)*local_5a8) {
                local_58c = p_Var14;
                do {
                  puVar10 = (undefined1 *)p_Var30->_flags;
                  p_Var25 = (_IO_FILE *)((uint)p_Var33 & 0xff);
                  if ((undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch == puVar10) {
                    local_590 = p_Var25;
                    FUN_41da7c78(p_Var30,p_Var25);
                    bVar13 = pbVar22[1];
                    p_Var19 = local_590;
                    p_Var14 = local_58c;
                  }
                  else {
                    p_Var30->_flags = (int)(puVar10 + 1);
                    *puVar10 = (char)p_Var33;
                    bVar13 = pbVar22[1];
                    p_Var19 = p_Var25;
                    p_Var14 = local_58c;
                  }
                  local_58c = p_Var14;
                  if (bVar13 == 0) {
                    uVar8 = p_Var30->_flags;
                    if (uVar8 == 0) goto LAB_41da8fd0;
                    goto LAB_41da8f3a;
                  }
                  pbVar22 = pbVar22 + 1;
                  if (p_Var26 == (_IO_FILE *)0x0) {
                    local_590 = p_Var34;
                    if (p_Var30->_flags == 0) goto LAB_41da8fd0;
                    if (pbVar22 <= local_5a8) goto LAB_41daa104;
                    p_Var30->_flags = p_Var30->_flags - ((int)pbVar22 - (int)local_5a8);
                    goto LAB_41daaff0;
                  }
                  pbVar15 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar15 < param_1->_IO_read_end) {
                    param_1->_IO_read_ptr = (char *)(pbVar15 + 1);
                    p_Var33 = (_IO_FILE *)(uint)*pbVar15;
                  }
                  else {
                    p_Var33 = (_IO_FILE *)__uflow(param_1);
                    if (p_Var33 == (_IO_FILE *)0xffffffff) {
                      local_580 = local_57c[2];
                      p_Var14 = local_58c;
                      goto LAB_41da8f28;
                    }
                  }
                  p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
                  p_Var26 = (_IO_FILE *)(p_Var26[-1]._unused2 + 0x27);
                } while ((_IO_FILE *)(uint)*pbVar22 == p_Var33);
                p_Var14 = local_58c;
              }
LAB_41da8f28:
              uVar8 = p_Var30->_flags;
              if (uVar8 == 0) {
LAB_41da8fd0:
                local_594 = (_IO_FILE *)0xffffffff;
                local_57c[2] = 0xc;
                goto LAB_41da801e;
              }
              if (*pbVar22 == 0) {
                p_Var19 = (_IO_FILE *)((uint)p_Var33 & 0xff);
LAB_41da8f3a:
                puVar10 = (undefined1 *)(uVar8 - 1);
                if (0 < (int)p_Var14) {
                  p_Var14 = p_Var26;
                }
                p_Var30->_flags = (int)puVar10;
                goto LAB_41da8800;
              }
              local_58c = p_Var14;
              local_590 = p_Var34;
              if (local_5a8 < pbVar22) {
                p_Var30->_flags = uVar8 - ((int)pbVar22 - (int)local_5a8);
                p_Var14 = local_584;
                if (p_Var33 != (_IO_FILE *)0xffffffff) {
                  p_Var25 = (_IO_FILE *)((uint)p_Var33 & 0xff);
LAB_41daaff0:
                  p_Var14 = local_584;
                  local_590 = (_IO_FILE *)(local_590[-1]._unused2 + 0x27);
                  _IO_sputbackc(param_1,p_Var25);
                }
                pbVar15 = pbVar22 + -1;
                if (local_5a8 < pbVar15) {
                  pbVar28 = pbVar15;
                  do {
                    pbVar32 = pbVar28 + -1;
                    _IO_sputbackc(param_1,*pbVar28);
                    pbVar28 = pbVar32;
                  } while (local_5a8 != pbVar32);
                  pbVar15 = pbVar15 + (int)(local_5a8 + (1 - (int)pbVar22));
                  local_590 = (_IO_FILE *)
                              (local_5a8 + (1 - (int)pbVar22) + (int)(local_590->_shortbuf + -0x47))
                  ;
                }
                p_Var33 = (_IO_FILE *)(uint)*pbVar15;
                goto LAB_41da8862;
              }
LAB_41daa104:
              pcVar11 = (char *)p_Var30->_flags;
              p_Var14 = local_584;
              goto LAB_41da886a;
            }
            break;
          }
          if (-1 < (int)((uint)*(ushort *)(local_598[0xd] + (int)p_Var33 * 2) << 0x13)) break;
LAB_41da87fa:
          puVar10 = (undefined1 *)p_Var30->_flags;
          p_Var19 = (_IO_FILE *)((uint)p_Var33 & 0xff);
LAB_41da8800:
          if ((undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch == puVar10) {
            FUN_41da7c78(p_Var30,p_Var19);
          }
          else {
            p_Var30->_flags = (int)(puVar10 + 1);
            *puVar10 = (char)p_Var19;
          }
          if (0 < (int)p_Var14) {
            p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27);
          }
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            local_58c = p_Var14;
            local_590 = p_Var34;
            local_57c[2] = local_580;
            p_Var14 = local_584;
            goto LAB_41da8e5c;
          }
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var33 = (_IO_FILE *)(uint)*pbVar22;
            goto LAB_41da8838;
          }
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            local_58c = p_Var14;
            local_590 = p_Var34;
            local_580 = local_57c[2];
            p_Var14 = local_584;
            goto LAB_41da8e5c;
          }
LAB_41da8838:
          p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
        } while (p_Var14 != (_IO_FILE *)0x0);
        local_58c = p_Var14;
        local_590 = p_Var34;
        p_Var14 = local_584;
      }
    }
    else {
LAB_41da86fa:
      bVar37 = local_58c != (_IO_FILE *)0x0;
      if (p_Var33 != (_IO_FILE *)0x30 || !bVar37) goto LAB_41da91fc;
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      if ((undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch == puVar10) {
        FUN_41da7c78(p_Var30,0x30);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = 0x30;
      }
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var33 = (_IO_FILE *)(uint)*pbVar22;
LAB_41da8750:
        local_590 = (_IO_FILE *)((int)&local_590->_flags + 1);
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 != (_IO_FILE *)0xffffffff) goto LAB_41da8750;
        local_580 = local_57c[2];
      }
      if ((local_58c == (_IO_FILE *)0x0) ||
         (*(int *)(local_598[0xe] + ((uint)p_Var33 & 0xff) * 4) != 0x78)) {
        bVar37 = p_Var33 != (_IO_FILE *)0xffffffff;
        if (p_Var14 != (_IO_FILE *)0x0) {
          if (local_58c == (_IO_FILE *)0x0) {
            bVar37 = false;
          }
          goto LAB_41da8b98;
        }
        p_Var14 = (_IO_FILE *)0x8;
        bVar37 = local_58c != (_IO_FILE *)0x0 && bVar37;
        goto LAB_41da87c6;
      }
      if (((uint)p_Var14 & 10) != 0) {
        bVar37 = p_Var33 != (_IO_FILE *)0xffffffff;
        goto LAB_41da8b98;
      }
      if (0 < (int)local_58c) {
        local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
      }
      if (p_Var33 != (_IO_FILE *)0xffffffff) {
        pbVar22 = (byte *)param_1->_IO_read_ptr;
        if (pbVar22 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
          p_Var33 = (_IO_FILE *)(uint)*pbVar22;
        }
        else {
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            local_580 = local_57c[2];
            goto LAB_41daadb0;
          }
        }
        p_Var14 = (_IO_FILE *)0x10;
        local_590 = (_IO_FILE *)((int)&local_590->_flags + 1);
        bVar37 = false;
        if (local_58c != (_IO_FILE *)0x0) {
          bVar37 = true;
        }
        goto LAB_41da87c6;
      }
      local_57c[2] = local_580;
LAB_41daadb0:
      p_Var14 = (_IO_FILE *)0x10;
LAB_41da8e5c:
      p_Var33 = (_IO_FILE *)0xffffffff;
    }
LAB_41da8862:
    pcVar11 = (char *)p_Var30->_flags;
    if (pcVar11 == (char *)0x0) {
      local_594 = (_IO_FILE *)0xffffffff;
      local_57c[2] = 0xc;
      goto LAB_41da801e;
    }
LAB_41da886a:
    pcVar5 = p_Var30->_IO_read_end;
    if (pcVar11 != pcVar5) {
      if (((int)pcVar11 - (int)pcVar5 == 1) && ((*pcVar5 - 0x2bU & 0xfd) == 0)) goto LAB_41da974e;
      if (p_Var33 == (_IO_FILE *)0xffffffff) {
        p_Var34 = local_590;
      }
      else {
        p_Var34 = (_IO_FILE *)(local_590[-1]._unused2 + 0x27);
        _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
      }
LAB_41da8888:
      puVar10 = (undefined1 *)p_Var30->_flags;
      if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30,0);
      }
      else {
        p_Var30->_flags = (int)(puVar10 + 1);
        *puVar10 = 0;
      }
      if (p_Var30->_flags == 0) {
        local_594 = (_IO_FILE *)0xffffffff;
        local_57c[2] = 0xc;
      }
      else {
        uVar8 = (uint)local_5a4 & 2;
        if (uVar8 == 0) {
          local_584 = (_IO_FILE *)((uint)local_5a4 & 0x40);
          if ((_IO_FILE *)((uint)local_5a4 & 0x40) == (_IO_FILE *)0x0) {
            uVar24 = __strtoul_internal(p_Var30->_IO_read_end,&local_570,p_Var14,
                                        (uint)local_5a4 & 0x80);
          }
          else {
            uVar24 = __strtol_internal(p_Var30->_IO_read_end,&local_570,p_Var14,
                                       (uint)local_5a4 & 0x80);
          }
        }
        else {
          local_584 = (_IO_FILE *)((uint)local_5a4 & 0x40);
          if ((_IO_FILE *)((uint)local_5a4 & 0x40) == (_IO_FILE *)0x0) {
            uVar38 = __strtoull_internal(p_Var30->_IO_read_end,&local_570,p_Var14,
                                         (uint)local_5a4 & 0x80);
            uVar24 = (undefined4)uVar38;
            local_608 = (int)((ulonglong)uVar38 >> 0x20);
          }
          else {
            uVar38 = __strtoll_internal(p_Var30->_IO_read_end,&local_570,p_Var14,
                                        (uint)local_5a4 & 0x80);
            uVar24 = (undefined4)uVar38;
            local_608 = (int)((ulonglong)uVar38 >> 0x20);
          }
        }
        if (local_570 != p_Var30->_IO_read_end) {
          if (((uint)local_5a4 & 8) != 0) goto LAB_41da7e36;
          if (uVar8 == 0) {
            if ((int)local_5a4 << 0x1d < 0) {
              if (local_5cc == (_IO_FILE *)0x0) {
                puVar18 = *local_5e0;
                *local_5e0 = puVar18 + 1;
                puVar21 = (undefined2 *)*puVar18;
              }
              else {
                if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
                  puVar18 = local_5b4;
                }
                else {
                  puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
                }
                local_50c._flags = (int)(puVar18 + 1);
                puVar21 = (undefined2 *)*puVar18;
              }
              *puVar21 = (short)uVar24;
            }
            else if (((uint)local_5a4 & 0x200) == 0) {
              if (local_5cc == (_IO_FILE *)0x0) {
                puVar18 = *local_5e0;
                *local_5e0 = puVar18 + 1;
                puVar18 = (undefined4 *)*puVar18;
              }
              else {
                puVar18 = local_5b4;
                if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
                  puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
                }
                local_50c._flags = (int)(puVar18 + 1);
                puVar18 = (undefined4 *)*puVar18;
              }
              *puVar18 = uVar24;
            }
            else if (local_5cc == (_IO_FILE *)0x0) {
              puVar18 = *local_5e0;
              *local_5e0 = puVar18 + 1;
              *(char *)*puVar18 = (char)uVar24;
            }
            else {
              puVar18 = local_5b4;
              if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
                puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
              }
              local_50c._flags = (int)(puVar18 + 1);
              *(char *)*puVar18 = (char)uVar24;
            }
          }
          else {
            if (local_5cc == (_IO_FILE *)0x0) {
              puVar18 = *local_5e0;
              *local_5e0 = puVar18 + 1;
              puVar18 = (undefined4 *)*puVar18;
            }
            else {
              if (local_5cc[-1]._unused2 + 0x27 == (char *)0x0) {
                puVar18 = local_5b4;
              }
              else {
                puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
              }
              local_50c._flags = (int)(puVar18 + 1);
              puVar18 = (undefined4 *)*puVar18;
            }
            *puVar18 = uVar24;
            puVar18[1] = local_608;
          }
          local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
          p_Var26 = (_IO_FILE *)0x0;
LAB_41da890a:
          pbVar22 = (byte *)*local_588;
          goto LAB_41da7e3e;
        }
      }
      goto LAB_41da801e;
    }
    if (((int)local_5a4 << 0x13 < 0) &&
       (p_Var33 == (_IO_FILE *)0x28 && (_IO_FILE *)&DAT_00000005 <= local_58c)) {
      pbVar22 = (byte *)param_1->_IO_read_ptr;
      iVar17 = local_598[0xe];
      if (pbVar22 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var34 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var34;
      }
      else {
        p_Var33 = (_IO_FILE *)__uflow(param_1);
        if (p_Var33 == (_IO_FILE *)0xffffffff) {
          if (*(int *)(iVar17 + 0x3fc) == 0x6e) {
            uVar24 = local_57c[2];
            iVar17 = *(int *)(local_598[0xe] + 0x3fc);
            local_57c[2] = uVar24;
            if (iVar17 == 0x69) {
              local_57c[2] = uVar24;
            }
          }
          goto LAB_41da801e;
        }
        p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
      }
      if (*(int *)(iVar17 + (int)p_Var34 * 4) == 0x6e) {
        pbVar22 = (byte *)param_1->_IO_read_ptr;
        iVar17 = local_598[0xe];
        if (param_1->_IO_read_end <= pbVar22) {
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 != (_IO_FILE *)0xffffffff) {
            p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
            goto LAB_41da9c44;
          }
          if (*(int *)(iVar17 + 0x3fc) == 0x69) {
            uVar24 = local_57c[2];
            iVar17 = *(int *)(local_598[0xe] + 0x3fc);
            local_57c[2] = uVar24;
joined_r0x41daab40:
            if (iVar17 == 0x6c) {
              local_57c[2] = uVar24;
            }
          }
          goto LAB_41da801e;
        }
        param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
        p_Var34 = (_IO_FILE *)(uint)*pbVar22;
        p_Var33 = p_Var34;
LAB_41da9c44:
        if (*(int *)(iVar17 + (int)p_Var34 * 4) == 0x69) {
          pbVar22 = (byte *)param_1->_IO_read_ptr;
          iVar17 = local_598[0xe];
          if (pbVar22 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
            p_Var34 = (_IO_FILE *)(uint)*pbVar22;
            p_Var33 = p_Var34;
          }
          else {
            p_Var33 = (_IO_FILE *)__uflow(param_1);
            if (p_Var33 == (_IO_FILE *)0xffffffff) {
              iVar17 = *(int *)(iVar17 + 0x3fc);
              uVar24 = local_57c[2];
              goto joined_r0x41daab40;
            }
            p_Var34 = (_IO_FILE *)((uint)p_Var33 & 0xff);
          }
          if (*(int *)(iVar17 + (int)p_Var34 * 4) == 0x6c) {
            pbVar22 = (byte *)param_1->_IO_read_ptr;
            if (pbVar22 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
              p_Var33 = (_IO_FILE *)(uint)*pbVar22;
            }
            else {
              p_Var33 = (_IO_FILE *)__uflow(param_1);
              if (p_Var33 == (_IO_FILE *)0xffffffff) {
                goto LAB_41da801e;
              }
            }
            p_Var34 = (_IO_FILE *)&local_590->_IO_read_ptr;
            if (p_Var33 == (_IO_FILE *)0x29) {
              puVar10 = (undefined1 *)p_Var30->_flags;
              p_Var33 = (_IO_FILE *)0x29;
              if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
                FUN_41da7c78(p_Var30,0x30);
              }
              else {
                p_Var30->_flags = (int)(puVar10 + 1);
                *puVar10 = 0x30;
              }
              goto LAB_41da8888;
            }
          }
        }
      }
    }
    else {
LAB_41da974e:
      if (p_Var33 == (_IO_FILE *)0xffffffff) goto LAB_41da801e;
    }
    _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
  }
  goto LAB_41da801e;
code_r0x41da9814:
  local_5c4 = p_Var25;
  local_580 = local_57c[2];
  p_Var30 = local_58c;
  p_Var34 = p_Var19;
  p_Var14 = local_5a0;
  p_Var26 = local_584;
joined_r0x41da9b6c:
  if (p_Var26 != (_IO_FILE *)0x0) {
    if ((_IO_FILE *)(pbVar22 + -p_Var14->_flags) != local_5c4) {
      local_5a0 = p_Var14;
      pvVar4 = realloc((void *)p_Var14->_flags,(size_t)(pbVar22 + -p_Var14->_flags));
      if (pvVar4 != (void *)0x0) {
        p_Var14->_flags = (int)pvVar4;
      }
    }
  }
  p_Var26 = (_IO_FILE *)0x0;
  local_5dc = pbVar22;
  local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
  local_5a0 = (_IO_FILE *)0x0;
  pbVar22 = (byte *)*local_588;
  goto LAB_41da7e3e;
LAB_41daad64:
  p_Var30 = local_584;
  p_Var26 = local_5cc;
  local_5d4 = pwVar31;
LAB_41daad70:
  _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
LAB_41da9e4c:
  p_Var25 = local_5a0;
  if (local_59c != (_IO_FILE *)0x0) {
    local_57c[2] = 0x54;
    goto LAB_41da801e;
  }
  if (p_Var34 == p_Var26) {
    goto LAB_41da801e;
  }
  if (p_Var14 == (_IO_FILE *)0x0) {
    pwVar31 = local_5d4 + 1;
    *local_5d4 = L'\0';
    if (((uint)local_5a4 & 0x2100) != 0) {
      sVar7 = (int)pwVar31 - local_5a0->_flags;
      if ((local_5c4 != (_IO_FILE *)((int)sVar7 >> 2)) &&
         (pvVar4 = realloc((void *)local_5a0->_flags,sVar7), pvVar4 != (void *)0x0)) {
        p_Var25->_flags = (int)pvVar4;
      }
    }
    local_5d4 = pwVar31;
    local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
    local_5a0 = (_IO_FILE *)0x0;
  }
LAB_41da9e92:
  goto LAB_41da7e36;
code_r0x41daa7dc:
  local_58c = p_Var25;
  local_580 = local_57c[2];
LAB_41daa78e:
  uVar8 = p_Var30->_flags;
  if (uVar8 == 0) {
    local_594 = (_IO_FILE *)0xffffffff;
    local_57c[2] = 0xc;
    goto LAB_41da801e;
  }
  if ((int)local_5a4 << 0x15 < 0) {
    p_Var14 = (_IO_FILE *)(uVar8 - (int)p_Var30->_IO_read_end);
    if (((uint)local_5a4 & 0x800) == 0) {
      if ((p_Var14 != local_590) && (-1 < (int)local_59c << 0x1f)) goto LAB_41da95f8;
      local_5fc = (_IO_FILE *)wctrans("to_inpunct");
      if (local_5fc == (_IO_FILE *)0x0) goto LAB_41dabac2;
      if (p_Var33 == (_IO_FILE *)0xffffffff) {
        local_57c[2] = local_580;
      }
      else {
        pbVar22 = (byte *)param_1->_IO_read_ptr;
        if (pbVar22 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
          p_Var33 = (_IO_FILE *)(uint)*pbVar22;
        }
        else {
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            local_580 = local_57c[2];
            goto LAB_41dab912;
          }
        }
        p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
      }
LAB_41dab912:
      local_53c._44_4_ = towctrans(0x2e,&local_5fc->_flags);
      local_5f8 = (_IO_FILE *)local_54c;
      local_54c._0_4_ = 0;
      local_54c._4_4_ = (char *)0x0;
      local_5e4 = (_IO_FILE *)
                  (uint)((_IO_FILE *)(p_Var30->_flags - (int)p_Var30->_IO_read_end) == local_590);
      sVar7 = wcrtomb(acStack_451,local_53c._44_4_,(mbstate_t *)local_5f8);
      if (sVar7 == 0xffffffff) {
        sVar7 = strlen((char *)local_5ec);
        if (0x10 < sVar7) goto LAB_41dabac2;
        p_Var14 = local_5e4;
        if ((undefined1 *)(p_Var30->_flags - (int)p_Var30->_IO_read_end) ==
            local_590->_shortbuf + (sVar7 - 0x47)) {
          p_Var14 = (_IO_FILE *)((uint)local_5e4 | 1);
        }
        memcpy(acStack_451,local_5ec,sVar7 + 1);
      }
      else {
        acStack_451[sVar7] = '\0';
        sVar7 = strlen((char *)local_5ec);
        uVar8 = 0;
        if (local_590->_shortbuf + (sVar7 - 0x47) ==
            (undefined1 *)(p_Var30->_flags - (int)p_Var30->_IO_read_end)) {
          iVar17 = strcmp((char *)local_5ec,acStack_451);
          uVar8 = (uint)(iVar17 == 0);
        }
        p_Var14 = (_IO_FILE *)((uint)local_5e4 | uVar8);
      }
      p_Var26 = local_5f8;
      if (p_Var14 != (_IO_FILE *)0x0) {
        local_604 = (_IO_FILE *)(((uint)local_5a4 & 0xff) >> 7);
        iVar17 = 0;
        p_Var14 = &local_50c;
        local_600 = param_1;
        local_5f8 = p_Var30;
        local_5f4 = (_IO_FILE *)local_53c;
        local_5e4 = local_604;
        do {
          if (iVar17 == 10) {
            pcVar11 = (char *)towctrans(0x2c,&local_5fc->_flags);
            p_Var26->_flags = 0;
            p_Var26->_IO_read_ptr = (char *)0x0;
            if (pcVar11 == (char *)0x0) {
              local_5e4 = (_IO_FILE *)0x0;
            }
            local_53c._40_4_ = pcVar11;
            sVar7 = wcrtomb((char *)p_Var14,local_5f4->_flags,(mbstate_t *)p_Var26);
            if (sVar7 != 0xffffffff) goto LAB_41dab9e4;
            if (local_5e4 != (_IO_FILE *)0x0) {
              sVar7 = strlen((char *)local_5a8);
              if (sVar7 < 0x11) {
                memcpy(auStack_462,local_5a8,sVar7 + 1);
              }
              else {
                local_5e4 = (_IO_FILE *)0x0;
              }
            }
          }
          else {
            wVar3 = towctrans(iVar17 + 0x30,&local_5fc->_flags);
            p_Var26->_flags = 0;
            p_Var26->_IO_read_ptr = (char *)0x0;
            local_5f4->_flags = wVar3;
            sVar7 = wcrtomb((char *)p_Var14,wVar3,(mbstate_t *)p_Var26);
            if (sVar7 == 0xffffffff) {
              p_Var30 = local_5f8;
              param_1 = local_600;
              goto LAB_41dabac2;
            }
LAB_41dab9e4:
            local_50c._shortbuf[sVar7 + iVar17 * 0x11 + -0x47] = '\0';
          }
          param_1 = local_600;
          iVar17 = iVar17 + 1;
          p_Var14 = (_IO_FILE *)((int)&p_Var14->_IO_write_base + 1);
          local_5f4 = (_IO_FILE *)&((_union_54 *)&local_5f4->_IO_read_ptr)->__wch;
        } while (iVar17 != 0xb);
        local_5fc = &local_50c;
        p_Var14 = local_59c;
        p_Var30 = local_5f8;
LAB_41daba10:
        puVar10 = (undefined1 *)p_Var30->_flags;
        if (puVar10 != (undefined1 *)0x0) {
          if (local_5d0 != (_IO_FILE *)0x0) {
            if (((_IO_FILE *)(uint)(byte)puVar10[-1] != local_584) ||
               (((uint)((int)&p_Var33[-1]._mode + 1U) & 0xfffffffd) != 0)) goto LAB_41daba2e;
            if (puVar10 != (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
              p_Var30->_flags = (int)(puVar10 + 1);
              *puVar10 = (char)p_Var33;
              goto LAB_41dabcc6;
            }
            goto LAB_41dabeb2;
          }
          if (((_IO_FILE *)(puVar10 + -(int)p_Var30->_IO_read_end) <= local_590) ||
             ((_IO_FILE *)(uint)*(byte *)(local_598[0xe] + ((uint)p_Var33 & 0xff) * 4) != local_584)
             ) {
LAB_41daba2e:
            local_5f4 = p_Var14;
            p_Var14 = (_IO_FILE *)0x0;
            local_5f8 = local_58c;
            if ((int)local_58c < 1) {
              local_5f8 = (_IO_FILE *)0x7fffffff;
            }
            p_Var26 = local_5fc;
            do {
              iVar17 = (int)p_Var34 - (int)p_Var26;
              local_59c = p_Var14;
              local_5e4 = p_Var30;
              p_Var14 = p_Var26;
              p_Var25 = local_5f8;
              while (p_Var34 = (_IO_FILE *)((int)p_Var14 + iVar17),
                    (_IO_FILE *)(uint)(byte)p_Var14->_flags == p_Var33) {
                p_Var14 = (_IO_FILE *)((int)&p_Var14->_flags + 1);
                if ((char)p_Var14->_flags == '\0') goto LAB_41dabdd6;
                if (p_Var25 == (_IO_FILE *)0x0) {
                  p_Var25 = local_59c;
                  p_Var30 = local_5e4;
                  if (p_Var26 < p_Var14) goto LAB_41dabd9e;
                  goto LAB_41dabc7e;
                }
                pbVar22 = (byte *)param_1->_IO_read_ptr;
                if (pbVar22 < param_1->_IO_read_end) {
                  param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
                  p_Var33 = (_IO_FILE *)(uint)*pbVar22;
                }
                else {
                  p_Var33 = (_IO_FILE *)__uflow(param_1);
                  if (p_Var33 == (_IO_FILE *)0xffffffff) {
                    local_580 = local_57c[2];
                    break;
                  }
                }
                p_Var25 = (_IO_FILE *)(p_Var25[-1]._unused2 + 0x27);
              }
              if ((char)p_Var14->_flags == '\0') goto LAB_41dabdd6;
              p_Var25 = local_59c;
              p_Var30 = local_5e4;
              if (p_Var26 < p_Var14) {
                p_Var19 = p_Var14;
                if (p_Var33 != (_IO_FILE *)0xffffffff) {
LAB_41dabd9e:
                  p_Var25 = local_59c;
                  p_Var30 = local_5e4;
                  p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
                  _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
                  p_Var19 = p_Var14;
                }
                while (p_Var14 = (_IO_FILE *)(p_Var14[-1]._unused2 + 0x27), p_Var14 != p_Var26) {
                  _IO_sputbackc(param_1,(char)p_Var14->_flags);
                }
                p_Var33 = (_IO_FILE *)(uint)(byte)p_Var26->_flags;
                p_Var34 = (_IO_FILE *)((int)p_Var34 + (int)p_Var26 + (1 - (int)p_Var19));
              }
LAB_41dabc7e:
              p_Var14 = (_IO_FILE *)((int)&p_Var25->_flags + 1);
              p_Var26 = (_IO_FILE *)((int)&p_Var26->_IO_write_base + 1);
              if (p_Var14 == (_IO_FILE *)0xc) {
                goto LAB_41dabc90;
              }
            } while( true );
          }
          if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
            p_Var14 = (_IO_FILE *)0x1;
            local_5d0 = (_IO_FILE *)0x1;
            FUN_41da7c78(p_Var30);
          }
          else {
            local_5d0 = (_IO_FILE *)0x1;
            p_Var14 = (_IO_FILE *)0x1;
            p_Var30->_flags = (int)(puVar10 + 1);
            *puVar10 = (char)local_584;
          }
          goto LAB_41dabcc6;
        }
        local_594 = (_IO_FILE *)0xffffffff;
        local_57c[2] = 0xc;
        goto LAB_41da801e;
      }
      goto LAB_41dabac2;
    }
    if (local_590 == p_Var14) {
      goto LAB_41da801e;
    }
  }
  else {
    p_Var14 = (_IO_FILE *)(uVar8 - (int)p_Var30->_IO_read_end);
    if (local_590 == p_Var14) {
      goto LAB_41da801e;
    }
    if (-1 < (int)local_5a4 << 0x14) goto LAB_41da95f8;
  }
  if (local_590 == (_IO_FILE *)0x0) {
    p_Var26 = (_IO_FILE *)0x2;
  }
  else {
    p_Var26 = (_IO_FILE *)0x3;
  }
  if (p_Var14 == p_Var26) {
    goto LAB_41da801e;
  }
LAB_41da95f8:
  puVar10 = (undefined1 *)p_Var30->_flags;
  if (puVar10 == (undefined1 *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
    FUN_41da7c78(p_Var30,0);
  }
  else {
    p_Var30->_flags = (int)(puVar10 + 1);
    *puVar10 = 0;
  }
  p_Var14 = local_5a4;
  if (p_Var30->_flags == 0) {
    local_594 = (_IO_FILE *)0xffffffff;
    local_57c[2] = 0xc;
    goto LAB_41da801e;
  }
  if (((int)local_5a4 << 0x1e < 0) && (-1 < local_5f0 << 0x1f)) {
    uVar38 = __strtold_internal(p_Var30->_IO_read_end,&local_570,(uint)local_5a4 & 0x80);
    if (-1 < (int)p_Var14 << 0x1c) {
      pcVar5 = p_Var30->_IO_read_end;
      if (local_570 == pcVar5) {
        goto LAB_41da801e;
      }
LAB_41da9644:
      pcVar11 = local_570;
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar6 = (undefined8 *)*puVar18;
      }
      else {
        puVar18 = local_5b4;
        if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        pcVar5 = p_Var30->_IO_read_end;
        puVar6 = (undefined8 *)*puVar18;
      }
      *puVar6 = uVar38;
LAB_41da965a:
      if (pcVar11 == pcVar5) {
        goto LAB_41da801e;
      }
      p_Var26 = (_IO_FILE *)0x0;
      local_594 = (_IO_FILE *)((int)&local_594->_flags + 1);
      pbVar22 = (byte *)*local_588;
      goto LAB_41da7e3e;
    }
  }
  else if (((uint)local_5a4 & 3) == 0) {
    uVar24 = __strtof_internal(p_Var30->_IO_read_end,&local_570,(uint)local_5a4 & 0x80);
    pcVar11 = local_570;
    if (-1 < (int)p_Var14 << 0x1c) {
      pcVar5 = p_Var30->_IO_read_end;
      if (local_570 == pcVar5) {
        goto LAB_41da801e;
      }
      if (local_5cc == (_IO_FILE *)0x0) {
        puVar18 = *local_5e0;
        *local_5e0 = puVar18 + 1;
        puVar18 = (undefined4 *)*puVar18;
      }
      else {
        puVar18 = local_5b4;
        if (local_5cc[-1]._unused2 + 0x27 != (char *)0x0) {
          puVar18 = local_5b4 + (int)(local_5cc[-1]._unused2 + 0x27);
        }
        local_50c._flags = (int)(puVar18 + 1);
        pcVar5 = p_Var30->_IO_read_end;
        puVar18 = (undefined4 *)*puVar18;
      }
      *puVar18 = uVar24;
      goto LAB_41da965a;
    }
  }
  else {
    uVar38 = __strtod_internal(p_Var30->_IO_read_end,&local_570,(uint)local_5a4 & 0x80);
    if (-1 < (int)p_Var14 << 0x1c) {
      pcVar5 = p_Var30->_IO_read_end;
      if (local_570 == pcVar5) {
        goto LAB_41da801e;
      }
      goto LAB_41da9644;
    }
  }
  if (p_Var30->_IO_read_end == local_570) {
    goto LAB_41da801e;
  }
LAB_41da7e36:
  p_Var26 = (_IO_FILE *)0x0;
  pbVar22 = (byte *)*local_588;
LAB_41da7e3e:
  puVar18 = local_57c;
  piVar2 = local_598;
  p_Var14 = (_IO_FILE *)(uint)*pbVar22;
  if (p_Var14 == (_IO_FILE *)0x0) goto code_r0x41da7e44;
  goto LAB_41da7de0;
LAB_41dabdd6:
  p_Var30 = local_5e4;
  if (0 < (int)local_58c) {
    local_58c = p_Var25;
  }
  if ((int)local_59c < 10) {
    pcVar11 = (char *)local_5e4->_flags;
    p_Var14 = local_5f4;
    if (pcVar11 == (char *)((_union_54 *)&local_5e4->_IO_read_ptr)->__wch) {
LAB_41dabeb2:
      FUN_41da7c78(p_Var30);
    }
    else {
      local_5e4->_flags = (int)(pcVar11 + 1);
      *pcVar11 = (char)local_59c + '0';
    }
  }
  else if ((local_59c == (_IO_FILE *)0xb) && (-1 < (int)local_5f4 << 0x1f)) {
    pbVar22 = local_5ec + -1;
    while( true ) {
      pbVar22 = pbVar22 + 1;
      bVar13 = *pbVar22;
      if (bVar13 == 0) break;
      pbVar15 = (byte *)p_Var30->_flags;
      if (pbVar15 == (byte *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(pbVar15 + 1);
        *pbVar15 = bVar13;
      }
    }
    p_Var14 = (_IO_FILE *)0x1;
  }
  else {
    if (((((uint)local_5f4 ^ 1) & (uint)local_604) == 0) || (local_59c != (_IO_FILE *)&DAT_0000000a)
       ) {
LAB_41dabc90:
      if (p_Var33 != (_IO_FILE *)0xffffffff) {
        p_Var34 = (_IO_FILE *)(p_Var34[-1]._unused2 + 0x27);
        _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
      }
      goto LAB_41dabac2;
    }
    pbVar22 = local_5a8 + -1;
    while( true ) {
      pbVar22 = pbVar22 + 1;
      bVar13 = *pbVar22;
      if (bVar13 == 0) break;
      pbVar15 = (byte *)p_Var30->_flags;
      if (pbVar15 == (byte *)((_union_54 *)&p_Var30->_IO_read_ptr)->__wch) {
        FUN_41da7c78(p_Var30);
      }
      else {
        p_Var30->_flags = (int)(pbVar15 + 1);
        *pbVar15 = bVar13;
      }
    }
    p_Var14 = (_IO_FILE *)0x0;
  }
LAB_41dabcc6:
  if (local_58c == (_IO_FILE *)0x0) goto LAB_41dabac2;
  if (p_Var33 == (_IO_FILE *)0xffffffff) {
    local_57c[2] = local_580;
    goto LAB_41dabac2;
  }
  pbVar22 = (byte *)param_1->_IO_read_ptr;
  if (pbVar22 < param_1->_IO_read_end) {
    param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
    p_Var33 = (_IO_FILE *)(uint)*pbVar22;
  }
  else {
    p_Var33 = (_IO_FILE *)__uflow(param_1);
    if (p_Var33 == (_IO_FILE *)0xffffffff) goto code_r0x41dabe8c;
  }
  p_Var34 = (_IO_FILE *)((int)&p_Var34->_flags + 1);
  if (0 < (int)local_58c) {
    local_58c = (_IO_FILE *)(local_58c[-1]._unused2 + 0x27);
  }
  goto LAB_41daba10;
code_r0x41dabe8c:
  local_580 = local_57c[2];
LAB_41dabac2:
  if (p_Var30->_flags == 0) {
    local_594 = (_IO_FILE *)0xffffffff;
    local_57c[2] = 0xc;
    goto LAB_41da801e;
  }
  if (local_590 == (_IO_FILE *)(p_Var30->_flags - (int)p_Var30->_IO_read_end)) {
    goto LAB_41da801e;
  }
  goto LAB_41da95f8;
code_r0x41da7e44:
  if (p_Var26 != (_IO_FILE *)0x0) {
    iVar17 = local_580;
    do {
      if (p_Var33 == (_IO_FILE *)0xffffffff) {
        iVar16 = -2;
        puVar18[2] = iVar17;
      }
      else {
        pbVar22 = (byte *)param_1->_IO_read_ptr;
        if (pbVar22 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar22 + 1);
          p_Var33 = (_IO_FILE *)(uint)*pbVar22;
        }
        else {
          p_Var33 = (_IO_FILE *)__uflow(param_1);
          if (p_Var33 == (_IO_FILE *)0xffffffff) {
            iVar16 = -2;
            iVar17 = puVar18[2];
            goto LAB_41da7e76;
          }
        }
        iVar16 = (int)p_Var33 << 1;
      }
LAB_41da7e76:
    } while ((int)((uint)*(ushort *)(piVar2[0xd] + iVar16) << 0x12) < 0);
    if (p_Var33 != (_IO_FILE *)0xffffffff) {
      _IO_sputbackc(param_1,(uint)p_Var33 & 0xff);
    }
  }
LAB_41da801e:
  if (-1 < param_1->_flags << 0x10) {
    piVar2 = param_1->_lock;
    iVar17 = piVar2[1];
    piVar2[1] = iVar17 + -1;
    if (iVar17 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar17 = *piVar2;
        bVar37 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar37);
      *piVar2 = 0;
      if (1 < iVar17) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
  if (local_5c0 != 0) {
    (*(code *)(DAT_41e64664 ^ *(uint *)local_5ac[0x34]))(local_5e8,0);
  }
  if ((char **)p_Var30->_IO_read_end != local_5bc) {
    free(p_Var30->_IO_read_end);
  }
  p_Var30 = local_5a0;
  if (local_594 != (_IO_FILE *)0xffffffff) {
    if (local_5a0 == (_IO_FILE *)0x0) {
      return local_594;
    }
    free((void *)local_5a0->_flags);
    p_Var30->_flags = 0;
    return local_594;
  }
  local_594 = (_IO_FILE *)0xffffffff;
  for (_Var29.__wch = local_5d8.__wch; (mbstate_t *)_Var29.__wch != (mbstate_t *)0x0;
      _Var29.__wch = *(uint *)((int)_Var29.__wchb + 4)) {
    p_Var27 = (_union_54 *)((int)_Var29.__wchb + 4);
    uVar8 = 0;
    if (*(uint *)_Var29.__wch != 0) {
      do {
        p_Var27 = p_Var27 + 1;
        uVar8 = uVar8 + 1;
        free(*(void **)p_Var27->__wch);
        uVar20 = *(uint *)_Var29.__wch;
        *(undefined4 *)p_Var27->__wch = 0;
      } while (uVar8 < uVar20);
    }
  }
  return (_IO_FILE *)0xffffffff;
}
