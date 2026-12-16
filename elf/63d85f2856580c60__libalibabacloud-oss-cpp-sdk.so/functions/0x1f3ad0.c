// 功能：构造 pair 对象。
// 名称：pair<long_long&,long_long&,true>
// 地址：0x1f3ad0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<long long, long long>::pair<long long&, long long&, true>(long long&, long long&) */

pair<long_long,long_long> * __thiscall
std::pair<long_long,long_long>::pair<long_long&,long_long&,true>
          (pair<long_long,long_long> *this,longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;

  plVar1 = forward<long_long&>((type *)param_1);
  uVar2 = *(undefined4 *)((int)plVar1 + 4);
  *(int *)this = (int)*plVar1;
  *(undefined4 *)(this + 4) = uVar2;
  plVar1 = forward<long_long&>((type *)param_2);
  uVar2 = *(undefined4 *)((int)plVar1 + 4);
  *(int *)(this + 8) = (int)*plVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  return this;
}
