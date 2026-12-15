// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_415cd78e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cd782
// 地址：0x415cd782
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cd782(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  if ((*(code **)(param_1[1] + 0x20) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1[1] + 0x20))(), iVar1 == 0)) {
LAB_415cd78e:
    iVar1 = 0;
  }
  else {
    iVar3 = *param_1;
    iVar5 = *(int *)(iVar3 + 0xc);
    if (iVar5 != *(int *)(iVar3 + 8)) {
      puVar4 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
      do {
        if (puVar4 == (undefined4 *)(iVar3 + 0x10 + iVar5 * 4)) goto LAB_415cd78e;
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar1 = FUN_415cd782(uVar2,param_2);
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}
