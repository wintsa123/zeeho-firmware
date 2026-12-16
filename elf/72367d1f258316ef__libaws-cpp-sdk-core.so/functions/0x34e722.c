// 功能：构造 mersenne_twister_engine 对象。
// 名称：mersenne_twister_engine
// 地址：0x34e722
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u, 31u, 13043109905998158313ull,
   29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u, 18444473444759240704ull, 43u,
   6364136223846793005ull>::mersenne_twister_engine(unsigned long long) */

mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
* __thiscall
std::
mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
::mersenne_twister_engine
          (mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
           *this,ulonglong param_1)

{
  undefined4 in_r1;

  seed(CONCAT44(in_r1,this));
  return this;
}
