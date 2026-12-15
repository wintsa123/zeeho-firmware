// 功能：实现 toLongLong：处理相关业务逻辑；调用 QStringRef::toLongLong、FUN_414fc2bc、QString::toIntegral_helper，返回处理结果。
// 名称：toLongLong
// 地址：0x4150df70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toLongLong(bool*, int) const */

void __thiscall QStringRef::toLongLong(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;

  pQVar1 = (QChar *)FUN_414fc2bc();
  QString::toIntegral_helper(pQVar1,*(int *)(this + 8),param_1,param_2);
  return;
}
