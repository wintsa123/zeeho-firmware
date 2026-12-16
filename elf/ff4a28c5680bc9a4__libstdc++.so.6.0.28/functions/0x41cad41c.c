// 功能：实现 _M_alloc：初始化、分配或创建对象并建立所需关联；调用 std::strstreambuf::_M_alloc、operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_alloc
// 地址：0x41cad41c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::_M_alloc(unsigned int) */

void __thiscall std::strstreambuf::_M_alloc(strstreambuf *this,uint param_1)

{
  if (*(code **)(this + 0x20) == (code *)0x0) {
    operator_new__(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41cad422. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))();
  return;
}
