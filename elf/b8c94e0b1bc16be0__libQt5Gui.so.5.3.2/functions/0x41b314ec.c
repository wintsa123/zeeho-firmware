// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34418，操作全局量 LAB_41b3150e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b314ec
// 地址：0x41b314ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b314ec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) - 0x16U < 2) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_41b3150e;
      param_1 = FUN_41b34418(param_2);
    } while (1 < *(int *)(param_1 + 0x14) - 0x16U);
    uVar1 = 1;
  }
  else {
LAB_41b3150e:
    uVar1 = 0;
  }
  return uVar1;
}
