// 功能：实现 discard：处理相关业务逻辑；调用 _M_gen_rand，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：discard
// 地址：0x41cbaa14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u,
   7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>::discard(unsigned long long) */

void std::
     mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
     ::discard(ulonglong param_1)

{
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  *this;
  int iVar1;
  uint in_r2;
  uint uVar2;
  int in_r3;
  bool bVar3;

  this = (mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
          *)param_1;
  iVar1 = *(int *)(this + 0x9c0);
  while( true ) {
    uVar2 = 0x270 - iVar1;
    bVar3 = in_r3 == 0;
    if (in_r3 == 0) {
      bVar3 = in_r2 <= uVar2;
    }
    if (bVar3) break;
    bVar3 = in_r2 < uVar2;
    in_r2 = in_r2 - uVar2;
    in_r3 = in_r3 - (uint)bVar3;
    _M_gen_rand(this);
    iVar1 = *(int *)(this + 0x9c0);
  }
  *(uint *)(this + 0x9c0) = in_r2 + iVar1;
  return;
}
