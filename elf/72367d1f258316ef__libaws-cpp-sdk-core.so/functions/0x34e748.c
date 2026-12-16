// 功能：mersenne_twister_engine：执行函数调用运算。
// 名称：operator()
// 地址：0x34e748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u, 31u, 13043109905998158313ull,
   29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u, 18444473444759240704ull, 43u,
   6364136223846793005ull>::TEMPNAMEPLACEHOLDERVALUE() */

undefined8 __thiscall
std::
mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
::operator()(mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
             *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (0x137 < *(uint *)(this + 0x9c0)) {
    _M_gen_rand(this);
  }
  iVar3 = *(int *)(this + 0x9c0);
  *(int *)(this + 0x9c0) = iVar3 + 1;
  uVar1 = *(uint *)(this + iVar3 * 8);
  uVar4 = *(uint *)(this + iVar3 * 8 + 4);
  uVar1 = (uVar1 >> 0x1d | uVar4 << 3) & 0x55555555 ^ uVar1;
  uVar4 = uVar4 >> 0x1d & 0x55555555 ^ uVar4;
  uVar2 = (uVar1 & 0x76d3) << 0x11 ^ uVar1;
  uVar1 = (uVar2 & 0x7ffbf77) << 5 ^ (uVar4 << 0x11 | uVar1 >> 0xf) & 0x71d67fff ^ uVar4;
  return CONCAT44(uVar1,uVar1 >> 0xb ^ uVar2);
}
