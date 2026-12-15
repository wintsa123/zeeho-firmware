// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、QString::expand，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f8be2
// 地址：0x414f8be2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f8be2(undefined4 *param_1,undefined2 param_2)

{
  QString *this;
  uint *puVar1;

  this = (QString *)*param_1;
  puVar1 = *(uint **)this;
  if ((int)param_1[1] < (int)puVar1[1]) {
    if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
      QString::reallocData(this,puVar1[1] + 1,false);
    }
  }
  else {
    QString::expand(this,param_1[1]);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
