// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x41cfe038
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::iostream&) */

void __thiscall std::ostream::ostream(ostream *this,iostream *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar1) = uVar2;
  return;
}
