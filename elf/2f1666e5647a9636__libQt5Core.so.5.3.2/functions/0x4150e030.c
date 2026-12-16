// 功能：实现 toDouble：处理相关业务逻辑；调用 QStringRef::toDouble、FUN_414fd518、FUN_414fc2bc、FUN_414fdb48，返回处理结果。
// 名称：toDouble
// 地址：0x4150e030
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toDouble(bool*) const */

void __thiscall QStringRef::toDouble(QStringRef *this,bool *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool *pbVar3;

  pbVar3 = param_1;
  uVar1 = FUN_414fd518();
  uVar2 = FUN_414fc2bc(this);
  FUN_414fdb48(uVar1,uVar2,*(undefined4 *)(this + 8),param_1,0,pbVar3);
  return;
}
