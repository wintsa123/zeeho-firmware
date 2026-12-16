// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、CARRY4、FUN_00258054、SBORROW4，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0025b670，按多分支选择处理路径。
// 名称：FUN_0025b10c
// 地址：0x25b10c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0025b10c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  uint local_a0;
  ushort local_9c;
  int local_90;
  uint local_80;
  uint local_7c;
  undefined1 auStack_78 [8];
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;

  iVar11 = param_2 * 0x10;
  iVar3 = param_3 * 0x10;
  piVar4 = *(int **)(param_1 + 0x568);
  iVar17 = *(int *)(param_1 + 0x1070) * iVar3 + iVar11;
  piVar6 = *(int **)(param_1 + 0x3b8);
  *(int *)(param_1 + 0xff0) = *piVar4 + iVar17;
  *(int *)(param_1 + 0x1030) = *piVar6 + iVar17;
  iVar17 = *(int *)(param_1 + 0x1074) * iVar3 + iVar11 >> 1;
  *(int *)(param_1 + 0xff4) = piVar4[1] + iVar17;
  *(int *)(param_1 + 0x1034) = piVar6[1] + iVar17;
  uVar14 = *(uint *)(param_1 + 0x164c) + 1;
  *(int *)(param_1 + 0xff8) = piVar4[2] + iVar17;
  *(int *)(param_1 + 0x1038) = iVar17 + piVar6[2];
  if (1 < *(uint *)(param_1 + 0x164c)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->quarter_sample==0 || s->quarter_sample==1",
           "libavcodec/motion_est.c",0x386);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x2e0) != *(int *)(param_1 + 0x1070)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->linesize == c->stride","libavcodec/motion_est.c"
           ,0x387);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x2e4) != *(int *)(param_1 + 0x1074)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->uvlinesize == c->uvstride",
           "libavcodec/motion_est.c",0x388);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar8 = *(int *)(param_1 + 0xf48);
  iVar15 = *(int *)(param_1 + 0x790);
  iVar17 = *(int *)(param_1 + 0x794) >> 7;
  iVar9 = iVar15 >> 7;
  switch(*(undefined1 *)(iVar8 + 0xe8)) {
  case 1:
  case 4:
  case 6:
  case 10:
    iVar23 = iVar17;
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar23 = (iVar15 << 1) >> 7;
    break;
  case 3:
    iVar23 = iVar15 * 3 >> 8;
    break;
  case 5:
    iVar23 = 1;
    break;
  default:
    iVar23 = iVar9;
    break;
  case 0xb:
    iVar23 = (iVar15 << 2) >> 7;
  }
  uVar1 = *(undefined1 *)(iVar8 + 0xec);
  *(int *)(param_1 + 0xfb8) = iVar23;
  switch(uVar1) {
  case 1:
  case 4:
  case 6:
  case 10:
    iVar23 = iVar17;
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar23 = (iVar15 << 1) >> 7;
    break;
  case 3:
    iVar23 = iVar15 * 3 >> 8;
    break;
  case 5:
    iVar23 = 1;
    break;
  default:
    iVar23 = iVar9;
    break;
  case 0xb:
    iVar23 = (iVar15 << 2) >> 7;
  }
  uVar1 = *(undefined1 *)(iVar8 + 0xf0);
  *(int *)(param_1 + 0xfbc) = iVar23;
  switch(uVar1) {
  case 1:
  case 4:
  case 6:
  case 10:
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar17 = (iVar15 << 1) >> 7;
    break;
  case 3:
    iVar17 = iVar15 * 3 >> 8;
    break;
  case 5:
    iVar17 = 1;
    break;
  default:
    iVar17 = iVar9;
    break;
  case 0xb:
    iVar17 = (iVar15 << 2) >> 7;
  }
  uVar10 = *(uint *)(param_1 + 0xfc4) & 1;
  iVar9 = *(int *)(iVar8 + 0x114) >> uVar10 + 1;
  *(int *)(param_1 + 0xfc0) = iVar17;
  if (uVar10 == 0) {
    iVar17 = 0x800;
  }
  else {
    iVar17 = 0x400;
  }
  *(int *)(param_1 + 0x10a0) =
       *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *(int *)(param_1 + 0x109c);
  if (*(int *)(param_1 + 0x7e0) == 0) {
    if (*(int *)(param_1 + 0x26c) == 1) {
      if (iVar11 < 0x10) {
        iVar11 = 0;
      }
      else {
        iVar11 = -0xf;
      }
      if (iVar3 < 0x10) {
        iVar3 = 0;
      }
      else {
        iVar3 = -0xf;
      }
      if (param_2 < *(int *)(param_1 + 0x2c4) + -1) {
        iVar8 = 0xf;
      }
      else {
        iVar8 = 0;
      }
      iVar15 = 0;
      if (param_3 < *(int *)(param_1 + 0x2c8) + -1) {
        iVar15 = 0xf;
      }
    }
    else {
      iVar11 = param_2 * -0x10;
      iVar3 = param_3 * -0x10;
      iVar8 = *(int *)(param_1 + 0x2c4) * 0x10 + param_2 * -0x10 + -0x10;
      iVar15 = *(int *)(param_1 + 0x2c8) * 0x10 + param_3 * -0x10 + -0x10;
    }
  }
  else {
    iVar11 = param_2 * -0x10 + -0x10;
    iVar8 = *(int *)(param_1 + 600) + param_2 * -0x10;
    iVar3 = param_3 * -0x10 + -0x10;
    iVar15 = *(int *)(param_1 + 0x25c) + param_3 * -0x10;
  }
  uVar12 = *(undefined4 *)(param_1 + 0xff0);
  if (iVar9 == 0 || iVar17 < iVar9) {
    iVar9 = iVar17;
  }
  uVar18 = 0;
  iVar17 = -iVar9;
  *(undefined4 *)(param_1 + 0xf4c) = 0;
  if (iVar9 <= iVar8) {
    iVar8 = iVar9;
  }
  *(int *)(param_1 + 0xfdc) = iVar8;
  if (iVar15 <= iVar9) {
    iVar9 = iVar15;
  }
  *(int *)(param_1 + 0xfe4) = iVar9;
  if (iVar11 < iVar17) {
    iVar11 = iVar17;
  }
  *(int *)(param_1 + 0xfd8) = iVar11;
  if (iVar3 < iVar17) {
    iVar3 = iVar17;
  }
  *(int *)(param_1 + 0xfe0) = iVar3;
  iVar17 = (**(code **)(param_1 + 0xb60))(uVar12,*(int *)(param_1 + 0x2e0));
  iVar3 = (**(code **)(param_1 + 0xb64))(uVar12,*(undefined4 *)(param_1 + 0x2e0));
  *(char *)(*(int *)(param_1 + 0x2cc) * param_3 + *(int *)(param_1 + 0x6a4) + param_2) =
       (char)((uint)(iVar17 + 0x80) >> 8);
  iVar3 = iVar3 - ((uint)(iVar17 * iVar17) >> 8);
  iVar8 = iVar3 + 0x274;
  iVar11 = iVar3 + 500;
  uVar10 = *(uint *)(param_1 + 0x1080);
  iVar15 = *(int *)(param_1 + 0x1084);
  iVar9 = *(int *)(param_1 + 0xdc4);
  *(short *)(*(int *)(param_1 + 0x68c) + (*(int *)(param_1 + 0x2cc) * param_3 + param_2) * 2) =
       (short)((uint)iVar8 >> 8);
  *(uint *)(param_1 + 0x1080) = uVar10 + (iVar8 >> 8);
  *(uint *)(param_1 + 0x1084) = iVar15 + (iVar8 >> 0x1f) + (uint)CARRY4(uVar10,iVar8 >> 8);
  if (iVar9 - 5U < 2) {
    iVar8 = *(int *)(param_1 + 0x660);
    iVar15 = *(int *)(param_1 + 0x10c0) + 0x3fffffff;
    iVar9 = *(int *)(param_1 + 0xfdc) << (uVar14 & 0xff);
    local_70 = (int)*(short *)(iVar8 + iVar15 * 4);
    iStack_6c = (int)*(short *)(iVar8 + iVar15 * 4 + 2);
    if (iVar9 < local_70) {
      local_70 = iVar9;
    }
    if (*(int *)(param_1 + 0x16e0) == 0) {
      iVar9 = *(int *)(param_1 + 0x10c0) - *(int *)(param_1 + 0x2d0);
      iVar15 = iVar9 * 4;
      local_68 = (int)*(short *)(iVar8 + iVar9 * 4);
      iVar9 = iVar15 + 8;
      iVar23 = *(int *)(param_1 + 0xfe4) << (uVar14 & 0xff);
      local_64 = (int)*(short *)(iVar15 + iVar8 + 2);
      local_60 = (int)*(short *)(iVar8 + iVar9);
      local_5c = (int)*(short *)(iVar8 + iVar9 + 2);
      iVar9 = *(int *)(param_1 + 0xfd8) << (uVar14 & 0xff);
      if (iVar23 < local_64) {
        local_64 = iVar23;
      }
      if (local_60 < iVar9) {
        local_60 = iVar9;
      }
      if (iVar23 < local_5c) {
        local_5c = iVar23;
      }
      local_58 = local_68;
      if (local_68 < local_70) {
        if ((local_68 < local_60) && (local_58 = local_60, local_70 <= local_60)) {
          local_58 = local_70;
        }
      }
      else if ((local_60 < local_68) && (local_58 = local_60, local_60 < local_70)) {
        local_58 = local_70;
      }
      local_54 = local_64;
      if (local_64 < iStack_6c) {
        if ((local_64 < local_5c) && (local_54 = local_5c, iStack_6c <= local_5c)) {
          local_54 = iStack_6c;
        }
      }
      else if ((local_5c < local_64) && (local_54 = local_5c, local_5c < iStack_6c)) {
        local_54 = iStack_6c;
      }
      if (*(int *)(param_1 + 0x26c) != 2) goto LAB_0025b670;
      *(int *)(param_1 + 0xfe8) = local_58;
      *(int *)(param_1 + 0xfec) = local_54;
    }
    else {
LAB_0025b670:
      *(int *)(param_1 + 0xfe8) = local_70;
      *(int *)(param_1 + 0xfec) = iStack_6c;
    }
    uVar18 = FUN_00258054(param_1,&local_80,&local_7c,auStack_78,0,0,
                          *(undefined4 *)(param_1 + 0xd64),0x10000 >> (uVar14 & 0xff),0,0x10);
  }
  else {
    local_80 = 0;
    local_7c = 0;
  }
  uVar10 = (**(code **)(param_1 + 0x968))
                     (0,uVar12,local_7c * *(int *)(param_1 + 0x2e0) + local_80 +
                               *(int *)(param_1 + 0x1030),*(int *)(param_1 + 0x2e0),0x10);
  iVar8 = *(int *)(*(int *)(param_1 + 0xf48) + 0x128);
  uVar7 = *(uint *)(param_1 + 0x1078);
  iVar15 = *(int *)(param_1 + 0x107c);
  iVar9 = uVar10 + 0x80;
  *(short *)(*(int *)(param_1 + 0x694) + (*(int *)(param_1 + 0x2cc) * param_3 + param_2) * 2) =
       (short)((uint)iVar9 >> 8);
  *(uint *)(param_1 + 0x1078) = uVar7 + (iVar9 >> 8);
  *(uint *)(param_1 + 0x107c) = iVar15 + (iVar9 >> 0x1f) + (uint)CARRY4(uVar7,iVar9 >> 8);
  if (iVar8 < 1) {
    local_90 = (**(code **)(param_1 + 0x10a4))(param_1,&local_80,&local_7c,uVar18,0,0,0,0x10);
    uVar22 = local_7c;
    uVar7 = local_80;
    iVar9 = *(int *)(param_1 + 0xf48);
    if (*(int *)(iVar9 + 0xec) == *(int *)(iVar9 + 0xf0)) {
LAB_0025b924:
      iVar8 = *(int *)(param_1 + 0x28c);
      if (iVar8 << 0x1d < 0) {
        if (*(int *)(param_1 + 0xf4c) == 0) {
          bVar25 = SBORROW4(iVar11,0x3200);
          iVar9 = iVar3 + -0x300c;
          bVar24 = iVar11 == 0x3200;
          if (0x3200 < iVar11) {
            bVar25 = SBORROW4(uVar10,0xa00);
            iVar9 = uVar10 - 0xa00;
            bVar24 = uVar10 == 0xa00;
          }
          if (!bVar24 && iVar9 < 0 == bVar25) {
            iVar9 = FUN_00255720(param_1,local_80,local_7c,uVar14);
            if (iVar9 < local_90) {
              iVar8 = *(int *)(param_1 + 0x28c);
              local_9c = 4;
              local_90 = iVar9;
            }
            else {
              iVar8 = *(int *)(param_1 + 0x28c);
              local_9c = 2;
            }
            goto LAB_0025b6f4;
          }
          if (-1 < iVar8 << 2) goto LAB_0025bc80;
          local_9c = 2;
          goto LAB_0025b950;
        }
LAB_0025bc80:
        iVar9 = *(int *)(param_1 + 0xf48);
        local_9c = 2;
      }
      else {
LAB_0025b6f2:
        local_9c = 2;
LAB_0025b6f4:
        if ((iVar8 << 2 < 0) && (*(int *)(param_1 + 0xf4c) == 0)) {
LAB_0025b950:
          iVar9 = FUN_00256908(param_1,0,param_1 + 0xd7c,param_1 + 0xdac,local_80,local_7c);
          if (iVar9 < local_90) {
            local_9c = 0x100;
            local_90 = iVar9;
          }
        }
        iVar9 = *(int *)(param_1 + 0xf48);
      }
    }
    else {
      if (*(int *)(param_1 + 0xf4c) == 0) {
        uVar5 = *(uint *)(param_1 + 0xfcc) & 1;
        iVar9 = uVar5 + 1;
        uVar5 = uVar5 * 2 + 1;
        iVar16 = *(int *)(param_1 + 0x10a0);
        iVar8 = *(int *)(param_1 + 0xfc0);
        iVar15 = *(int *)(param_1 + 0xfe8);
        iVar23 = *(int *)(param_1 + 0xfec);
        local_90 = FUN_0024f724(param_1,(int)local_80 >> iVar9,(int)local_7c >> iVar9,
                                uVar5 & local_80,local_7c & uVar5,0,0x10,0,0,
                                *(undefined4 *)(param_1 + 0xae8),*(undefined4 *)(param_1 + 0xaec),
                                *(uint *)(param_1 + 0xfcc));
        if (uVar7 != 0 || uVar22 != 0) {
          local_90 = iVar8 * ((uint)*(byte *)(iVar16 + (uVar7 - iVar15)) +
                             (uint)*(byte *)(iVar16 + (uVar22 - iVar23))) + local_90;
        }
        goto LAB_0025b924;
      }
      iVar8 = *(int *)(param_1 + 0x28c);
      if (-1 < iVar8 << 0x1d) goto LAB_0025b6f2;
      local_9c = 2;
    }
    iVar23 = *(int *)(param_1 + 0x2cc);
    iVar8 = *(int *)(param_1 + 0xd64);
    iVar15 = *(int *)(param_1 + 0x10b0) * iVar23 + *(int *)(param_1 + 0x10ac);
    uVar2 = (undefined2)local_7c;
    *(undefined2 *)(iVar8 + iVar15 * 4) = (undefined2)local_80;
    *(undefined2 *)(iVar8 + iVar15 * 4 + 2) = uVar2;
    if (local_9c != 4) {
      iVar15 = *(int *)(param_1 + 0x660);
      iVar20 = *(int *)(param_1 + 0x10c0);
      iVar8 = *(int *)(param_1 + 0x2d0) + iVar20;
      *(undefined2 *)(iVar15 + iVar20 * 4) = (undefined2)local_80;
      iVar21 = iVar8 * 4;
      iVar19 = iVar20 * 4 + 4;
      iVar16 = iVar21 + 4;
      *(undefined2 *)(iVar15 + iVar20 * 4 + 2) = uVar2;
      *(undefined2 *)(iVar15 + iVar19) = (undefined2)local_80;
      *(undefined2 *)(iVar15 + iVar19 + 2) = uVar2;
      *(undefined2 *)(iVar15 + iVar8 * 4) = (undefined2)local_80;
      *(undefined2 *)(iVar21 + iVar15 + 2) = uVar2;
      *(undefined2 *)(iVar15 + iVar16) = (undefined2)local_80;
      *(undefined2 *)(iVar15 + iVar16 + 2) = uVar2;
    }
    if (*(char *)(iVar9 + 0xf0) != '\x01') {
      iVar3 = *(int *)(param_1 + 0xf90);
      iVar17 = (iVar17 + 0x80 >> 8) * 0x1010101;
      iVar9 = 0;
      do {
        *(int *)(iVar3 + *(int *)(param_1 + 0x2e0) * iVar9) = iVar17;
        *(int *)(*(int *)(param_1 + 0x2e0) * iVar9 + iVar3 + 4) = iVar17;
        *(int *)(*(int *)(param_1 + 0x2e0) * iVar9 + iVar3 + 8) = iVar17;
        iVar8 = *(int *)(param_1 + 0x2e0) * iVar9;
        iVar9 = iVar9 + 1;
        *(int *)(iVar8 + iVar3 + 0xc) = iVar17;
      } while (iVar9 != 0x10);
      iVar3 = (**(code **)(param_1 + 0xae8))
                        (param_1,iVar3,uVar12,*(undefined4 *)(param_1 + 0x2e0),0x10);
      iVar23 = *(int *)(param_1 + 0x2cc);
    }
    iVar17 = iVar23 * param_3 + param_2;
    if (iVar3 + *(int *)(param_1 + 0xfc0) * 0x10 < local_90) {
      local_9c = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar17 * 4) = 1;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar17 * 4) = 0;
    }
    uVar14 = *(uint *)(param_1 + 0x794) >> 7;
    iVar3 = uVar14 * 0x14 + iVar11;
    uVar14 = (uVar14 * 100 + iVar11) - 500;
    if (uVar14 <= uVar10) {
      uVar10 = uVar14;
    }
    uVar14 = iVar3 - 500;
    if (uVar10 < 0xff) {
      uVar7 = (int)((byte)(&DAT_0045de89)[uVar10] - 1) >> 4;
      if (uVar14 < 0xff) goto LAB_0025bb94;
LAB_0025b876:
      if (uVar14 < 0x1000) {
        uVar10 = (uint)((byte)(&DAT_0045de88)[uVar14 >> 4] >> 2);
      }
      else if (uVar14 < 0x4000) {
        uVar10 = (uint)((byte)(&DAT_0045de88)[uVar14 >> 6] >> 1);
      }
      else if (uVar14 < 0x10000) {
        uVar10 = (uint)(byte)(&DAT_0045de88)[uVar14 >> 8];
      }
      else {
        uVar10 = 0x1f - LZCOUNT(uVar14 >> 0x10 | 1) >> 1;
        uVar22 = uVar14 >> (uVar10 + 2 & 0xff);
        uVar10 = (int)((ulonglong)uVar22 *
                       (ulonglong)
                       *(uint *)(&DAT_0045df88 +
                                (uint)(byte)(&DAT_0045de88)[uVar22 >> (uVar10 + 8 & 0xff)] * 4) >>
                      0x20) +
                 ((uint)(byte)(&DAT_0045de88)[uVar22 >> (uVar10 + 8 & 0xff)] << (uVar10 & 0xff));
      }
      if (uVar14 < uVar10 * uVar10) {
        uVar10 = uVar10 - 1;
      }
    }
    else {
      if (uVar10 < 0x1000) {
        uVar7 = (uint)((byte)(&DAT_0045de88)[uVar10 >> 4] >> 2);
      }
      else if (uVar10 < 0x4000) {
        uVar7 = (uint)((byte)(&DAT_0045de88)[uVar10 >> 6] >> 1);
      }
      else if (uVar10 < 0x10000) {
        uVar7 = (uint)(byte)(&DAT_0045de88)[uVar10 >> 8];
      }
      else {
        uVar7 = 0x1f - LZCOUNT(uVar10 >> 0x10 | 1) >> 1;
        uVar22 = uVar10 >> (uVar7 + 2 & 0xff);
        uVar7 = ((uint)(byte)(&DAT_0045de88)[uVar22 >> (uVar7 + 8 & 0xff)] << (uVar7 & 0xff)) +
                (int)((ulonglong)uVar22 *
                      (ulonglong)
                      *(uint *)(&DAT_0045df88 +
                               (uint)(byte)(&DAT_0045de88)[uVar22 >> (uVar7 + 8 & 0xff)] * 4) >>
                     0x20);
      }
      if (uVar10 < uVar7 * uVar7) {
        uVar7 = uVar7 - 1;
      }
      if (0xfe < uVar14) goto LAB_0025b876;
LAB_0025bb94:
      uVar10 = (int)((byte)(&DAT_0045dc95)[iVar3] - 1) >> 4;
    }
    iVar3 = *(int *)(param_1 + 0x2cc);
    *(uint *)(param_1 + 0x1088) = (uVar7 + *(int *)(param_1 + 0x1088)) - uVar10;
    goto LAB_0025b562;
  }
  uVar7 = *(uint *)(param_1 + 0x794) >> 7;
  iVar17 = uVar7 * 0x14 + iVar11;
  uVar7 = (uVar7 * 100 + iVar11) - 500;
  uVar22 = iVar17 - 500;
  if (uVar10 <= uVar7) {
    uVar7 = uVar10;
  }
  if (uVar7 < 0xff) {
    uVar5 = (int)((byte)(&DAT_0045de89)[uVar7] - 1) >> 4;
    if (0xfe < uVar22) goto LAB_0025b992;
LAB_0025b438:
    uVar7 = (int)((byte)(&DAT_0045dc95)[iVar17] - 1) >> 4;
  }
  else {
    if (uVar7 < 0x1000) {
      uVar5 = (uint)((byte)(&DAT_0045de88)[uVar7 >> 4] >> 2);
    }
    else if (uVar7 < 0x4000) {
      uVar5 = (uint)((byte)(&DAT_0045de88)[uVar7 >> 6] >> 1);
    }
    else if (uVar7 < 0x10000) {
      uVar5 = (uint)(byte)(&DAT_0045de88)[uVar7 >> 8];
    }
    else {
      uVar5 = 0x1f - LZCOUNT(uVar7 >> 0x10 | 1) >> 1;
      uVar13 = uVar7 >> (uVar5 + 2 & 0xff);
      uVar5 = (int)((ulonglong)uVar13 *
                    (ulonglong)
                    *(uint *)(&DAT_0045df88 +
                             (uint)(byte)(&DAT_0045de88)[uVar13 >> (uVar5 + 8 & 0xff)] * 4) >> 0x20)
              + ((uint)(byte)(&DAT_0045de88)[uVar13 >> (uVar5 + 8 & 0xff)] << (uVar5 & 0xff));
    }
    if (uVar7 < uVar5 * uVar5) {
      uVar5 = uVar5 - 1;
    }
    if (uVar22 < 0xff) goto LAB_0025b438;
LAB_0025b992:
    if (uVar22 < 0x1000) {
      uVar7 = (uint)((byte)(&DAT_0045de88)[uVar22 >> 4] >> 2);
    }
    else if (uVar22 < 0x4000) {
      uVar7 = (uint)((byte)(&DAT_0045de88)[uVar22 >> 6] >> 1);
    }
    else if (uVar22 < 0x10000) {
      uVar7 = (uint)(byte)(&DAT_0045de88)[uVar22 >> 8];
    }
    else {
      uVar13 = 0x1f - LZCOUNT(uVar22 >> 0x10 | 1) >> 1;
      uVar7 = uVar22 >> (uVar13 + 2 & 0xff);
      uVar7 = ((uint)(byte)(&DAT_0045de88)[uVar7 >> (uVar13 + 8 & 0xff)] << (uVar13 & 0xff)) +
              (int)((ulonglong)uVar7 *
                    (ulonglong)
                    *(uint *)(&DAT_0045df88 +
                             (uint)(byte)(&DAT_0045de88)[uVar7 >> (uVar13 + 8 & 0xff)] * 4) >> 0x20)
      ;
    }
    if (uVar22 < uVar7 * uVar7) {
      uVar7 = uVar7 - 1;
    }
  }
  *(uint *)(param_1 + 0x1088) = (uVar5 + *(int *)(param_1 + 0x1088)) - uVar7;
  local_9c = (ushort)(iVar11 < (int)((uVar10 + 0x6400) * 2));
  if (((int)uVar10 < (iVar3 + 0x65f4) * 2) || (0x18 < *(int *)(param_1 + 0x788))) {
    (**(code **)(param_1 + 0x10a4))(param_1,&local_80,&local_7c,uVar18,0,0,0,0x10);
    uVar7 = local_80;
    if (*(int *)(param_1 + 0x181c) << 0x1a < 0) {
      local_a0 = local_7c;
      if (local_80 == 0 && local_7c == 0) {
        local_a0 = 0;
        uVar7 = 0;
        local_9c = local_9c | 2;
      }
      else {
        local_9c = local_9c | 10;
      }
    }
    else {
      local_a0 = local_7c;
      local_9c = local_9c | 2;
    }
  }
  else {
    uVar7 = local_80 << (uVar14 & 0xff);
    local_a0 = local_7c << (uVar14 & 0xff);
    local_80 = uVar7;
    local_7c = local_a0;
  }
  uVar22 = *(uint *)(param_1 + 0x28c);
  if (((uVar22 & 4) == 0) || (*(int *)(param_1 + 0xf4c) != 0)) {
LAB_0025b4c8:
    uVar2 = (undefined2)uVar7;
    iVar3 = *(int *)(param_1 + 0x2cc);
    iVar15 = *(int *)(param_1 + 0x10c0);
    iVar23 = *(int *)(param_1 + 0x10b0) * iVar3 + *(int *)(param_1 + 0x10ac);
    iVar11 = *(int *)(param_1 + 0x2d0) + iVar15;
    iVar17 = iVar15 * 4 + 4;
    iVar9 = *(int *)(param_1 + 0x660);
    iVar8 = *(int *)(param_1 + 0xd64);
    *(undefined2 *)(*(int *)(param_1 + 0xd64) + iVar23 * 4) = uVar2;
    *(undefined2 *)(iVar8 + iVar23 * 4 + 2) = (undefined2)local_a0;
    *(undefined2 *)(iVar9 + iVar15 * 4) = uVar2;
    *(undefined2 *)(iVar15 * 4 + iVar9 + 2) = (undefined2)local_a0;
    iVar8 = iVar11 * 4;
    iVar15 = iVar8 + 4;
    *(undefined2 *)(iVar9 + iVar17) = uVar2;
    *(undefined2 *)(iVar9 + iVar17 + 2) = (undefined2)local_a0;
    *(undefined2 *)(iVar9 + iVar11 * 4) = uVar2;
    *(undefined2 *)(iVar8 + iVar9 + 2) = (undefined2)local_a0;
    *(undefined2 *)(iVar9 + iVar15) = uVar2;
    *(undefined2 *)(iVar9 + iVar15 + 2) = (undefined2)local_a0;
  }
  else {
    bVar25 = SBORROW4(iVar11,0x3200);
    iVar3 = iVar3 + -0x300c;
    bVar24 = iVar11 == 0x3200;
    if (0x3200 < iVar11) {
      bVar25 = SBORROW4(uVar10,0xa00);
      iVar3 = uVar10 - 0xa00;
      bVar24 = uVar10 == 0xa00;
    }
    if (bVar24 || iVar3 < 0 != bVar25) goto LAB_0025b4c8;
    iVar17 = FUN_00255720(param_1,uVar7,local_a0,uVar14);
    iVar11 = *(int *)(param_1 + 0xd64);
    uVar22 = *(uint *)(param_1 + 0x28c);
    iVar3 = *(int *)(param_1 + 0x2cc);
    if (iVar17 != 0x7fffffff) {
      local_9c = local_9c | 4;
    }
    iVar17 = *(int *)(param_1 + 0x10b0) * iVar3 + *(int *)(param_1 + 0x10ac);
    local_a0 = local_7c;
    *(short *)(iVar11 + iVar17 * 4) = (short)local_80;
    *(short *)(iVar11 + iVar17 * 4 + 2) = (short)local_7c;
    uVar7 = local_80;
  }
  if (((uVar22 & 0x20000000) != 0) && (*(int *)(param_1 + 0xf4c) == 0)) {
    iVar3 = FUN_00256908(param_1,0,param_1 + 0xd7c,param_1 + 0xdac,uVar7,local_a0);
    if (iVar3 == 0x7fffffff) {
      iVar3 = *(int *)(param_1 + 0x2cc);
    }
    else {
      local_9c = local_9c | 0x100;
      iVar3 = *(int *)(param_1 + 0x2cc);
    }
  }
LAB_0025b562:
  *(ushort *)(*(int *)(param_1 + 0x10bc) + (iVar3 * param_3 + param_2) * 2) = local_9c;
  return;
}
