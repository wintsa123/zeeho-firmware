// 功能：实现 doubleProperty：处理相关业务逻辑；调用 QTextFormat::doubleProperty、FUN_41b24c70、QVariant::userType、QVariant::constData、QVariant::convert，操作全局量 LAB_41b22f92，根据条件分支处理，返回处理结果。
// 名称：doubleProperty
// 地址：0x41b22f5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::doubleProperty(int) const */

undefined4 __thiscall QTextFormat::doubleProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  QVariant aQStack_20 [16];

  if (*(int *)this == 0) {
    return 0;
  }
  FUN_41b24c70(aQStack_20,*(int *)this,param_1);
  iVar1 = ::QVariant::userType();
  if ((iVar1 == 6) || (iVar1 = ::QVariant::userType(), iVar1 == 0x26)) {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x26) {
      puVar2 = (undefined4 *)::QVariant::constData();
      local_24 = *puVar2;
      goto LAB_41b22f92;
    }
    iVar1 = ::QVariant::convert((int)aQStack_20,(void *)0x26);
    if (iVar1 != 0) goto LAB_41b22f92;
  }
  local_24 = 0;
LAB_41b22f92:
  ::QVariant::~QVariant(aQStack_20);
  return local_24;
}
