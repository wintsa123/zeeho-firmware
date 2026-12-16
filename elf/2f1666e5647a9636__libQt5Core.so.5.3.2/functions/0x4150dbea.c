// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QStringRef::lastIndexOf、FUN_414fc2bc、FUN_4150c24c，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150dbea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::lastIndexOf(QChar, int, Qt::CaseSensitivity) const */

void __thiscall
QStringRef::lastIndexOf(QStringRef *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  uVar1 = FUN_414fc2bc();
  FUN_4150c24c(uVar1,*(undefined4 *)(this + 8),param_2,param_3,param_4,uVar2,uVar3);
  return;
}
