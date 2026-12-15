// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x26d708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream() */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = in_r1[2];
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  filebuf::filebuf((filebuf *)(this + 4));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
