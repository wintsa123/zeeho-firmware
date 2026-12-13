// 功能：QWeakPointer：判断是否为 Null。
// 名称：isNull
// 地址：0x41fa51c0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::isNull() const */

bool __thiscall QWeakPointer<QObject>::isNull(QWeakPointer<QObject> *this)

{
  if ((*(int *)this == 0) || (*(int *)(*(int *)this + 4) == 0)) {
    return true;
  }
  return *(int *)(this + 4) == 0;
}
