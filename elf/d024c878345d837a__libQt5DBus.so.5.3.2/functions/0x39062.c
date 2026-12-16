// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x39062
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QLine&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QLine *param_2)

{
  QDBusArgument *pQVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)operator>>(param_1,(QPoint *)&local_38);
  operator>>(pQVar1,(QPoint *)&local_30);
  QDBusArgument::endStructure(param_1);
  *(undefined4 *)param_2 = local_38;
  *(undefined4 *)(param_2 + 4) = uStack_34;
  *(undefined4 *)(param_2 + 8) = local_30;
  *(undefined4 *)(param_2 + 0xc) = uStack_2c;
  return param_1;
}
