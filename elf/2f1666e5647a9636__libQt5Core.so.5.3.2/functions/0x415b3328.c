// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b3328
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QVariant const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QVariant *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(this + 8) = uVar2;
  if ((int)(uVar2 << 1) < 0) {
    FUN_414f55b6(*(int *)this + 4);
  }
  else if (7 < (uVar2 & 0x3fffffff)) {
    uVar4 = FUN_415b1d30();
    pcVar3 = (code *)*(undefined4 *)uVar4;
    uVar1 = constData((QVariant *)((ulonglong)uVar4 >> 0x20));
    (*pcVar3)(this,uVar1);
    this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (byte)param_1[0xb] & 0x80);
  }
  return this;
}
