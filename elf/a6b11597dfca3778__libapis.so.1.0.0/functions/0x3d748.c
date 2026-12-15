// 功能：析构 CfcpControl 对象。
// 名称：~CfcpControl
// 地址：0x3d748
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::~CfcpControl() */

CfcpControl * __thiscall CfcpControl::~CfcpControl(CfcpControl *this)

{
  *(undefined ***)this = &PTR_metaObject_0007dcb8;
  if (*(int *)(this + 8) != -1) {
    close(*(int *)(this + 8));
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c));
  QMutex::~QMutex((QMutex *)(this + 0x18));
  QThread::~QThread((QThread *)this);
  return this;
}
