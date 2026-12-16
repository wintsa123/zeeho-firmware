// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e826，操作全局量 LAB_4152e97c、LAB_4152ea20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4152e962
// 地址：0x4152e962
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_4152e962(int param_1,ushort *param_2,ushort *param_3,ushort *param_4,uint *param_5,
                     uint *param_6,undefined4 *param_7)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  puVar2 = param_2 + 1;
  uVar5 = *param_2;
  uVar6 = (uint)uVar5;
  *param_3 = uVar5;
  if (uVar6 - 0x21 < 0xd) {
    uVar5 = 0x1d;
LAB_4152e97c:
    *param_4 = uVar5;
  }
  else {
    if (uVar6 - 0x2e < 0xd) {
      *param_4 = 0x1e;
      uVar5 = *param_3 - 0xd;
    }
    else if (uVar6 - 0x3b < 0xd) {
      *param_4 = 0x1f;
      uVar5 = *param_3 - 0x1a;
    }
    else {
      if (0xc < uVar6 - 0x48) {
        if (uVar6 - 0x55 < 0xd) {
          *param_3 = uVar5 - 0x34;
          uVar5 = 0;
          goto LAB_4152e97c;
        }
        *param_4 = uVar5;
        if (uVar6 < 0x70) {
          uVar6 = 0x11;
        }
        else {
          uVar6 = (uint)param_2[1];
        }
        iVar3 = (uVar6 + 0x7fffffff) * 2;
        uVar5 = puVar2[uVar6 + 0x7fffffff];
        uVar1 = (uint)uVar5;
        *param_3 = uVar5;
        if (uVar1 - 0x62 < 6) {
          uVar5 = uVar5 - 0x41;
LAB_4152ea20:
          *param_3 = uVar5;
          if (param_7 == (undefined4 *)0x0) {
            return puVar2;
          }
          iVar3 = iVar3 + 2;
        }
        else {
          if (uVar1 - 0x6a < 3) {
            uVar5 = uVar5 - 0x40;
            goto LAB_4152ea20;
          }
          uVar7 = (uint)puVar2[uVar6 + 0x80000000];
          *param_5 = (uint)puVar2[uVar6 + 0x80000001];
          *param_6 = uVar7;
          if (uVar7 == 0) {
            if (uVar1 == 0x68) {
              uVar5 = 0x27;
            }
            else if (uVar1 == 0x69) {
              uVar5 = 0x28;
            }
            else {
              uVar5 = 0x2d;
            }
            *param_3 = uVar5;
          }
          if (uVar7 == *param_5) {
            uVar5 = 0x29;
          }
          else {
            uVar5 = *param_3;
          }
          *param_3 = uVar5;
          if (param_7 == (undefined4 *)0x0) {
            return puVar2;
          }
          iVar3 = iVar3 + 6;
        }
        puVar4 = (ushort *)(iVar3 + (int)puVar2);
        goto LAB_4152ea2a;
      }
      *param_4 = 0x20;
      uVar5 = *param_3 - 0x27;
    }
    *param_3 = uVar5;
  }
  if ((*param_3 - 0x27 < 3) || (*param_3 == 0x2d)) {
    puVar2 = param_2 + 2;
    *param_5 = (uint)param_2[1];
  }
  if (*param_4 == 0) {
    *param_4 = *puVar2;
    if (param_7 != (undefined4 *)0x0) {
      uVar8 = FUN_4152e826(param_1 + 0x104);
      puVar2 = (ushort *)((ulonglong)uVar8 >> 0x20);
      *param_7 = (int)uVar8;
    }
    return puVar2 + 1;
  }
  if (param_7 == (undefined4 *)0x0) {
    return puVar2;
  }
  *param_7 = puVar2 + 1;
  if (*(int *)(param_1 + 0x104) == 0) {
    return puVar2;
  }
  if ((*puVar2 & 0xfc00) != 0xd800) {
    return puVar2;
  }
  puVar4 = puVar2 + 2;
LAB_4152ea2a:
  *param_7 = puVar4;
  return puVar2;
}
