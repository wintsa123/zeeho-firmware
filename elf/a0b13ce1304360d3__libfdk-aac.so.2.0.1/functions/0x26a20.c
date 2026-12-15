// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000268bc、FUN_00026954、FUN_000268f8、FUN_000269c4，操作全局量 LAB_00026d64、LAB_00026c0c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00026a20
// 地址：0x26a20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026a20(short *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  short *psVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  ushort local_2c;
  undefined2 local_2a;
  undefined1 auStack_28 [2];
  short local_26;

  FUN_000a8b30(param_3,0x80);
  switch(param_2) {
  case 0xc:
    local_2c = param_1[1] & 0xf;
    if ((int)param_1[1] << 0x1b < 0) {
      local_2c = local_2c + 0x10;
    }
    FUN_000268bc(&local_2c,1,(int)(short)(*param_1 << 1),param_3);
    local_2c = param_1[3] & 0xf;
    if ((int)param_1[3] << 0x1b < 0) {
      local_2c = local_2c + 0x10;
    }
    FUN_000268bc(&local_2c,1,(int)(short)(param_1[2] * 2 + 1),param_3);
    break;
  case 0x10:
    iVar9 = 0;
    iVar10 = 1;
    if (*param_1 == 0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 3;
    }
    do {
      bVar12 = iVar11 != iVar9;
      sVar1 = (short)iVar9;
      iVar9 = iVar9 + 1;
      if (bVar12) {
        local_2c = param_1[iVar10] & 0xf;
        if ((int)param_1[iVar10] << 0x1b < 0) {
          local_2c = local_2c + 0x10;
        }
        FUN_000268bc(&local_2c,1,(int)sVar1,param_3);
        iVar10 = iVar10 + 1;
      }
    } while (iVar9 != 4);
    return;
  case 0x14:
    puVar6 = (ushort *)(param_1 + -1);
    iVar10 = 0;
    do {
      puVar6 = puVar6 + 1;
      sVar1 = (short)iVar10;
      local_2c = *puVar6 & 0xf;
      iVar10 = iVar10 + 1;
      if ((*puVar6 & 0x10) != 0) {
        local_2c = local_2c + 0x10;
      }
      FUN_000268bc(&local_2c,1,(int)sVar1,param_3);
    } while (iVar10 != 4);
    return;
  case 0x1c:
    iVar10 = 0;
    do {
      uVar7 = (uint)param_1[iVar10];
      uVar2 = (uVar7 & 0xff) >> 4;
      uVar8 = uVar7 & 0xf;
      if ((int)(uVar8 - uVar2) < 0) {
        if (-1 < (int)(uVar7 << 0x17)) goto LAB_00026d64;
        uVar2 = uVar2 + 0x10;
      }
      else if ((int)(uVar7 << 0x17) < 0) {
        uVar2 = uVar2 + 0x10;
LAB_00026d64:
        uVar8 = uVar8 + 0x10;
      }
      local_2c = (ushort)uVar2;
      local_2a = (undefined2)uVar8;
      FUN_000268bc(&local_2c,2,(short)iVar10,param_3);
      if (iVar10 != 0) {
        local_2c = param_1[2] & 0xf;
        if ((int)param_1[2] << 0x1b < 0) {
          local_2c = local_2c + 0x10;
        }
        FUN_000268bc(&local_2c,1,2,param_3);
        local_2c = param_1[3] & 0xf;
        if ((int)param_1[3] << 0x1b < 0) {
          local_2c = local_2c + 0x10;
        }
        FUN_000268bc(&local_2c,1,3,param_3);
        return;
      }
      iVar10 = 1;
    } while( true );
  case 0x24:
    param_1 = param_1 + -1;
    iVar10 = 0;
    do {
      param_1 = param_1 + 1;
      uVar7 = (uint)*param_1;
      sVar1 = (short)iVar10;
      uVar2 = (uVar7 & 0xff) >> 4;
      uVar8 = uVar7 & 0xf;
      if ((int)(uVar8 - uVar2) < 0) {
        if (-1 < (int)(uVar7 << 0x17)) goto LAB_00026c0c;
        uVar2 = uVar2 + 0x10;
      }
      else if ((int)(uVar7 << 0x17) < 0) {
        uVar2 = uVar2 + 0x10;
LAB_00026c0c:
        uVar8 = uVar8 + 0x10;
      }
      local_2c = (ushort)uVar2;
      iVar10 = iVar10 + 1;
      local_2a = (undefined2)uVar8;
      FUN_000268bc(&local_2c,2,(int)sVar1,param_3);
    } while (iVar10 != 4);
    break;
  case 0x2c:
    iVar10 = 2;
    FUN_00026954((int)*param_1,4,0,&local_2c);
    FUN_000268bc(&local_2c,3,0,param_3);
    FUN_00026954((int)param_1[1],4,0,&local_2c);
    FUN_000268bc(&local_2c,3,1,param_3);
    do {
      uVar7 = (uint)param_1[iVar10];
      uVar2 = (uVar7 & 0xff) >> 4;
      uVar8 = uVar7 & 0xf;
      if ((int)(uVar8 - uVar2) < 0) {
        if (-1 < (int)(uVar7 << 0x17)) goto LAB_00026c84;
        uVar2 = uVar2 + 0x10;
      }
      else if ((int)(uVar7 << 0x17) < 0) {
        uVar2 = uVar2 + 0x10;
LAB_00026c84:
        uVar8 = uVar8 + 0x10;
      }
      local_2c = (ushort)uVar2;
      local_2a = (undefined2)uVar8;
      FUN_000268bc(&local_2c,2,(short)iVar10,param_3);
      bVar12 = iVar10 == 3;
      iVar10 = 3;
      if (bVar12) {
        return;
      }
    } while( true );
  case 0x34:
    param_1 = param_1 + -1;
    iVar10 = 0;
    do {
      param_1 = param_1 + 1;
      FUN_00026954((int)*param_1,4,0,&local_2c);
      sVar1 = (short)iVar10;
      iVar10 = iVar10 + 1;
      FUN_000268bc(&local_2c,3,(int)sVar1,param_3);
    } while (iVar10 != 4);
    return;
  case 0x40:
    iVar10 = 0;
    psVar5 = param_1 + -1;
    do {
      sVar1 = (short)iVar10;
      uVar7 = (uint)psVar5[5];
      uVar8 = uVar7 + psVar5[1] * 0x4000;
      uVar2 = (uVar8 & 0xffff) >> 0xe;
      if (uVar2 == 2) {
        FUN_000268f8((int)uVar8 >> 7,3,0,&local_2c);
        FUN_000268f8(uVar8,3,8,auStack_28);
      }
      else if (uVar2 == 3) {
        FUN_00026954((int)uVar8 >> 4,3,0,&local_2c);
        uVar4 = (ushort)uVar8 & 7;
        if ((int)(uVar7 << 0x1c) < 0) {
          local_26 = uVar4 + 0x18;
        }
        else {
          local_26 = uVar4 + 8;
        }
      }
      else if (uVar2 == 1) {
        local_2c = (ushort)((uVar7 & 0x1fff) >> 10);
        if ((int)(uVar7 << 0x12) < 0) {
          local_2c = local_2c + 0x10;
        }
        FUN_00026954(uVar8,3,8,&local_2a);
      }
      else {
        uVar3 = 0;
        if ((uVar8 & 0x2000) != 0) {
          uVar3 = 8;
        }
        FUN_000269c4(uVar8,3,uVar3,&local_2c);
      }
      iVar10 = iVar10 + 1;
      FUN_000268bc(&local_2c,4,(int)sVar1,param_3);
      psVar5 = psVar5 + 1;
    } while (iVar10 != 4);
  }
  return;
}
