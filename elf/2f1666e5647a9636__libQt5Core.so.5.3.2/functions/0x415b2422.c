// 功能：实现 nameToType：处理相关业务逻辑；调用 QVariant::nameToType、QMetaType::type，根据条件分支处理，返回处理结果。
// 名称：nameToType
// 地址：0x415b2422
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::nameToType(char const*) */

int __thiscall QVariant::nameToType(QVariant *this,char *param_1)

{
  int iVar1;

  iVar1 = QMetaType::type((QMetaType *)this,param_1);
  if (0x3ff < iVar1) {
    iVar1 = 0x400;
  }
  return iVar1;
}
