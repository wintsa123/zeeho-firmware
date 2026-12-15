// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b82e8
// 地址：0x2b82e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b82e8(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar3 = *(uint *)(param_1 + 0x10) + param_2;
  *(undefined8 *)(param_1 + 0x120) = 0xff;
  uVar5 = *(uint *)(param_1 + 0x50);
  iVar6 = *(int *)(param_1 + 0x54);
  iVar4 = *(int *)(param_1 + 0x14) +
          ((int)param_2 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x10),param_2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x80000000;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x80000000;
  if (param_3 == 0) {
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) {
        uVar1 = *(uint *)(param_1 + 0xc0);
        iVar2 = *(int *)(param_1 + 0xc4);
        if (uVar1 != 0 || iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x90);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x94);
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x100);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x104);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x70);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x74);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x58);
    iVar6 = *(int *)(param_1 + 0x5c);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) {
        uVar1 = *(uint *)(param_1 + 200);
        iVar2 = *(int *)(param_1 + 0xcc);
        if (uVar1 != 0 || iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x98);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x9c);
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x10c);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x78);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x7c);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x60);
    iVar6 = *(int *)(param_1 + 100);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0)))) {
        uVar1 = *(uint *)(param_1 + 0xd0);
        iVar2 = *(int *)(param_1 + 0xd4);
        if (uVar1 != 0 || iVar2 != 0) {
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x114);
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0xa0);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x84);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x68);
    iVar6 = *(int *)(param_1 + 0x6c);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar3 = *(uint *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
      if ((((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) ||
          ((uVar3 == 0 && iVar4 == 0 &&
           (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) &&
         (*(int *)(param_1 + 0xd8) != 0 || *(int *)(param_1 + 0xdc) != 0)) {
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xac);
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
        *(uint *)(param_1 + 0xbc) =
             (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x8c);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x118);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x11c);
      }
    }
  }
  else {
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) {
        uVar1 = *(uint *)(param_1 + 0xc0);
        iVar2 = *(int *)(param_1 + 0xc4);
        if (uVar1 != 0 || iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x90);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x94);
          *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x54) = 0x7fffffff;
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x70);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x100);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x104);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x58);
    iVar6 = *(int *)(param_1 + 0x5c);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) {
        uVar1 = *(uint *)(param_1 + 200);
        iVar2 = *(int *)(param_1 + 0xcc);
        if (uVar1 != 0 || iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x98);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x9c);
          *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x5c) = 0x7fffffff;
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x78);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x7c);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x10c);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x60);
    iVar6 = *(int *)(param_1 + 100);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar1 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
           (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) ||
         ((iVar2 == 0 && uVar1 == 0 &&
          (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0)))) {
        uVar1 = *(uint *)(param_1 + 0xd0);
        iVar2 = *(int *)(param_1 + 0xd4);
        if (uVar1 != 0 || iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
          *(undefined4 *)(param_1 + 100) = 0x7fffffff;
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0xa0);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x114);
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
          *(uint *)(param_1 + 0xbc) =
               (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x84);
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            return;
          }
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x68);
    iVar6 = *(int *)(param_1 + 0x6c);
    if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) {
      uVar3 = *(uint *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
      if ((((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5)))) ||
          ((uVar3 == 0 && iVar4 == 0 &&
           (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)))) &&
         (*(int *)(param_1 + 0xd8) != 0 || *(int *)(param_1 + 0xdc) != 0)) {
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0x18) - uVar5;
        *(uint *)(param_1 + 0xbc) =
             (*(int *)(param_1 + 0x1c) - iVar6) - (uint)(*(uint *)(param_1 + 0x18) < uVar5);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xac);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x8c);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x118);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x11c);
        *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x6c) = 0x7fffffff;
      }
    }
  }
  return;
}
