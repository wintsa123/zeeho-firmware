// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QStringRef::count、FUN_414fc2bc、FUN_4150e6e2，返回处理结果。
// 名称：count
// 地址：0x4150e7a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::count(QString const&, Qt::CaseSensitivity) const */

void __thiscall QStringRef::count(QStringRef *this,int *param_1,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1;
  uVar1 = FUN_414fc2bc();
  iVar2 = *param_1;
  FUN_4150e6e2(uVar1,*(undefined4 *)(this + 8),*(int *)(iVar2 + 0xc) + iVar2,
               *(undefined4 *)(iVar2 + 4),param_3,piVar3);
  return;
}
