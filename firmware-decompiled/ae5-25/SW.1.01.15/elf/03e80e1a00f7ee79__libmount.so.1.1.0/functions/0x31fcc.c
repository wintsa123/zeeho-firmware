// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031f68、CARRY4，操作全局量 LAB_00032060，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031fcc
// 地址：0x31fcc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00031fcc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;

  uVar4 = 0x400;
  uVar1 = 0;
  uVar5 = 0;
  uVar6 = 0;
  while( true ) {
    uVar3 = uVar1;
    uVar2 = uVar4;
    uVar8 = FUN_00031f68(param_1,param_2,uVar2,uVar3);
    param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar4 = 0xff;
    uVar1 = 0;
    if ((int)uVar8 == 0) break;
    if (uVar3 == 0xffffffff && uVar2 == 0xffffffff) {
      return CONCAT44(uVar3,uVar2);
    }
    bVar7 = uVar3 < 0x80000000;
    if (uVar3 == 0x7fffffff) {
      bVar7 = uVar2 != 0xffffffff;
    }
    if (bVar7) {
      uVar4 = uVar2 * 2;
      uVar1 = uVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
    }
    uVar5 = uVar2;
    uVar6 = uVar3;
  }
  while( true ) {
    uVar1 = (uVar3 - 1) + (uint)(uVar2 != 0);
    bVar7 = uVar1 <= uVar6;
    if (uVar6 == uVar1) {
      bVar7 = uVar2 - 1 <= uVar5;
    }
    if (bVar7) break;
    while( true ) {
      uVar4 = uVar6 + uVar3 + CARRY4(uVar5,uVar2);
      uVar1 = uVar5 + uVar2 >> 1 | uVar4 * -0x80000000;
      uVar4 = uVar4 >> 1;
      uVar8 = FUN_00031f68(param_1,param_2,uVar1,uVar4);
      param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) break;
      uVar2 = (uVar4 - 1) + (uint)(uVar1 != 0);
      bVar7 = uVar2 <= uVar6;
      if (uVar6 == uVar2) {
        bVar7 = uVar1 - 1 <= uVar5;
      }
      uVar2 = uVar1;
      uVar3 = uVar4;
      if (bVar7) goto LAB_00032060;
    }
    uVar5 = uVar1;
    uVar6 = uVar4;
  }
LAB_00032060:
  FUN_00031f68(param_1,param_2,0,0);
  return CONCAT44(uVar6 + (0xfffffffe < uVar5),uVar5 + 1);
}
