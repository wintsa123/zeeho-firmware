// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate，操作全局量 DAT_417863e4，读写参数对象字段，返回处理结果。
// 名称：FUN_415c8790
// 地址：0x415c8790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415c8790(QObjectPrivate *param_1,uint param_2)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(uint *)(param_1 + 0x40) = param_2 & 0x7fffffff;
  *(undefined **)param_1 = &DAT_417863e4;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return param_1;
}
