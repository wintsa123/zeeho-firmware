// 功能：实现 toUShort：处理相关业务逻辑；调用 QLocale::toUShort、FUN_414fc2bc、FUN_414fdd9a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUShort
// 地址：0x414fdefa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toUShort(QStringRef const&, bool*) const */

uint __thiscall QLocale::toUShort(QLocale *this,QStringRef *param_1,bool *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  undefined8 uVar3;

  uVar1 = FUN_414fc2bc(param_1);
  uVar3 = FUN_414fdd9a(**(undefined4 **)this,uVar1,*(undefined4 *)(param_1 + 8),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1,unaff_r4,unaff_lr);
  uVar2 = (uint)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0 || (uVar2 & 0xffff) != uVar2) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    uVar2 = 0;
  }
  return uVar2 & 0xffff;
}
