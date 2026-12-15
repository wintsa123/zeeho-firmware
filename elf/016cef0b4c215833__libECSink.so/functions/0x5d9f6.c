// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x5d9f6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<IoBuffer*, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2> *this)

{
  IoBuffer *this_00;

  this_00 = *(IoBuffer **)(this + 0xc);
  if (this_00 != (IoBuffer *)0x0) {
    IoBuffer::~IoBuffer(this_00);
    operator_delete(this_00);
  }
  return;
}
