// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_414dfae0、QThread::QThread、FUN_414e1830，操作全局量 PTR_metaObject_41786aac，读写参数对象字段，返回处理结果。
// 名称：FUN_414dfb68
// 地址：0x414dfb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414dfb68(QThread *param_1,undefined4 param_2)

{
  QThreadPrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_414dfae0(pQVar1,param_2);
  QThread::QThread(param_1,pQVar1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_41786aac;
  *(undefined2 *)(*(int *)(param_1 + 4) + 0x48) = 1;
  FUN_414e1830(param_1);
  return param_1;
}
