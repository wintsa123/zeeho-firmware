// 功能：实现 dfb_clip_line：处理相关业务逻辑；调用 __aeabi_idiv，操作全局量 LAB_0007659e、LAB_0007669e，根据条件分支处理，包含循环遍历。
// 名称：dfb_clip_line
// 地址：0x7652c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_clip_line(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_34;

  iVar10 = param_1[3];
  iVar5 = param_2[1];
  iVar11 = param_1[1];
  iVar13 = param_1[2];
  iVar9 = *param_2;
  if (iVar10 < iVar5) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  iVar6 = *param_1;
  local_34 = param_2[3];
  if (iVar13 < iVar9) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  if (iVar9 < iVar6) {
    uVar3 = uVar3 | 1;
  }
  if (iVar5 < iVar11) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  uVar7 = uVar7 | uVar4 | uVar3;
  if (iVar10 < local_34) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  if (local_34 < iVar11) {
    iVar8 = param_2[2];
    uVar3 = (uint)(char)((byte)uVar3 | 4);
    if (iVar8 <= iVar13) {
      if (iVar8 < iVar6) {
        uVar3 = uVar3 | 1;
      }
      goto LAB_0007659e;
    }
  }
  else {
    iVar8 = param_2[2];
    if (iVar8 <= iVar13) {
      if (iVar8 < iVar6) {
        uVar3 = uVar3 | 1;
      }
      if (uVar7 == 0 && uVar3 == 0) {
        return 1;
      }
      goto LAB_0007659e;
    }
  }
  if (iVar8 < iVar6) {
    uVar3 = uVar3 | 1;
  }
  uVar3 = uVar3 | 2;
LAB_0007659e:
  if ((uVar7 & uVar3) == 0) {
    if (uVar7 == 0) goto LAB_0007669e;
    iVar1 = iVar6;
    if (-1 < (int)(uVar7 << 0x1c)) goto LAB_000765fa;
LAB_000765ac:
    iVar5 = __aeabi_idiv((iVar10 - iVar5) * (iVar8 - iVar9),local_34 - iVar5);
    uVar4 = 0;
    param_2[1] = iVar10;
    iVar11 = param_1[1];
    iVar9 = iVar9 + iVar5;
    *param_2 = iVar9;
    iVar6 = *param_1;
    if (iVar11 <= iVar10) goto LAB_00076632;
LAB_000765da:
    bVar2 = (byte)(uVar4 | 4);
    uVar7 = uVar4 | 4;
    if (iVar13 < iVar9) goto LAB_00076700;
    if (iVar9 < iVar6) {
      bVar2 = (byte)uVar4 | 5;
    }
    for (uVar7 = (uint)bVar2; (uVar7 & uVar3) == 0; uVar7 = uVar7 | 2) {
      while( true ) {
        iVar5 = param_2[1];
        iVar1 = iVar6;
        if ((int)(uVar7 << 0x1c) < 0) goto LAB_000765ac;
LAB_000765fa:
        if ((int)(uVar7 << 0x1d) < 0) {
          iVar1 = __aeabi_idiv((iVar11 - iVar5) * (iVar8 - iVar9),local_34 - iVar5);
          param_2[1] = iVar11;
          iVar12 = param_1[1];
          *param_2 = iVar9 + iVar1;
          iVar5 = iVar11;
          iVar6 = *param_1;
          iVar9 = iVar9 + iVar1;
          iVar11 = iVar12;
        }
        else if ((int)(uVar7 << 0x1e) < 0) {
          iVar9 = __aeabi_idiv((iVar13 - iVar9) * (local_34 - iVar5),iVar8 - iVar9);
          *param_2 = iVar13;
          iVar6 = *param_1;
          iVar5 = iVar5 + iVar9;
          param_2[1] = iVar5;
          iVar11 = param_1[1];
          iVar9 = iVar13;
        }
        else {
          iVar6 = iVar1;
          if ((int)(uVar7 << 0x1f) < 0) {
            iVar9 = __aeabi_idiv((iVar1 - iVar9) * (local_34 - iVar5),iVar8 - iVar9);
            *param_2 = iVar1;
            iVar6 = *param_1;
            iVar5 = iVar5 + iVar9;
            param_2[1] = iVar5;
            iVar11 = param_1[1];
            iVar9 = iVar1;
          }
        }
        if (iVar10 < iVar5) {
          uVar4 = 8;
        }
        else {
          uVar4 = 0;
        }
        if (iVar5 < iVar11) goto LAB_000765da;
LAB_00076632:
        bVar2 = (byte)uVar4;
        uVar7 = uVar4;
        if (iVar13 < iVar9) break;
        if (iVar9 < iVar6) {
          bVar2 = bVar2 | 1;
        }
        uVar7 = (uint)bVar2;
        if (uVar7 == 0 && uVar3 == 0) {
          return 1;
        }
        if ((uVar7 & uVar3) != 0) {
          return 0;
        }
        if (uVar7 == 0) {
          iVar9 = iVar10;
          if ((uVar3 & 8) == 0) goto LAB_000766a4;
          goto LAB_00076654;
        }
      }
LAB_00076700:
      if (iVar9 < iVar6) {
        uVar7 = uVar7 | 1;
      }
    }
  }
  return 0;
