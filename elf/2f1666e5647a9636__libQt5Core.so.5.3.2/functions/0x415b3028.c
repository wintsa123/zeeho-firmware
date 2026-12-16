// 功能：实现 isNull：检查条件或比较数据并返回判断结果；调用 QVariant::isNull、FUN_415b1d30，返回处理结果。
// 名称：isNull
// 地址：0x415b3028
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::isNull() const */

void __thiscall QVariant::isNull(QVariant *this)

{
  undefined8 uVar1;

  uVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff,this);
                    /* WARNING: Could not recover jumptable at 0x415b303e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)uVar1 + 8))((int)((ulonglong)uVar1 >> 0x20));
  return;
}
