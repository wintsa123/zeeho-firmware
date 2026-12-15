// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e76fe、QString::expand，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41501c3e
// 地址：0x41501c3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41501c3e(undefined4 *param_1,undefined2 param_2)

{
  if ((int)param_1[1] < *(int *)(*(int *)*param_1 + 4)) {
    FUN_414e76fe();
  }
  else {
    QString::expand((QString *)*param_1,param_1[1]);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
