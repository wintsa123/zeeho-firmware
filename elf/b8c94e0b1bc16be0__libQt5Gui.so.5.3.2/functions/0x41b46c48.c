// 功能：实现 uriValue：处理相关业务逻辑；调用 QCss::Declaration::uriValue、QVariant::toString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uriValue
// 地址：0x41b46c48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::uriValue() const */

void QCss::Declaration::uriValue(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *(int *)(*in_r1 + 0xc);
  if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + *(int *)(iVar1 + 0xc)) != 7)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    ::QVariant::toString();
  }
  return;
}
