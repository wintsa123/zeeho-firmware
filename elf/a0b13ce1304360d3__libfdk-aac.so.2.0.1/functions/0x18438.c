// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005c360、FUN_00083e24、FUN_00099f5c、FUN_0009a184、FUN_0009a1a4，操作全局量 LAB_00018514、LAB_000185a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018438
// 地址：0x18438
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00018438(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int *param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_40;
  uint local_2c [2];

  local_2c[0] = 0;
  uVar2 = FUN_0005c360(*(undefined4 *)(param_1 + 0x14),0);
  uVar6 = *(uint *)(param_1 + 0x30);
  local_2c[0] = uVar2;
  if (((int)(uVar6 << 0x10) < 0) && ((uVar6 & 0x84110) != 0)) {
    iVar3 = *param_6 + param_6[1] + param_6[3] + param_6[0x10] + param_6[0x11] + param_6[0x12];
    if ((uVar6 & 0x100) != 0) {
      iVar9 = iVar3 + -1;
LAB_00018514:
      local_40 = 0;
      if ((uVar6 & 0x100) == 0) goto LAB_000185a4;
LAB_0001853c:
      uVar5 = 0;
      iVar4 = iVar9;
      if ((*(int *)(param_1 + (param_5 + 0x4a) * 4) == 0x11) &&
         (cVar1 = *(char *)(param_1 + param_5 + 0x6e8), uVar5 = (uint)(cVar1 == '\x03'),
         cVar1 == '\0')) {
        uVar5 = 1;
      }
      do {
        iVar9 = iVar4 + 1;
        iVar4 = FUN_00083e24(*(undefined4 *)(param_1 + 0x764),param_2,
                             *(undefined4 *)(param_1 + 0x770),*(undefined2 *)(param_1 + 0x774),
                             local_2c,0xffffffff,uVar6 & 0x10000,uVar5,iVar4,uVar6,param_1 + 0x34);
        uVar6 = local_2c[0];
        if (iVar4 != 0) {
          local_2c[0] = 0;
          uVar2 = uVar6;
          local_40 = iVar4;
        }
        if (iVar3 <= iVar9) {
          if (local_40 == 0) {
            uVar6 = *(uint *)(param_1 + 0x30);
            goto LAB_00018654;
          }
          if (local_40 != 5) {
            uVar6 = *(uint *)(param_1 + 0x30);
            *(undefined1 *)(param_1 + 0x2c) = 0;
            goto LAB_0001846a;
          }
          uVar6 = param_2[1];
          if (uVar2 < uVar6) {
            if (param_2[9] != 0) {
LAB_00018674:
              FUN_00099f5c(param_2 + 2,*param_2,uVar6);
              uVar5 = param_2[9];
              goto LAB_00018684;
            }
            param_2[1] = uVar6 - uVar2;
          }
          else {
            uVar5 = param_2[9];
            if (uVar5 == 0) {
              FUN_0009a184(param_2 + 2);
              uVar5 = param_2[9];
            }
            else if (uVar6 != 0) goto LAB_00018674;
LAB_00018684:
            *param_2 = 0;
            param_2[1] = 0;
            FUN_0009a1a4(param_2 + 2,uVar2,uVar5 & 0xff);
          }
          uVar8 = 0;
          uVar6 = *(uint *)(param_1 + 0x30);
          local_2c[0] = 0;
          goto LAB_0001847a;
        }
        uVar6 = *(uint *)(param_1 + 0x30);
        if ((uVar6 & 0x100) != 0) goto LAB_0001853c;
LAB_000185a4:
        uVar5 = *(uint *)(param_1 + 0x128 + iVar9 * 4);
        iVar4 = iVar9;
      } while( true );
    }
    if (0 < iVar3) {
      iVar9 = 0;
      goto LAB_00018514;
    }
LAB_00018654:
    *(undefined1 *)(param_1 + 0x768) = 1;
  }
LAB_0001846a:
  if ((int)local_2c[0] < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    if (((uVar6 & 0x4100) != 0) &&
       (((int)(uVar6 << 0xd) < 0 ||
        (uVar8 = 0, (*(uint *)(param_1 + param_5 * 4 + 0x34) & 0x10) != 0)))) {
      iVar3 = FUN_00067628(*(undefined4 *)(param_1 + 0xe14),param_2,local_2c,uVar6 & 0x100000);
      if (iVar3 == 0) {
        uVar6 = *(uint *)(param_1 + 0x30);
        uVar8 = 0;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x30);
        uVar8 = 0x4002;
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
    }
  }
LAB_0001847a:
  if (-1 < (int)(uVar6 << 0xc)) goto LAB_00018480;
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar10 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar2 = FUN_0009a1c8(puVar10);
  if (uVar2 == 0) {
    return uVar8;
  }
  uVar6 = param_2[1];
  local_2c[0] = uVar2;
  if (-1 < (int)uVar2) {
    uVar5 = param_2[9];
    if (uVar2 < uVar6) {
      if (uVar5 == 0) {
        param_2[1] = uVar6 - uVar2;
        uVar6 = *(uint *)(param_1 + 0x30);
        goto LAB_00018480;
      }
LAB_000185de:
      FUN_00099f5c(puVar10,*param_2,uVar6);
      uVar5 = param_2[9];
    }
    else if (uVar5 == 0) {
      FUN_0009a184(puVar10);
      uVar5 = param_2[9];
    }
    else if (uVar6 != 0) goto LAB_000185de;
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar10,uVar2,uVar5 & 0xff);
    uVar6 = *(uint *)(param_1 + 0x30);
    goto LAB_00018480;
  }
  uVar7 = uVar6 - uVar2;
  uVar5 = param_2[9];
  if (uVar7 < 0x20) {
    if (uVar5 == 0) {
      param_2[1] = uVar7;
      FUN_0009a184(puVar10,uVar7);
      *param_2 = 0;
      param_2[1] = 0;
      uVar6 = *(uint *)(param_1 + 0x30);
      goto LAB_00018480;
    }
LAB_000186c2:
    if (uVar6 != 0) {
      FUN_00099f5c(puVar10,*param_2,uVar6);
      uVar5 = param_2[9];
    }
  }
  else {
    if (uVar5 != 0) goto LAB_000186c2;
    FUN_0009a184(puVar10);
    uVar5 = param_2[9];
  }
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0009a184(puVar10,-uVar2,uVar5 & 0xff);
  uVar6 = *(uint *)(param_1 + 0x30);
LAB_00018480:
  if ((uVar6 & 0x84100) == 0) {
    do {
      if ((int)local_2c[0] < 8) {
        return uVar8;
      }
      iVar3 = FUN_00017bd8(param_1,param_2,local_2c,param_3,param_4,0);
      uVar8 = 0;
    } while (iVar3 == 0);
    uVar8 = 0x4002;
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  return uVar8;
}
