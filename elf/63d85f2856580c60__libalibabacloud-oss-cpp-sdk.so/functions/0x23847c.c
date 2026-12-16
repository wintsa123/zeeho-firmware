// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x23847c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::~deque() */

deque<long,std::allocator<long>> * __thiscall
std::deque<long,std::allocator<long>>::~deque(deque<long,std::allocator<long>> *this)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  begin();
  end();
  uVar1 = _Deque_base<long,std::allocator<long>>::_M_get_Tp_allocator
                    ((_Deque_base<long,std::allocator<long>> *)this);
  _M_destroy_data(this,local_30,uStack_2c,uStack_28,local_24,local_20,uStack_1c,uStack_18,uStack_14,
                  uVar1);
  _Deque_base<long,std::allocator<long>>::~_Deque_base
            ((_Deque_base<long,std::allocator<long>> *)this);
  return this;
}
