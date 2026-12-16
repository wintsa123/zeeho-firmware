// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7bc0、FUN_415d7dbe、CARRY4、FUN_415d7da2、FUN_414e76c0，操作全局量 LAB_415d7ee2、LAB_415d7ebc，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d7e98
// 地址：0x415d7e98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7e98(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar1 = FUN_415d7bc0(param_1);
    if (uVar1 == 0) {
      return iVar4;
    }
    if (uVar1 == 0xd) {
      uVar1 = FUN_415d7dbe(param_1,0xd);
      if (uVar1 == 0) {
        return iVar4;
      }
LAB_415d7ee2:
      uVar3 = *(uint *)(param_1 + 0x90);
      uVar2 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x90) = uVar3 + 1;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar3);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar2;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0xa4) +
           ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar2);
    }
    else if (uVar1 < 0xe) {
      if (uVar1 != 9) {
        if (uVar1 != 10) goto LAB_415d7ebc;
        goto LAB_415d7ee2;
      }
    }
    else if (uVar1 != 0x20) {
LAB_415d7ebc:
      FUN_415d7da2(param_1);
      return iVar4;
    }
    FUN_414e76c0(param_1 + 0x198,uVar1);
    iVar4 = iVar4 + 1;
  } while( true );
}
