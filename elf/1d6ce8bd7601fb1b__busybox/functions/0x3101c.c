// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908、FUN_000911ba、FUN_0008b864、FUN_0001a79c、FUN_0002dd80，使用字符串 "%0nllxc"，并访问全局量 DAT_000d9248，按多分支选择处理路径。
// 名称：FUN_0003101c
// 地址：0x3101c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0003101c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  byte *local_3c;
  uint local_38;
  int iStack_34;
  uint local_30 [3];

  local_48 = "3";
  local_4c = 0;
  DAT_000d9248 = 0x20;
  FUN_0008b908(0xd9256,"%0nllxc");
  DAT_000d9238 = FUN_0002b6c0 + 1;
  DAT_000d9258._3_1_ = 0x6f;
  DAT_000d9258._0_1_ = 0x37;
  iVar1 = FUN_000911ba(param_2,"A:N:abcdfhij:lot:*vxsS:w:+:","skip-bytes",&local_3c,&local_40,
                       &local_44,&local_4c,&local_48,&DAT_000d9248);
  iVar4 = DAT_000d91f4;
  if (iVar1 << 0x1f < 0) {
    uVar10 = (uint)*local_3c;
    puVar2 = (undefined *)FUN_0008b864(&DAT_000a973d,uVar10);
    if (puVar2 == (undefined *)0x0) {
      pcVar3 = "bad output address radix \'%c\' (must be [doxn])";
      goto LAB_00031092;
    }
    if (puVar2 == &UNK_000a9740) {
      DAT_000d9238 = FUN_000919e0 + 1;
    }
    DAT_000d9258._3_1_ = puVar2[5];
    DAT_000d9258._0_1_ = puVar2[8];
  }
  if (iVar1 << 0x1e < 0) {
    lVar13 = FUN_0001a79c(local_40,0,0xffffffff,0xffffffff,&DAT_000a2e3c);
  }
  else {
    lVar13 = 0;
  }
  if (iVar1 << 0x1d < 0) {
    FUN_0002dd80(&DAT_000b2978);
  }
  if (iVar1 << 0x1c < 0) {
    FUN_0002dd80(&DAT_000a9313);
  }
  if (iVar1 << 0x1b < 0) {
    FUN_0002dd80("c");
  }
  if (iVar1 << 0x1a < 0) {
    FUN_0002dd80(&DAT_000a9316);
  }
  if (iVar1 << 0x19 < 0) {
    FUN_0002dd80(&DAT_000a9319);
  }
  if (iVar1 << 0x18 < 0) {
    FUN_0002dd80(&DAT_000a931c);
  }
  if (iVar1 << 0x17 < 0) {
    FUN_0002dd80(&DAT_000a931f);
  }
  if (iVar1 << 0x16 < 0) {
    lVar14 = FUN_0001a79c(local_44,0,0xffffffff,0xffffffff,&DAT_000a2e3c);
  }
  else {
    lVar14 = 0;
  }
  if (iVar1 << 0x15 < 0) {
    FUN_0002dd80(&DAT_000a9322);
  }
  if (-1 < iVar1 << 0x14) goto LAB_00031146;
  puVar2 = &DAT_000a9325;
  while( true ) {
    FUN_0002dd80(puVar2);
LAB_00031146:
    if (local_4c == 0) break;
    puVar2 = (undefined *)FUN_00097846(&local_4c);
  }
  if (iVar1 << 0x11 < 0) {
    FUN_0002dd80(&DAT_000a931c);
  }
  if (iVar1 << 0x10 < 0) {
    FUN_0002dd80(&DAT_000a931f);
  }
  if (iVar1 << 0xf < 0) {
    DAT_000d922c = FUN_0001b2d0(local_48,0,0,0xffffffff,&DAT_000a2e3c);
  }
  piVar8 = (int *)(param_2 + iVar4 * 4);
  if (iVar1 << 0xd < 0) {
    iVar4 = *(int *)(param_2 + iVar4 * 4);
    if (iVar4 != 0) {
      if (piVar8[1] == 0) {
        iVar4 = FUN_0002ffb0(iVar4,local_30);
        if (iVar4 != 0) {
          piVar8 = piVar8 + 1;
          lVar14 = CONCAT44(local_30[1],local_30[0]);
        }
      }
      else {
        if (piVar8[2] == 0) {
          iVar4 = FUN_0002ffb0(iVar4,local_30);
          if ((iVar4 == 0) || (iVar4 = FUN_0002ffb0(piVar8[1],&local_38), iVar4 == 0)) {
            iVar4 = FUN_0002ffb0(piVar8[1],&local_38);
            lVar14 = CONCAT44(iStack_34,local_38);
            if (iVar4 == 0) {
              uVar10 = piVar8[1];
              pcVar3 = "invalid second argument \'%s\'";
LAB_00031092:
                    /* WARNING: Subroutine does not return */
              FUN_000974c8(pcVar3,uVar10);
            }
            piVar8[1] = 0;
            goto LAB_0003119e;
          }
          piVar8 = piVar8 + 2;
        }
        else {
          if (piVar8[3] != 0) {
            pcVar3 = "too many arguments";
            goto LAB_00031288;
          }
          iVar4 = FUN_0002ffb0(piVar8[1],local_30);
          if ((iVar4 == 0) || (iVar4 = FUN_0002ffb0(piVar8[2],&local_38), iVar4 == 0)) {
            pcVar3 = "the last two arguments must be offsets";
            goto LAB_00031288;
          }
          piVar8[1] = 0;
        }
        lVar14 = CONCAT44(local_30[1],local_30[0]);
        if (-1 < iStack_34) {
          if (DAT_000d9238 == FUN_000919e0 + 1) {
            DAT_000d9258._3_1_ = 0x6f;
            DAT_000d9258._0_1_ = 0x37;
            DAT_000d9238 = (code *)&LAB_00091c0e_1;
          }
          else {
            DAT_000d9238 = (code *)&UNK_0002d24d;
          }
          DAT_000d9240 = local_38 - local_30[0];
          DAT_000d9244 = (iStack_34 - local_30[1]) - (uint)(local_38 < local_30[0]);
          lVar14 = CONCAT44(local_30[1],local_30[0]);
        }
      }
    }
  }
