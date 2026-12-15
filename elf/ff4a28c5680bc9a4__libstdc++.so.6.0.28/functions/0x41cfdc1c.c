// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x41cfdc1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::streambuf*) */

ostream * __thiscall std::ostream::ostream(ostream *this,streambuf *param_1)

{
  streambuf *in_r2;
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar1) = uVar2;
  ios::init((ios *)(this + iVar1),in_r2);
  return this;
}
