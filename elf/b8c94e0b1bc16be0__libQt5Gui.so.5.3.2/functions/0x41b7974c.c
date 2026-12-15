// 功能：构造 QPageSize 对象。
// 名称：QPageSize
// 地址：0x41b7974c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::QPageSize(QSizeF const&, QPageSize::Unit, QString const&, QPageSize::SizeMatchPolicy)
    */

QPageSize * __thiscall
QPageSize::QPageSize
          (QPageSize *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_1;
  pvVar1 = operator_new(0x28);
  FUN_41b796da(pvVar1,param_1,param_3,param_4,param_5,uVar2);
  FUN_41b79ace(this,pvVar1);
  return this;
}
