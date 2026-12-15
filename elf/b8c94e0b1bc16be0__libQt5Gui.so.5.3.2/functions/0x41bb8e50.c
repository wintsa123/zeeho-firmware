// 功能：将调用转交给 sqrtf。
// 名称：length
// 地址：0x41bb8e50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::length() const */

void __thiscall QQuaternion::length(QQuaternion *this)

{
  sqrtf(*(float *)(this + 8) * *(float *)(this + 8) + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 0xc) * *(float *)(this + 0xc) + *(float *)this * *(float *)this);
  return;
}
