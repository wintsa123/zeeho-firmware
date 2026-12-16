// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QStringRef::lastIndexOf、FUN_4150c7a4、FUN_414fc2bc、FUN_4150c8c6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150dc70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::lastIndexOf(QStringRef const&, int, Qt::CaseSensitivity) const */

uint __thiscall
QStringRef::lastIndexOf(QStringRef *this,undefined4 *param_1,uint param_2,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_1[2];
  if (iVar5 == 1) {
    uVar1 = FUN_4150c7a4(*(undefined4 *)*param_1,param_1[1],param_2,(undefined4 *)*param_1,this,
                         param_1);
    uVar2 = lastIndexOf(this,uVar1);
    return uVar2;
  }
  uVar2 = *(uint *)(this + 8);
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar2;
  }
  uVar4 = uVar2 - iVar5;
  if ((param_2 != uVar2) || (iVar5 != 0)) {
    if ((param_2 < uVar2) && (-1 < (int)uVar4)) {
      if ((int)param_2 <= (int)uVar4) {
        uVar4 = param_2;
      }
      uVar1 = FUN_414fc2bc(this);
      uVar3 = FUN_414fc2bc(param_1);
      uVar2 = FUN_4150c8c6(uVar1,uVar4,uVar3,iVar5,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