LAB_0003119e:
  iVar4 = (int)((ulonglong)lVar14 >> 0x20);
  uVar10 = (uint)lVar14;
  if ((int)(DAT_000d9a98 << 0x1e) < 0) {
    lVar13 = lVar13 + lVar14;
    iVar7 = (int)((ulonglong)lVar13 >> 0x20);
    bVar12 = (uint)lVar13 < uVar10;
    if ((int)((iVar7 - iVar4) - (uint)bVar12) < 0 !=
        (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar12))) {
      pcVar3 = "SKIP + SIZE is too large";
LAB_00031288:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar3);
    }
  }
  else {
    lVar13 = 0;
  }
  iStack_5c = (int)((ulonglong)lVar13 >> 0x20);
  local_60 = (uint)lVar13;
  if (DAT_000d9230 == 0) {
    FUN_0002dd80(&DAT_000a9325);
  }
  DAT_000d924c = &DAT_000a2c28;
  if (*piVar8 != 0) {
    DAT_000d924c = piVar8;
  }
  FUN_0002d684();
  FUN_00030f5c(uVar10,iVar4);
  if (_DAT_000d9250 == 0) {
    return 1;
  }
  uVar10 = FUN_0002b638();
  if (iVar1 << 0xe < 0) {
    if ((DAT_000d9248 != 0) && (DAT_000d9248 == uVar10 * (DAT_000d9248 / uVar10)))
    goto LAB_0003135c;
    FUN_000974ac("warning: invalid width %u; using %d instead",DAT_000d9248,uVar10);
  }
  else if ((int)uVar10 < 0x10) {
    uVar10 = (0x10 / (int)uVar10) * uVar10;
  }
  DAT_000d9248 = uVar10;
