// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414db628
// 地址：0x414db628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414db628(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    pvVar2 = (void *)*param_1;
    puVar1 = (undefined4 *)((int)pvVar2 + iVar3);
    iVar3 = iVar3 + 4;
    if ((void *)*puVar1 == (void *)0x0) break;
    operator_delete__((void *)*puVar1);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *param_1 = 0;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete__((void *)param_1[1]);
  }
  return param_1;
}
