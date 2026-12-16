// 功能：实现 stringProperty：处理相关业务逻辑；调用 QTextFormat::stringProperty、FUN_41b24c70、QVariant::userType、QVariant::toString、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：stringProperty
// 地址：0x41b22fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::stringProperty(int) const */

int QTextFormat::stringProperty(int param_1)

{
  int iVar1;
  int *in_r1;
  int aiStack_20 [4];

  if (*in_r1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    aiStack_20[0] = param_1;
    FUN_41b24c70((QVariant *)aiStack_20);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 10) {
      ::QVariant::toString();
    }
    else {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
    }
    ::QVariant::~QVariant((QVariant *)aiStack_20);
  }
  return param_1;
}