LAB_0003135c:
  if ((DAT_000d9a98 & 0x10000) != 0) {
    uVar10 = DAT_000d922c;
    if (DAT_000d922c < 100) {
      uVar10 = 100;
    }
    uVar5 = FUN_00097610(uVar10);
LAB_0003137a:
    iVar4 = (int)((ulonglong)lVar14 >> 0x20);
    uVar11 = 0;
    if ((DAT_000d9a98 & 2) != 0) {
      iVar1 = iStack_5c - (uint)(local_60 < DAT_000d922c);
      bVar12 = (uint)lVar14 < local_60 - DAT_000d922c;
      if ((int)((iVar4 - iVar1) - (uint)bVar12) < 0 ==
          (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar12))) {
        FUN_0002d3f4();
        goto LAB_0003140e;
      }
      uVar11 = 0;
    }
    while( true ) {
      iVar4 = (int)((ulonglong)lVar14 >> 0x20);
      if (((int)(DAT_000d9a98 << 0x1e) < 0) &&
         (bVar12 = (uint)lVar14 < local_60,
         (int)((iVar4 - iStack_5c) - (uint)bVar12) < 0 ==
         (SBORROW4(iVar4,iStack_5c) != SBORROW4(iVar4 - iStack_5c,(uint)bVar12)))) break;
      if (uVar10 == uVar11) {
        uVar10 = uVar10 + (uVar10 >> 3);
        uVar5 = FUN_00097564(uVar5,uVar10);
      }
      while( true ) {
        if (_DAT_000d9250 == 0) goto LAB_0003140e;
        iVar4 = FUN_0009ce5c();
        if (iVar4 != -1) break;
        FUN_0002d3f4();
        FUN_0002d684();
      }
      lVar14 = lVar14 + 1;
      if (iVar4 == 0) break;
      if (0x5e < iVar4 - 0x20U) goto LAB_0003137a;
      *(char *)(uVar5 + uVar11) = (char)iVar4;
      uVar11 = uVar11 + 1;
    }
    if (DAT_000d922c <= uVar11) {
      iVar4 = (uint)lVar14 - uVar11;
      *(undefined1 *)(uVar5 + uVar11) = 0;
      pcVar3 = (char *)(uVar5 - 1);
      (*DAT_000d9238)(iVar4 + -1,
                      ((int)((ulonglong)lVar14 >> 0x20) - (uint)((uint)lVar14 < uVar11)) + -1 +
                      (uint)(iVar4 != 0),0x20);
      goto LAB_000313d8;
    }
    goto LAB_0003137a;
  }
  uVar5 = FUN_00097610(DAT_000d9248 << 1);
  local_30[0] = uVar5;
  local_30[1] = DAT_000d9248 + uVar5;
  uVar10 = 0;
  if ((DAT_000d9a98 & 2) == 0) {
    while( true ) {
      uVar11 = local_30[uVar10];
      FUN_00030f18(DAT_000d9248,uVar11,&local_38);
      if (local_38 < DAT_000d9248) break;
      uVar10 = uVar10 ^ 1;
      FUN_0002f1d4((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),local_38,local_30[uVar10],uVar11);
      lVar14 = lVar14 + (ulonglong)local_38;
    }
  }
  else {
    uVar10 = 0;
    while( true ) {
      iVar4 = (int)((ulonglong)lVar14 >> 0x20);
      uVar11 = (uint)lVar14;
      if ((int)((iVar4 - iStack_5c) - (uint)(uVar11 < local_60)) < 0 ==
          (SBORROW4(iVar4,iStack_5c) != SBORROW4(iVar4 - iStack_5c,(uint)(uVar11 < local_60))))
      break;
      local_58 = DAT_000d9248;
      uVar9 = local_30[uVar10];
      uVar6 = (uint)(lVar13 - lVar14);
      if ((int)((ulonglong)(lVar13 - lVar14) >> 0x20) < (int)(uint)(uVar6 < DAT_000d9248)) {
        local_58 = uVar6;
      }
      FUN_00030f18(local_58,uVar9,&local_38);
      if (local_38 < DAT_000d9248) goto LAB_000314e0;
      uVar10 = uVar10 ^ 1;
      FUN_0002f1d4(uVar11,iVar4,local_38,local_30[uVar10],uVar9);
      lVar14 = lVar14 + (ulonglong)local_38;
    }
    local_38 = 0;
  }
LAB_000314e0:
  uVar11 = local_38;
  if (local_38 != 0) {
    uVar6 = FUN_0002b638();
    iVar4 = uVar6 * (((uVar11 - 1) + uVar6) / uVar6);
    uVar6 = local_30[uVar10];
    FUN_0008b6e8(uVar6 + uVar11,0,iVar4 - uVar11);
    FUN_0002f1d4((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),iVar4,local_30[uVar10 ^ 1],uVar6);
    lVar14 = lVar14 + (ulonglong)local_38;
  }
  iVar4 = (int)((ulonglong)lVar14 >> 0x20);
  uVar10 = (uint)lVar14;
  (*DAT_000d9238)(uVar10,iVar4,10);
  if (((int)(DAT_000d9a98 << 0x1e) < 0) &&
     ((int)((iVar4 - iStack_5c) - (uint)(uVar10 < local_60)) < 0 ==
      (SBORROW4(iVar4,iStack_5c) != SBORROW4(iVar4 - iStack_5c,(uint)(uVar10 < local_60))))) {
    FUN_0002d3f4();
  }
LAB_0003140e:
  FUN_0008603c(uVar5);
  iVar4 = FUN_0009c61e(&DAT_000d9090);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("standard input");
  }
  return DAT_000d9228;
LAB_000313d8:
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != '\0') {
    switch(*pcVar3) {
    case '\a':
      puVar2 = &DAT_000a8949;
      break;
    case '\b':
      puVar2 = &DAT_000a892b;
      break;
    case '\t':
      puVar2 = &DAT_000a893f;
      break;
    case '\n':
      puVar2 = &DAT_000a8935;
      break;
    case '\v':
      puVar2 = &DAT_000a8944;
      break;
    case '\f':
      puVar2 = &DAT_000a8930;
      break;
    case '\r':
      puVar2 = &DAT_000a893a;
      break;
    default:
      goto switchD_0003145c_default;
    }
    FUN_0009ca14(puVar2,&DAT_000d9120);
    goto LAB_000313d8;
  }
  goto code_r0x000313e0;
switchD_0003145c_default:
  FUN_0008f50c();
  goto LAB_000313d8;
code_r0x000313e0:
  FUN_0008f50c(10);
  goto LAB_0003137a;
}
