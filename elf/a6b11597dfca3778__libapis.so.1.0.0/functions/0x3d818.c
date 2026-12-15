// 功能：构造 CfcpControl 对象。
// 名称：CfcpControl
// 地址：0x3d818
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::CfcpControl() */

CfcpControl * __thiscall CfcpControl::CfcpControl(CfcpControl *this)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  QThread::QThread((QThread *)this,(QObject *)0x0);
  this[0x10] = (CfcpControl)0x0;
  *(undefined ***)this = &PTR_metaObject_0007dcb8;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  QMutex::QMutex((QMutex *)(this + 0x18),0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)&local_28,(allocator *)0x20000);
  uVar1 = local_20;
  local_1c = *(undefined4 *)(this + 0x1c);
  uStack_18 = *(undefined4 *)(this + 0x20);
  local_14 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x1c) = local_28;
  *(undefined4 *)(this + 0x20) = local_24;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  *(undefined4 *)(this + 0x24) = uVar1;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_1c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_28);
  return this;
}
