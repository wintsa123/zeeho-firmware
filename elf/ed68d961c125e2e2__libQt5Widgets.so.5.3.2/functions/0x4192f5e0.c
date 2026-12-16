// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192a758、FUN_4192f5d4、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f5e0
// 地址：0x4192f5e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f5e0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        puVar3 = (uint *)FUN_4192a758(puVar6,param_4,param_3,puVar6[1],param_4);
        uVar4 = puVar6[3];
        for (; (uint *)(uVar4 + param_2 * 8 + (int)puVar6) != puVar3; puVar3 = puVar3 + 2) {
          *puVar3 = *puVar3 & 0xfc000000;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_4192f5d4(param_3);
      iVar7 = *param_1;
      iVar5 = *(int *)(iVar7 + 0xc);
      puVar9 = (undefined4 *)(iVar7 + iVar5);
      puVar6[1] = param_2;
      iVar8 = *(int *)(iVar7 + 4);
      if (iVar8 < (int)param_2) {
        puVar1 = (undefined4 *)FUN_4192a758(iVar7);
      }
      else {
        puVar1 = (undefined4 *)(iVar5 + param_2 * 8 + iVar7);
      }
      uVar4 = puVar6[3];
      puVar11 = (undefined4 *)((int)puVar6 + uVar4);
      for (puVar10 = puVar9; puVar1 != puVar10; puVar10 = puVar10 + 2) {
        uVar2 = *puVar10;
        puVar11[1] = puVar10[1];
        *puVar11 = uVar2;
        puVar11 = puVar11 + 2;
      }
      if (iVar8 < (int)param_2) {
        uVar12 = FUN_4192a758(puVar6,(int)((int)puVar6 + uVar4) + ((int)puVar1 - (int)puVar9));
        for (puVar3 = (uint *)((ulonglong)uVar12 >> 0x20); (uint *)uVar12 != puVar3;
            puVar3 = puVar3 + 2) {
          *puVar3 = *puVar3 & 0xfc000000;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar7 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar5 = FUN_4186e0b6();
    if (iVar5 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,8,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
