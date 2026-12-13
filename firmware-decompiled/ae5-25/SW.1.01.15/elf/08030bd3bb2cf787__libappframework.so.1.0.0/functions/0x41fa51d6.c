// 功能：Notify：判断是否为 NotiyValid。
// 名称：isNotiyValid
// 地址：0x41fa51d6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::isNotiyValid() const */

byte __thiscall spappframework::Notify::isNotiyValid(Notify *this)

{
  byte bVar1;

  if (*(int *)(this + 8) == 6) {
    bVar1 = 0;
  }
  else {
    bVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0xc));
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
