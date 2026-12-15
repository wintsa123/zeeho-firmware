// 功能：等待 future 状态就绪：对状态原子标志执行等待循环（DataMemoryBarrier/条件变量），直到结果可用。
// 名称：wait
// 地址：0x3fb438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::wait() */

undefined4 __thiscall std::__future_base::_State_baseV2::wait(_State_baseV2 *this)

{
  undefined4 uVar1;
  uint uVar2;

  (**(code **)(*(int *)this + 8))(this);
  operator&(2,0xffff);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar2 = *(uint *)(this + 8) & 0x7fffffff;
  if (uVar2 != 1) {
    __atomic_futex_unsigned<2147483648u>::_M_load_and_test
              ((__atomic_futex_unsigned<2147483648u> *)(this + 8),uVar2,1,1,2);
  }
  uVar1 = unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
          operator*((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
                     *)(this + 4));
  return uVar1;
}
