// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001985c
// 地址：0x1985c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001985c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[2];
    puVar3 = (undefined4 *)*param_1;
    while( true ) {
      puVar2 = (undefined4 *)*puVar3;
      *puVar3 = puVar1;
      if (puVar2 == (undefined4 *)0x0) break;
      puVar1 = puVar3;
      puVar3 = puVar2;
    }
    *param_1 = 0;
    param_1[2] = puVar3;
  }
  param_1[1] = 0;
  return;
}
