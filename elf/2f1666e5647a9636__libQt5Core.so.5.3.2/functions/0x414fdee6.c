// 功能：实现 toUShort：处理相关业务逻辑；调用 QLocale::toUShort、FUN_414fdd9a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUShort
// 地址：0x414fdee6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toUShort(QString const&, bool*) const */

uint __thiscall QLocale::toUShort(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = *(int *)param_1;
  uVar3 = FUN_414fdd9a(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),
                       *(undefined4 *)(iVar1 + 4),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1);
  uVar2 = (uint)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0 || (uVar2 & 0xffff) != uVar2) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    uVar2 = 0;
  }
  return uVar2 & 0xffff;
}
