// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152efb4、FUN_4152e44c、FUN_41530a3a、FUN_41530860、FUN_41531776，操作全局量 LAB_41531914、LAB_41531946，根据条件分支处理，包含循环遍历。
// 名称：FUN_41531808
// 地址：0x41531808
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41531808(undefined4 *param_1,int param_2,ushort *param_3,int *param_4,
                     undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  bool bVar12;

  uVar11 = *param_1;
  if ((param_2 == 0) || (iVar2 = FUN_4152efb4(param_1,param_3), iVar2 == 0)) {
    puVar9 = (ushort *)0x0;
    puVar10 = puVar9;
  }
  else {
    uVar3 = FUN_4152e44c(param_1,param_3);
    bVar12 = (int)(uVar3 << 0x17) < 0;
    if (bVar12) {
      puVar10 = (ushort *)(uVar3 << 8);
    }
    else {
      puVar10 = (ushort *)(uVar3 & 0xff);
    }
    puVar9 = param_3 + (uVar3 >> 9);
    if (bVar12) {
      puVar10 = (ushort *)((uint)puVar10 & 0xffff);
    }
  }
  if (param_4[1] == -1) {
    if (*param_4 < 4) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0xc;
    }
    FUN_41530a3a(uVar11,uVar5,1,0,0x106,-*param_4);
    param_4[1] = 3;
  }
  if (param_1[0x41] == 0) {
    iVar2 = 1;
  }
  else if ((*param_3 & 0xfc00) == 0xd800) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  do {
    iVar7 = param_4[2];
    iVar6 = *param_4;
    uVar1 = *param_3;
    iVar4 = iVar6 + -2;
    iVar8 = iVar7 * 2;
    *param_4 = iVar4;
    if ((puVar10 == (ushort *)0x0) || (puVar9 != param_3)) {
      *(ushort *)((int)param_4 + iVar8 + 0xc) = uVar1;
      *(undefined2 *)((int)param_4 + iVar8 + 0x10) = 0;
    }
    else {
      *(ushort *)((int)param_4 + iVar8 + 0xc) = (ushort)puVar10 | uVar1;
      *(ushort *)((int)param_4 + iVar8 + 0x10) = (ushort)puVar10;
    }
    iVar7 = iVar7 + 1;
    param_4[2] = iVar7;
    if (iVar7 < 2) {
      if (iVar4 == 0) goto LAB_41531914;
    }
    else {
      if (iVar4 < 4) {
        if (iVar4 < 2) goto LAB_41531914;
        uVar5 = 9;
      }
      else {
        uVar5 = 0xc;
      }
      FUN_41530a3a(uVar11,uVar5,param_4[1],0,0x106,2 - iVar6);
LAB_41531914:
      if (param_4[1] == 1) {
        iVar4 = 3;
      }
      else {
        iVar4 = 1;
      }
      param_4[1] = iVar4;
      if (param_4[2] == 1) {
        if ((short)param_4[4] != 0) {
          FUN_41530860(uVar11,0x1f,iVar4,0,iVar4,0,0x200,(short)param_4[4]);
        }
        uVar3 = (uint)(*(ushort *)(param_4 + 3) | *(ushort *)(param_4 + 4));
LAB_41531946:
        uVar5 = FUN_41531776(uVar11,1,param_4[1],0,0x200,uVar3);
        FUN_4152f22a(uVar11,param_5,uVar5);
      }
      else if (param_4[2] == 2) {
        if (param_4[4] != 0) {
          FUN_41530860(uVar11,0x1f,iVar4,0,iVar4,0,0x200,param_4[4]);
        }
        uVar3 = param_4[3] | param_4[4];
        goto LAB_41531946;
      }
      param_4[2] = 0;
    }
    if (iVar2 != 2) {
      return param_3 + 1;
    }
    iVar2 = 1;
    param_3 = param_3 + 1;
  } while( true );
}
