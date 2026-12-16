// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QJsonValue::QJsonValue，根据条件分支处理，返回处理结果。
// 名称：FUN_415a410e
// 地址：0x415a410e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonValue * FUN_415a410e(QJsonValue *param_1,QJsonValue *param_2)

{
  if (param_2 == (QJsonValue *)0x0) {
    QJsonValue::QJsonValue();
  }
  else {
    QJsonValue::QJsonValue(param_1,param_2);
  }
  return param_1;
}
