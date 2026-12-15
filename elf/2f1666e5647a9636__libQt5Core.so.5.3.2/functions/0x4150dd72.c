// 功能：实现 startsWith：处理相关业务逻辑；调用 QStringRef::startsWith、FUN_4150c784、FUN_414fc2bc、FUN_4150c7c6，根据条件分支处理，返回处理结果。
// 名称：startsWith
// 地址：0x4150dd72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::startsWith(QStringRef const&, Qt::CaseSensitivity) const */

void __thiscall QStringRef::startsWith(QStringRef *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  puVar5 = param_1;
  uVar6 = param_3;
  iVar1 = FUN_4150c784(*(undefined4 *)this);
  if (iVar1 == 0) {
    uVar2 = FUN_414fc2bc(this);
  }
  else {
    uVar2 = 0;
  }
  uVar4 = *(undefined4 *)(this + 8);
  iVar1 = FUN_4150c784(*param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_414fc2bc(param_1);
  }
  else {
    uVar3 = 0;
  }
  FUN_4150c7c6(uVar2,uVar4,uVar3,param_1[2],param_3,puVar5,uVar6);
  return;
}
