// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x75554
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](int) const */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
  std::operator<<(aoStack_d8,"in Json::Value::operator[](int index) const: index cannot be negative"
                 );
  std::__cxx11::stringbuf::str();
  throwLogicError((string *)local_f0);
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
