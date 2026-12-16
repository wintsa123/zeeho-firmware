// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006b50c、operator_delete、operator_delete__，操作全局量 LAB_00063130，根据条件分支处理，包含循环遍历。
// 名称：FUN_000630e8
// 地址：0x630e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_000630e8(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3 + puVar3[-1];
    while (puVar3 != puVar2) {
      while( true ) {
        puVar2 = puVar2 + -1;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 == (void *)0x0) break;
        FUN_0006b50c(pvVar1);
        operator_delete(pvVar1);
        if (puVar3 == puVar2) goto LAB_00063130;
      }
    }
LAB_00063130:
    operator_delete__(puVar3 + -2);
  }
  return param_1;
}
