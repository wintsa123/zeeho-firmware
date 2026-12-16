// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、_gfortran_generate_error、FUN_00093d18、FUN_00093930，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093dd4
// 地址：0x93dd4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00093dd4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 0x9c);
  if (*(int *)(iVar4 + 0x2c) == 3) {
    uVar2 = (**(code **)(**(int **)(iVar4 + 4) + 4))();
    if (-1 < (int)uVar2) {
      iVar4 = *(int *)(param_1 + 0x9c);
      uVar6 = *(uint *)(iVar4 + 0xa8);
      *(uint *)(iVar4 + 0xa8) = uVar6 + uVar2;
      *(uint *)(iVar4 + 0xac) =
           *(int *)(iVar4 + 0xac) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2);
      return 1;
    }
  }
  else if (*(int *)(iVar4 + 0x2c) == 1) {
    if (*(int *)(iVar4 + 0xa4) < (int)(uint)(*(uint *)(iVar4 + 0xa0) < param_3)) {
      _gfortran_generate_error(param_1,0x1397,0,iVar4,param_4);
      return 0;
    }
    if (param_2 == 0 && param_3 == 0) {
      return 1;
    }
    uVar2 = (**(code **)(**(int **)(iVar4 + 4) + 4))();
    if (-1 < (int)uVar2) {
      iVar4 = *(int *)(param_1 + 0x9c);
      uVar3 = *(uint *)(iVar4 + 0xa8);
      uVar6 = *(uint *)(iVar4 + 0xa0);
      *(uint *)(iVar4 + 0xa8) = uVar3 + uVar2;
      *(uint *)(iVar4 + 0xac) =
           *(int *)(iVar4 + 0xac) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      *(uint *)(iVar4 + 0xa0) = uVar6 - uVar2;
      *(uint *)(iVar4 + 0xa4) =
           (*(int *)(iVar4 + 0xa4) - ((int)uVar2 >> 0x1f)) - (uint)(uVar6 < uVar2);
      return 1;
    }
  }
  else {
    bVar1 = false;
    uVar2 = param_3;
    if (*(int *)(iVar4 + 0x54) != 0) {
      uVar2 = *(uint *)(iVar4 + 0xa0);
      if (*(int *)(iVar4 + 0xa4) < (int)(uint)(uVar2 < param_3)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        uVar2 = param_3;
      }
    }
    uVar6 = 0;
    while( true ) {
      uVar5 = *(uint *)(iVar4 + 0xb8);
      iVar7 = **(int **)(iVar4 + 4);
      uVar3 = uVar2;
      if (uVar5 <= uVar2) {
        uVar3 = uVar5;
      }
      *(uint *)(iVar4 + 0xb8) = uVar5 - uVar3;
      *(uint *)(iVar4 + 0xbc) =
           (*(int *)(iVar4 + 0xbc) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
      uVar3 = (**(code **)(iVar7 + 4))(*(int **)(iVar4 + 4),param_2 + uVar6);
      uVar6 = uVar6 + uVar3;
      if ((int)uVar3 < 0) break;
      iVar4 = *(int *)(param_1 + 0x9c);
      uVar5 = *(uint *)(iVar4 + 0xa8);
      uVar2 = uVar2 - uVar3;
      *(uint *)(iVar4 + 0xa8) = uVar5 + uVar3;
      *(uint *)(iVar4 + 0xac) =
           *(int *)(iVar4 + 0xac) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
      if (uVar2 == 0) {
        iVar7 = (*(int *)(iVar4 + 0xa4) - ((int)uVar6 >> 0x1f)) -
                (uint)(*(uint *)(iVar4 + 0xa0) < uVar6);
        *(uint *)(iVar4 + 0xa0) = *(uint *)(iVar4 + 0xa0) - uVar6;
        *(int *)(iVar4 + 0xa4) = iVar7;
        if (bVar1) {
          _gfortran_generate_error(param_1,0x1398,0,iVar7,param_4);
          return 0;
        }
        return 1;
      }
      FUN_00093d18(param_1,1);
      FUN_00093930(param_1,1);
      iVar4 = *(int *)(param_1 + 0x9c);
    }
  }
  _gfortran_generate_error(param_1,5000,0);
  return 0;
}
