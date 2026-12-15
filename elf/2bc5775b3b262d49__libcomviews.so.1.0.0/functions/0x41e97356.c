// 功能：QWeakPointer<QObject>::data：控制块存在且强引用非零时返回所持有的 QObject 指针，否则返回空。
// 名称：data
// 地址：0x41e97356
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::data() const */

undefined4 __thiscall QWeakPointer<QObject>::data(QWeakPointer<QObject> *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)this != 0) && (uVar1 = 0, *(int *)(*(int *)this + 4) != 0)) {
    uVar1 = *(undefined4 *)(this + 4);
  }
  return uVar1;
}
