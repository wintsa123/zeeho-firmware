// 功能：MT19937-64 seed：写入第 0 个状态字后按 64 位乘加常量 0x5851f42d4c957f2d 递推生成其余 311 个状态字，并把内部索引置为 312。
// 名称：seed
// 地址：0x34e858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u, 31u, 13043109905998158313ull,
   29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u, 18444473444759240704ull, 43u,
   6364136223846793005ull>::seed(unsigned long long) */

void std::
     mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
     ::seed(ulonglong param_1)

{
  longlong lVar1;
  ulonglong *puVar2;
  undefined4 in_r2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  ulonglong uVar5;
  uint local_c;

  puVar2 = (ulonglong *)param_1;
  uVar5 = __detail::__mod<unsigned_long_long,0ull,1ull,0ull>(CONCAT44(in_r3,in_r2));
  *puVar2 = uVar5;
  for (local_c = 1; local_c < 0x138; local_c = local_c + 1) {
    uVar4 = *(uint *)((int)(puVar2 + (local_c - 1)) + 4);
    uVar3 = uVar4 >> 0x1e ^ (uint)puVar2[local_c - 1];
    lVar1 = (ulonglong)uVar3 * 0x4c957f2d;
    uVar5 = __detail::__mod<unsigned_long_long,312ull,1ull,0ull>((ulonglong)local_c);
    uVar5 = __detail::__mod<unsigned_long_long,0ull,1ull,0ull>
                      (uVar5 + CONCAT44(uVar4 * 0x4c957f2d + uVar3 * 0x5851f42d +
                                        (int)((ulonglong)lVar1 >> 0x20),(int)lVar1));
    puVar2[local_c] = uVar5;
  }
  *(undefined4 *)(puVar2 + 0x138) = 0x138;
  return;
}
