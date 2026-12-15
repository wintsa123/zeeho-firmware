// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x38ad4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QLine const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QLine *param_2)

{
  QDBusArgument *pQVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  QDBusArgument::beginStructure(param_1);
  local_20 = *(undefined4 *)param_2;
  uStack_1c = *(undefined4 *)(param_2 + 4);
  pQVar1 = (QDBusArgument *)operator<<(param_1,(QPoint *)&local_20);
  local_18 = *(undefined4 *)(param_2 + 8);
  uStack_14 = *(undefined4 *)(param_2 + 0xc);
  operator<<(pQVar1,(QPoint *)&local_18);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
