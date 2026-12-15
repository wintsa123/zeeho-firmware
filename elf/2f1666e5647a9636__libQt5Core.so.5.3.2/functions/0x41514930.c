// 功能：实现 hasDaylightTime：检查条件或比较数据并返回判断结果；调用 QTimeZone::hasDaylightTime、isValid，根据条件分支处理，返回处理结果。
// 名称：hasDaylightTime
// 地址：0x41514930
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::hasDaylightTime() const */

void __thiscall QTimeZone::hasDaylightTime(QTimeZone *this)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41514944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x2c))();
  return;
}
