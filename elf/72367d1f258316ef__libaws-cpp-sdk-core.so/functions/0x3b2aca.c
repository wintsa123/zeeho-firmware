// 功能：uniform_int_distribution：执行函数调用运算。
// 名称：operator()
// 地址：0x3b2aca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* long long std::uniform_int_distribution<long
   long>::TEMPNAMEPLACEHOLDERVALUE(std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u,
   31u, 13043109905998158313ull, 29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u,
   18444473444759240704ull, 43u, 6364136223846793005ull>&) */

longlong __thiscall
std::uniform_int_distribution<long_long>::operator()
          (uniform_int_distribution<long_long> *this,mersenne_twister_engine *param_1)

{
  longlong lVar1;

  lVar1 = operator()(this,param_1,(param_type *)this);
  return lVar1;
}
