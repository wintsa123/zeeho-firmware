// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_00020de4，操作全局量 LAB_00020f22、LAB_00020f4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020e60
// 地址：0x20e60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00020e60(uint *param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  param_2[9] = 0;
  if ((param_4 & 0x10) != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    param_2[10] = 0;
    goto LAB_00020f22;
  }
  uVar3 = param_1[1];
  if ((param_4 & 0x4300) == 0) {
    if (0 < (int)(1 - uVar3)) {
      uVar6 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar6;
    }
    uVar3 = uVar3 - 1;
    param_1[1] = uVar3;
    uVar6 = 2 - uVar3;
    if ((int)uVar6 < 1) goto LAB_00020f4e;
LAB_00020e94:
    if (uVar6 == 0x20) {
      uVar7 = 0;
    }
    else {
      uVar7 = *param_1 << (uVar6 & 0xff);
    }
    uVar6 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar6;
  }
  else {
    uVar6 = 2 - uVar3;
    if (0 < (int)uVar6) goto LAB_00020e94;
LAB_00020f4e:
    uVar6 = *param_1;
    uVar7 = 0;
  }
  uVar3 = uVar3 - 2;
  param_1[1] = uVar3;
  uVar8 = 1 - uVar3;
  *(uint *)(param_2 + 0xc) = (uVar6 >> (uVar3 & 0xff) | uVar7) & 3;
  uVar7 = 0;
  if (0 < (int)uVar8) {
    if (uVar8 != 0x20) {
      uVar7 = uVar6 << (uVar8 & 0xff);
    }
    uVar6 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar6;
  }
  param_1[1] = uVar3 - 1;
  uVar3 = (uVar6 >> (uVar3 - 1 & 0xff) | uVar7) & 1;
  if (((uint)(uVar3 != 0) & param_4 >> 5) == 0) {
    param_2[10] = (char)uVar3;
  }
  else {
    param_2[10] = 2;
  }
  if (((param_4 & 0x30) != 0) && (*(int *)(param_2 + 0xc) != 0)) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    return 0x4002;
  }
LAB_00020f22:
  iVar2 = FUN_00020de4(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0xc) == 2) {
      uVar6 = param_1[1];
      uVar7 = 7 - uVar6;
      uVar3 = 0;
      if ((int)uVar7 < 1) {
        uVar7 = *param_1;
      }
      else {
        if (uVar7 != 0x20) {
          uVar3 = *param_1 << (uVar7 & 0xff);
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar6 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      param_1[1] = uVar6 - 7;
      puVar5 = param_2 + -1;
      uVar8 = 0;
      uVar3 = (uVar7 >> (uVar6 - 7 & 0xff) | uVar3) & 0x7f;
      param_2[0x12] = (char)uVar3;
      do {
        iVar1 = 5 - (int)puVar5;
        puVar5 = puVar5 + 1;
        *puVar5 = 1;
        uVar6 = 1 << ((uint)(param_2 + iVar1) & 0xff);
        uVar7 = uVar8 + 1;
        bVar9 = (uVar6 & uVar3) == 0;
        if (bVar9) {
          uVar8 = uVar7 & 0xff;
          param_2[8] = (char)uVar7;
          cVar4 = (char)uVar6;
        }
        else {
          cVar4 = param_2[uVar8] + '\x01';
        }
        if (!bVar9) {
          param_2[uVar8] = cVar4;
        }
      } while (param_2 + 6 != puVar5);
      param_2[8] = (char)uVar8 + '\x01';
      param_2[7] = 1;
    }
    else {
      if ((param_4 & 0x4398) == 0) {
        uVar7 = param_1[1];
        uVar6 = 1 - uVar7;
        uVar3 = 0;
        if ((int)uVar6 < 1) {
          uVar6 = *param_1;
        }
        else {
          if (uVar6 != 0x20) {
            uVar3 = *param_1 << (uVar6 & 0xff);
          }
          uVar6 = FUN_00099df8(param_1 + 2);
          uVar7 = param_1[1] + 0x20;
          *param_1 = uVar6;
        }
        param_1[1] = uVar7 - 1;
        if (((uVar6 >> (uVar7 - 1 & 0xff) | uVar3) & 1) != 0) {
          return 0x4007;
        }
      }
      param_2[8] = 1;
      *param_2 = 1;
    }
    param_2[9] = 1;
  }
  return iVar2;
}
