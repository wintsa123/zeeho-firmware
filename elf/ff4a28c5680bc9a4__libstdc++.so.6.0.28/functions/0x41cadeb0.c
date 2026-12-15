// 功能：构造 istrstream 对象。
// 名称：istrstream
// 地址：0x41cadeb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::istrstream(char const*, int) */

istrstream * __thiscall std::istrstream::istrstream(istrstream *this,char *param_1,int param_2)

{
  int iVar1;
  int in_r3;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + -0xc);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + iVar2) = uVar3;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar1) = *(undefined4 *)(param_1 + 0xc);
  strstreambuf::strstreambuf((strstreambuf *)(this + 8),(char *)param_2,in_r3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
