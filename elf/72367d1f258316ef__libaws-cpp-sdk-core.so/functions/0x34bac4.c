// 功能：构造 RAIICounter 对象。
// 名称：RAIICounter
// 地址：0x34bac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::RAIICounter::RAIICounter(std::atomic<unsigned int>&, std::condition_variable*) */

RAIICounter * __thiscall
Aws::Utils::RAIICounter::RAIICounter(RAIICounter *this,atomic *param_1,condition_variable *param_2)

{
  uint uVar1;
  uint uVar2;

  *(atomic **)this = param_1;
  *(condition_variable **)(this + 4) = param_2;
  uVar1 = std::__atomic_base::operator_cast_to_unsigned_int(*(__atomic_base **)this);
  uVar2 = std::numeric_limits<unsigned_int>::max();
  if (uVar1 == uVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_count != std::numeric_limits<size_t>::max()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/RAIICounter.cpp"
                  ,0x13,
                  "Aws::Utils::RAIICounter::RAIICounter(std::atomic<unsigned int>&, std::condition_variable*)"
                 );
  }
  std::__atomic_base<unsigned_int>::operator++(*(__atomic_base<unsigned_int> **)this,0);
  return this;
}
