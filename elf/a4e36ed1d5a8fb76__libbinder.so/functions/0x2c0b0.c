// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2c0b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::ProcessState::handle_entry>::~Vector() */

Vector<android::ProcessState::handle_entry> * __thiscall
android::Vector<android::ProcessState::handle_entry>::~Vector
          (Vector<android::ProcessState::handle_entry> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
