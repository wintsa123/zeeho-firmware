// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QValidator::QValidator、QString::fromLatin1_helper、QObject::setObjectName、FUN_4186e0ca，使用字符串 "qt_spinboxvalidator"，并访问全局量 PTR_metaObject_41a28fb4，读写参数对象字段。
// 名称：FUN_418c2018
// 地址：0x418c2018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QValidator * FUN_418c2018(QValidator *param_1,QObject *param_2,undefined4 param_3)

{
  QObject *local_14;

  local_14 = param_2;
  QValidator::QValidator(param_1,param_2);
  *(QObject **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined ***)param_1 = &PTR_metaObject_41a28fb4;
  local_14 = (QObject *)QString::fromLatin1_helper("qt_spinboxvalidator",0x13);
  QObject::setObjectName((QString *)param_1);
  FUN_4186e0ca(&local_14);
  return param_1;
}
