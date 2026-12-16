// 功能：实现 repeatValue：处理相关业务逻辑；调用 QCss::Declaration::repeatValue、QVariant::toString、FUN_41b46a60、FUN_41ad6ade、QVariant::QVariant，操作全局量 DAT_41bee978，根据条件分支处理，返回处理结果。
// 名称：repeatValue
// 地址：0x41b48b48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::repeatValue() const */

int QCss::Declaration::repeatValue(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  QVariant aQStack_20 [16];

  iVar2 = *in_r0;
  if ((*(uint *)(iVar2 + 0x18) & 0x3fffffff) == 0) {
    iVar1 = 0;
    if (*(int *)(*(int *)(iVar2 + 0xc) + 4) == 1) {
      ::QVariant::toString();
      iVar1 = FUN_41b46a60(aQStack_20,&DAT_41bee978,5);
      FUN_41ad6ade(aQStack_20);
      iVar2 = *in_r0;
      ::QVariant::QVariant(aQStack_20,iVar1);
      std::swap<QVariant::Private>((Private *)(iVar2 + 0x10),(Private *)aQStack_20);
      ::QVariant::~QVariant(aQStack_20);
    }
  }
  else {
    iVar1 = ::QVariant::toInt((bool *)(iVar2 + 0x10));
  }
  return iVar1;
}
