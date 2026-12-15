// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_0005fcac、FUN_0009a184、FUN_0009a1c8、FUN_0005ee88，操作全局量 LAB_00060568、LAB_00060576，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005fdbc
// 地址：0x5fdbc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005fdbc(undefined4 *param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;

  param_1[0xc] = 0xff;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  param_1[0x13] = 0;
  uVar8 = (uint)*(byte *)((int)param_1 + 0x3a);
  if (param_2 != (uint *)0x0) {
    uVar10 = param_2[1];
    if (uVar10 + 1 < 0x20) {
      param_2[1] = uVar10 + 1;
      *param_2 = uVar8 & 1 | *param_2 << 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,
                   (uVar8 & 1) >> (uVar10 - 0x1f & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
      *param_2 = uVar8 & 1;
      param_2[1] = uVar10 - 0x1f;
    }
    param_1[0x13] = param_1[0x13] + 1;
    if (*(char *)((int)param_1 + 0x3a) == '\x01') {
      uVar8 = param_2[1];
      bVar1 = *(byte *)((int)param_1 + 0x3b);
      if (uVar8 + 1 < 0x20) {
        param_2[1] = uVar8 + 1;
        *param_2 = bVar1 & 1 | *param_2 << 1;
        iVar3 = param_1[0x13];
        cVar2 = *(char *)((int)param_1 + 0x3b);
      }
      else {
        uVar10 = bVar1 & 1;
        FUN_00099f5c(param_2 + 2,uVar10 >> (uVar8 - 0x1f & 0xff) | *param_2 << (0x20 - uVar8 & 0xff)
                     ,0x20);
        *param_2 = uVar10;
        param_2[1] = uVar8 - 0x1f;
        iVar3 = param_1[0x13];
        cVar2 = *(char *)((int)param_1 + 0x3b);
      }
      param_1[0x13] = iVar3 + 1;
      if (cVar2 != '\0') {
        return 0;
      }
      if (*(char *)((int)param_1 + 0x3a) == '\x01') goto LAB_00060568;
      goto LAB_00060576;
    }
    if (*(char *)((int)param_1 + 0x3b) != '\0') {
      return 0;
    }
    uVar8 = 0;
    if (*(char *)((int)param_1 + 0x3f) != '\0') {
      uVar8 = 1;
    }
LAB_0005fe58:
    uVar10 = param_2[1];
    uVar11 = uVar10 + 1;
    if (uVar11 < 0x20) {
      param_2[1] = uVar11;
      uVar8 = uVar8 | *param_2 << 1;
      *param_2 = uVar8;
    }
    else {
      uVar11 = uVar10 - 0x1f;
      FUN_00099f5c(param_2 + 2,uVar8 >> (uVar11 & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
      *param_2 = uVar8;
      param_2[1] = uVar11;
    }
    uVar13 = uVar11 + 6;
    uVar10 = *(byte *)((int)param_1 + 0x41) - 1;
    if (uVar13 < 0x20) {
      param_2[1] = uVar13;
      uVar10 = uVar10 & 0x3f | uVar8 << 6;
      *param_2 = uVar10;
    }
    else {
      uVar13 = uVar11 - 0x1a;
      uVar10 = uVar10 & 0x3f;
      FUN_00099f5c(param_2 + 2,uVar10 >> (uVar13 & 0xff) | uVar8 << (0x20 - uVar11 & 0xff),0x20);
      *param_2 = uVar10;
      param_2[1] = uVar13;
    }
    bVar1 = *(byte *)(param_1 + 0xf);
    if (uVar13 + 4 < 0x20) {
      param_2[1] = uVar13 + 4;
      *param_2 = bVar1 - 1 & 0xf | uVar10 << 4;
    }
    else {
      uVar8 = bVar1 - 1 & 0xf;
      FUN_00099f5c(param_2 + 2,uVar8 >> (uVar13 - 0x1c & 0xff) | uVar10 << (0x20 - uVar13 & 0xff),
                   0x20);
      *param_2 = uVar8;
      param_2[1] = uVar13 - 0x1c;
    }
    param_1[0x13] = param_1[0x13] + 0xb;
    if (*(char *)(param_1 + 0xf) != '\0') {
      uVar10 = param_2[1];
      uVar8 = *(byte *)((int)param_1 + 0x3d) - 1;
      if (uVar10 + 3 < 0x20) {
        param_2[1] = uVar10 + 3;
        *param_2 = uVar8 & 7 | *param_2 << 3;
      }
      else {
        uVar8 = uVar8 & 7;
        FUN_00099f5c(param_2 + 2,
                     uVar8 >> (uVar10 - 0x1d & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
        *param_2 = uVar8;
        param_2[1] = uVar10 - 0x1d;
      }
      piVar12 = (int *)param_1[7];
      param_1[6] = 0xffffffff;
      param_1[0x13] = param_1[0x13] + 3;
      if (piVar12 != (int *)0x0) goto LAB_0005ff10;
    }
    goto LAB_000601e2;
  }
  param_1[0x13] = 1;
  if (uVar8 == 1) {
    param_1[0x13] = 2;
LAB_00060568:
    iVar3 = FUN_0005fcac(param_2,param_1[0xc]);
    param_1[0x13] = param_1[0x13] + iVar3;
LAB_00060576:
    uVar8 = (uint)(*(char *)((int)param_1 + 0x3f) != '\0');
    if (param_2 != (uint *)0x0) goto LAB_0005fe58;
  }
  iVar3 = param_1[0x13];
  iVar4 = iVar3 + 0xb;
  param_1[0x13] = iVar4;
  if (*(char *)(param_1 + 0xf) != '\0') {
    iVar4 = iVar3 + 0xe;
    param_1[6] = 0xffffffff;
    piVar12 = (int *)param_1[7];
    param_1[0x13] = iVar4;
    if (piVar12 != (int *)0x0) {
LAB_0005ff10:
      if (param_2[9] == 0) {
        FUN_0009a184(param_2 + 2,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(param_2 + 2,*param_2);
      }
      puVar9 = param_2 + 2;
      *param_2 = 0;
      param_2[1] = 0;
      iVar3 = FUN_0009a1c8(puVar9);
      iVar4 = FUN_0005ee88(param_2,param_1[7],param_4);
      if (iVar4 != 0) {
        return 1;
      }
      if (*(char *)((int)param_1 + 0x3a) == '\x01') {
        iVar4 = FUN_0005fcac(param_2,0);
        if (param_2[9] == 0) {
          FUN_0009a184(puVar9,param_2[1],0);
          uVar8 = param_2[9];
LAB_00060380:
          *param_2 = 0;
          param_2[1] = 0;
          if (uVar8 != 0) goto LAB_0006024a;
          iVar6 = FUN_0009a1c8(puVar9);
          FUN_0009a1a4(puVar9,iVar6 - iVar3 & 7,(char)param_2[9]);
        }
        else {
          if (param_2[1] != 0) {
            FUN_00099f5c(puVar9,*param_2);
            uVar8 = param_2[9];
            goto LAB_00060380;
          }
          *param_2 = 0;
LAB_0006024a:
          iVar6 = FUN_0009a1c8(puVar9);
          FUN_00099f5c(puVar9,0,iVar3 - iVar6 & 7);
        }
        if (param_2[9] == 0) {
          FUN_0009a184(puVar9,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar9,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar6 = FUN_0009a1c8(puVar9);
        if (param_2[9] == 0) {
          FUN_0009a184(puVar9,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar9,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar5 = FUN_0009a1c8(puVar9);
        uVar10 = param_2[1];
        uVar11 = param_2[9];
        uVar8 = (iVar5 - iVar3) + uVar10;
        if (uVar8 < 0x20) {
          if (uVar11 != 0) {
LAB_000602b2:
            if (uVar10 != 0) {
              FUN_00099f5c(puVar9,*param_2,uVar10);
              uVar11 = param_2[9];
            }
            goto LAB_000602b8;
          }
          param_2[1] = uVar8;
          FUN_0009a184(puVar9,uVar8);
          *param_2 = 0;
          param_2[1] = 0;
        }
        else {
          if (uVar11 != 0) goto LAB_000602b2;
          FUN_0009a184(puVar9);
          uVar11 = param_2[9];
LAB_000602b8:
          *param_2 = 0;
          param_2[1] = 0;
          FUN_0009a184(puVar9,iVar5 - iVar3,uVar11 & 0xff);
        }
        FUN_0005fcac(param_2,iVar6 - (iVar4 + iVar3));
        iVar4 = FUN_0005ee88(param_2,param_1[7],param_4);
        if (iVar4 != 0) {
          return 1;
        }
        if (param_2[9] == 0) {
          FUN_0009a184(puVar9,param_2[1]);
          uVar8 = param_2[9];
LAB_000603bc:
          *param_2 = 0;
          param_2[1] = 0;
          if (uVar8 == 0) {
            iVar4 = FUN_0009a1c8(puVar9);
            FUN_0009a1a4(puVar9,iVar4 - iVar3 & 7,(char)param_2[9]);
            goto LAB_0005ff4e;
          }
        }
        else {
          if (param_2[1] != 0) {
            FUN_00099f5c(puVar9,*param_2);
            uVar8 = param_2[9];
            goto LAB_000603bc;
          }
          *param_2 = 0;
        }
        iVar4 = FUN_0009a1c8(puVar9);
        FUN_00099f5c(puVar9,0,iVar3 - iVar4 & 7);
        if (param_2[9] == 0) goto LAB_0006030c;
LAB_0005ff56:
        if (param_2[1] != 0) {
          FUN_00099f5c(puVar9,*param_2);
        }
      }
      else {
LAB_0005ff4e:
        if (param_2[9] != 0) goto LAB_0005ff56;
LAB_0006030c:
        FUN_0009a184(puVar9,param_2[1]);
      }
      *param_2 = 0;
      param_2[1] = 0;
      iVar4 = FUN_0009a1c8(puVar9);
      iVar6 = *piVar12;
      param_1[6] = 0;
      param_1[0x13] = (param_1[0x13] - iVar3) + iVar4;
      switch(iVar6) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 0x17:
      case 0x27:
      case 0x2a:
        uVar8 = param_2[1];
        *param_1 = 0;
        uVar10 = uVar8 + 3;
        if (uVar10 < 0x20) {
          param_2[1] = uVar10;
          uVar8 = *param_2 << 3;
          *param_2 = uVar8;
        }
        else {
          uVar10 = uVar8 - 0x1d;
          FUN_00099f5c(puVar9,*param_2 << (0x20 - uVar8 & 0xff),0x20);
          uVar8 = 0;
          *param_2 = 0;
          param_2[1] = uVar10;
        }
        if (uVar10 + 8 < 0x20) {
          param_2[1] = uVar10 + 8;
          *param_2 = param_3 & 0xff | uVar8 << 8;
        }
        else {
          FUN_00099f5c(puVar9,uVar8 << (0x20 - uVar10 & 0xff) |
                              (param_3 & 0xff) >> (uVar10 - 0x18 & 0xff),0x20);
          *param_2 = param_3 & 0xff;
          param_2[1] = uVar10 - 0x18;
        }
        param_1[0x13] = param_1[0x13] + 0xb;
        if (((*(char *)((int)param_1 + 0x3f) == '\0') && (*piVar12 == 0x14 || *piVar12 == 6)) &&
           ((*(uint *)param_1[6] & 0xffffffef) == 8)) {
          uVar8 = param_2[1];
          if (uVar8 + 6 < 0x20) {
            param_2[1] = uVar8 + 6;
            *param_2 = *param_2 << 6;
          }
          else {
            FUN_00099f5c(puVar9,*param_2 << (0x20 - uVar8 & 0xff),0x20);
            *param_2 = 0;
            param_2[1] = uVar8 - 0x1a;
          }
          param_1[0x13] = param_1[0x13] + 6;
        }
        break;
      default:
        return 0xc;
      case 7:
        *param_1 = 1;
        iVar3 = piVar12[10];
        uVar8 = ((int)(iVar3 + 7U) >> 3) - 0x14;
        if ((int)uVar8 < 0) {
          return 9;
        }
        uVar10 = param_2[1];
        uVar11 = uVar10 + 3;
        if (uVar11 < 0x20) {
          uVar10 = uVar10 + 0xc;
          param_2[1] = uVar11;
          uVar13 = *param_2 << 3 | 1;
          *param_2 = uVar13;
          if (0x1f < uVar10) goto LAB_000604a0;
LAB_000600d0:
          param_2[1] = uVar10;
          *param_2 = uVar8 & 0x1ff | uVar13 << 9;
        }
        else {
          uVar11 = uVar10 - 0x1d;
          uVar13 = 1;
          FUN_00099f5c(puVar9,1U >> (uVar11 & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
          uVar10 = uVar10 - 0x14;
          *param_2 = 1;
          param_2[1] = uVar11;
          if (uVar10 < 0x20) goto LAB_000600d0;
LAB_000604a0:
          FUN_00099f5c(puVar9,uVar13 << (0x20 - uVar11 & 0xff) |
                              (uVar8 & 0x1ff) >> (uVar11 - 0x17 & 0xff),0x20);
          *param_2 = uVar8 & 0x1ff;
          param_2[1] = uVar11 - 0x17;
        }
        param_1[1] = iVar3 + 7U & 0xfffffff8;
        param_1[0x13] = param_1[0x13] + 0xc;
        break;
      case 8:
        uVar8 = param_2[1];
        *param_1 = 4;
        if (uVar8 + 3 < 0x20) {
          param_2[1] = uVar8 + 3;
          *param_2 = *param_2 << 3 | 4;
        }
        else {
          FUN_00099f5c(puVar9,*param_2 << (0x20 - uVar8 & 0xff) | 4U >> (uVar8 - 0x1d & 0xff),0x20);
          *param_2 = 4;
          param_2[1] = uVar8 - 0x1d;
        }
        param_1[0x13] = param_1[0x13] + 3;
        uVar8 = 0;
        iVar3 = 0x9a;
        psVar7 = &DAT_000bb90e;
        while (iVar3 != piVar12[10]) {
          uVar8 = uVar8 + 1;
          if (uVar8 == 0x3e) {
            return 10;
          }
          iVar3 = (int)*psVar7;
          psVar7 = psVar7 + 1;
        }
        uVar10 = param_2[1];
        if (uVar10 + 6 < 0x20) {
          param_2[1] = uVar10 + 6;
          *param_2 = uVar8 & 0x3f | *param_2 << 6;
        }
        else {
          FUN_00099f5c(puVar9,*param_2 << (0x20 - uVar10 & 0xff) |
                              (uVar8 & 0x3f) >> (uVar10 - 0x1a & 0xff),0x20);
          *param_2 = uVar8 & 0x3f;
          param_2[1] = uVar10 - 0x1a;
        }
        param_1[0x13] = param_1[0x13] + 6;
        param_1[1] = piVar12[10];
        break;
      case 9:
        uVar8 = param_2[1];
        *param_1 = 6;
        if (uVar8 + 3 < 0x20) {
          param_2[1] = uVar8 + 3;
          *param_2 = *param_2 << 3 | 6;
        }
        else {
          FUN_00099f5c(puVar9,6U >> (uVar8 - 0x1d & 0xff) | *param_2 << (0x20 - uVar8 & 0xff),0x20);
          *param_2 = 6;
          param_2[1] = uVar8 - 0x1d;
        }
        param_1[0x13] = param_1[0x13] + 3;
        if (piVar12[10] == 0x28) {
          uVar8 = 0;
        }
        else {
          if (piVar12[10] != 0x50) {
            return 0xb;
          }
          uVar8 = 1;
        }
        uVar10 = param_2[1];
        if (uVar10 + 1 < 0x20) {
          param_2[1] = uVar10 + 1;
          *param_2 = uVar8 | *param_2 << 1;
        }
        else {
          FUN_00099f5c(puVar9,*param_2 << (0x20 - uVar10 & 0xff) | uVar8 >> (uVar10 - 0x1f & 0xff),
                       0x20);
          *param_2 = uVar8;
          param_2[1] = uVar10 - 0x1f;
        }
        param_1[0x13] = param_1[0x13] + 1;
        param_1[1] = piVar12[10];
      }
LAB_000601e2:
      uVar10 = param_2[1];
      bVar14 = *(char *)((int)param_1 + 0x49) != '\0';
      uVar8 = (uint)bVar14;
      if (uVar10 + 1 < 0x20) {
        param_2[1] = uVar10 + 1;
        *param_2 = uVar8 | *param_2 << 1;
      }
      else {
        FUN_00099f5c(param_2 + 2,
                     (uint)(byte)(bVar14 >> (uVar10 - 0x1f & 0xff)) |
                     *param_2 << (0x20 - uVar10 & 0xff),0x20);
        *param_2 = uVar8;
        param_2[1] = uVar10 - 0x1f;
      }
      param_1[0x13] = param_1[0x13] + 1;
      if (*(char *)((int)param_1 + 0x49) != '\0') {
        uVar8 = param_2[1];
        uVar10 = uVar8 + 1;
        if (uVar10 < 0x20) {
          param_2[1] = uVar10;
          uVar8 = *param_2 << 1;
          *param_2 = uVar8;
        }
        else {
          uVar10 = uVar8 - 0x1f;
          FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar8 & 0xff),0x20);
          uVar8 = 0;
          param_2[1] = uVar10;
          *param_2 = 0;
        }
        bVar1 = *(byte *)((int)param_1 + 0x49);
        if (uVar10 + 8 < 0x20) {
          param_2[1] = uVar10 + 8;
          *param_2 = (uint)bVar1 | uVar8 << 8;
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       (uint)(bVar1 >> (uVar10 - 0x18 & 0xff)) | uVar8 << (0x20 - uVar10 & 0xff),
                       0x20);
          *param_2 = (uint)bVar1;
          param_2[1] = uVar10 - 0x18;
        }
        param_1[0x13] = param_1[0x13] + 9;
      }
      uVar8 = param_2[1];
      if (uVar8 + 1 < 0x20) {
        param_2[1] = uVar8 + 1;
        *param_2 = *param_2 << 1;
        iVar3 = param_1[0x13];
      }
      else {
        FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar8 & 0xff),0x20);
        *param_2 = 0;
        param_2[1] = uVar8 - 0x1f;
        iVar3 = param_1[0x13];
      }
      goto LAB_0006052e;
    }
  }
  iVar3 = iVar4 + 1;
  param_1[0x13] = iVar3;
  if (*(char *)((int)param_1 + 0x49) != '\0') {
    iVar3 = iVar4 + 10;
  }
LAB_0006052e:
  param_1[0x13] = iVar3 + 1;
  return 0;
}
