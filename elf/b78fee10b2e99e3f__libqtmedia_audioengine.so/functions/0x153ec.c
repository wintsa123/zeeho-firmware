// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaContainerControl::QMediaContainerControl、QMetaObject::cast，操作全局量 PTR_LAB_00016cb6_1_00028c00、PTR_staticMetaObject_00028e18，读写参数对象字段，返回处理结果。
// 名称：FUN_000153ec
// 地址：0x153ec
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaContainerControl * FUN_000153ec(QMediaContainerControl *param_1,QObject *param_2)

{
  undefined4 uVar1;

  QMediaContainerControl::QMediaContainerControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016cb6_1_00028c00;
  uVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00028e18);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}
