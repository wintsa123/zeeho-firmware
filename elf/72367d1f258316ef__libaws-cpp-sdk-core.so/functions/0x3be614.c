// 功能：uniform_int_distribution：执行函数调用运算。
// 名称：operator()
// 地址：0x3be614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* long long std::uniform_int_distribution<long
   long>::TEMPNAMEPLACEHOLDERVALUE(std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u,
   31u, 13043109905998158313ull, 29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u,
   18444473444759240704ull, 43u, 6364136223846793005ull>&, std::uniform_int_distribution<long
   long>::param_type const&) */

longlong __thiscall
std::uniform_int_distribution<long_long>::operator()
          (uniform_int_distribution<long_long> *this,mersenne_twister_engine *param_1,
          param_type *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;

  lVar4 = param_type::b(param_2);
  lVar5 = param_type::a(param_2);
  lVar4 = lVar4 - lVar5;
  if (lVar4 == -1) {
    lVar4 = mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
            ::operator()((mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
                          *)param_1);
  }
  else {
    lVar5 = __aeabi_uldivmod(0xffffffff,0xffffffff,(int)(lVar4 + 1),
                             (int)((ulonglong)(lVar4 + 1) >> 0x20));
    lVar4 = lVar5 * (lVar4 + 1);
    uVar1 = (uint)((ulonglong)lVar4 >> 0x20);
    do {
      uVar6 = mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
              ::operator()((mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
                            *)param_1);
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      bVar3 = uVar1 <= uVar2;
      if (uVar2 == uVar1) {
        bVar3 = (uint)lVar4 <= (uint)uVar6;
      }
    } while (bVar3);
    lVar4 = __aeabi_uldivmod((uint)uVar6,uVar2,(int)lVar5,(int)((ulonglong)lVar5 >> 0x20));
  }
  lVar5 = param_type::a(param_2);
  return lVar4 + lVar5;
}
