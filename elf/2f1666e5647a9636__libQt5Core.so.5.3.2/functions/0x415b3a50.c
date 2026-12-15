// 功能：析构 QVariant 对象。
// 名称：~QVariant
// 地址：0x415b3a50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::~QVariant() */

QVariant * __thiscall QVariant::~QVariant(QVariant *this)

{
  int iVar1;

  if ((int)((uint)(byte)this[0xb] << 0x19) < 0) {
    iVar1 = FUN_414d552c(*(int *)this + 4);
    if (iVar1 == 0) goto LAB_415b3a72;
    if ((int)((uint)(byte)this[0xb] << 0x19) < 0) {
      return this;
    }
  }
  if ((*(uint *)(this + 8) & 0x3fffffff) < 8) {
    return this;
  }
LAB_415b3a72:
  iVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 4))(this);
  return this;
}
