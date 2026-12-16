// 功能：实现 prepend：处理相关业务逻辑；调用 QJsonArray::prepend，操作全局量 LAB_414ce2b4，返回处理结果。
// 名称：prepend
// 地址：0x41590e40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::prepend(QJsonValue const&) */

void __thiscall QJsonArray::prepend(QJsonArray *this,QJsonValue *param_1)

{
  (*(code *)&LAB_414ce2b4)(this,0,param_1);
  return;
}