LAB_00076654:
  iVar5 = *param_2;
  iVar8 = __aeabi_idiv((iVar9 - param_2[1]) * (iVar8 - iVar5),local_34 - param_2[1]);
  iVar8 = iVar8 + iVar5;
  param_2[2] = iVar8;
  param_2[3] = iVar9;
  iVar10 = param_1[3];
  local_34 = iVar9;
  iVar13 = param_1[2];
  if (iVar8 < iVar6) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
LAB_00076680:
  if (iVar10 < local_34) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (iVar11 <= local_34) goto LAB_000766e2;
  uVar4 = (uint)(char)((byte)uVar4 | 4);
  do {
    if (iVar13 < iVar8) goto LAB_000766f6;
    uVar3 = uVar4 | uVar7;
    while( true ) {
      local_34 = param_2[3];
LAB_0007669e:
      iVar9 = iVar10;
      if ((uVar3 & 8) != 0) goto LAB_00076654;
LAB_000766a4:
      uVar4 = 0;
      if (-1 < (int)(uVar3 << 0x1d)) {
        if ((uVar3 & 2) == 0) {
          if ((int)(uVar3 << 0x1f) < 0) {
            iVar9 = param_2[1];
            local_34 = __aeabi_idiv((iVar6 - *param_2) * (local_34 - iVar9),iVar8 - *param_2);
            param_2[2] = iVar6;
            iVar13 = param_1[2];
            local_34 = iVar9 + local_34;
            param_2[3] = local_34;
            iVar10 = param_1[3];
            uVar7 = 0;
            iVar8 = iVar6;
          }
          else {
            uVar7 = (uint)(iVar8 < iVar6);
          }
        }
        else {
          iVar9 = param_2[1];
          local_34 = __aeabi_idiv((iVar13 - *param_2) * (local_34 - iVar9),iVar8 - *param_2);
          param_2[2] = iVar13;
          uVar7 = (uint)(iVar13 < iVar6);
          local_34 = iVar9 + local_34;
          param_2[3] = local_34;
          iVar10 = param_1[3];
          iVar8 = iVar13;
          iVar13 = param_1[2];
        }
        goto LAB_00076680;
      }
      iVar9 = *param_2;
      iVar8 = __aeabi_idiv((iVar11 - param_2[1]) * (iVar8 - iVar9),local_34 - param_2[1]);
      param_2[3] = iVar11;
      iVar10 = param_1[3];
      iVar8 = iVar8 + iVar9;
      param_2[2] = iVar8;
      if (iVar10 < iVar11) break;
      iVar13 = param_1[2];
      if (iVar8 < iVar6) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
LAB_000766e2:
      if (iVar13 < iVar8) {
LAB_000766f6:
        uVar3 = uVar4 | uVar7 | 2;
      }
      else {
        uVar3 = uVar4 | uVar7;
        if (uVar4 == 0 && uVar7 == 0) {
          return 1;
        }
      }
    }
    iVar13 = param_1[2];
    uVar4 = 8;
    uVar7 = (uint)(iVar8 < iVar6);
  } while( true );
}
