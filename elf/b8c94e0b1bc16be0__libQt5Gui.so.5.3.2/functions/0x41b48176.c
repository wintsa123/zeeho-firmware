// 功能：实现 nodeNameEquals：处理相关业务逻辑；调用 QCss::StyleSelector::nodeNameEquals、QtPrivate::QStringList_contains、FUN_41ada9e8，返回处理结果。
// 名称：nodeNameEquals
// 地址：0x41b48176
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::nodeNameEquals(QCss::StyleSelector::NodePtr, QString const&) const */

undefined4 __thiscall
QCss::StyleSelector::nodeNameEquals(StyleSelector *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  (**(code **)(*(int *)this + 0x18))(&uStack_14,this,param_2,*(code **)(*(int *)this + 0x18),this);
  uVar1 = QtPrivate::QStringList_contains(&uStack_14,param_3,*(undefined4 *)(this + 0xc));
  FUN_41ada9e8(&uStack_14);
  return uVar1;
}
