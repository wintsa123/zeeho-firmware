// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x41ce7a84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::__cxx11::string const&, std::_Ios_Openmode) */

fstream * __thiscall
std::fstream::fstream(fstream *this,int *param_1,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  filebuf *this_00;

  iVar1 = param_1[2];
  iVar3 = param_1[3];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar2 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  this_00 = (filebuf *)(this + 0xc);
  iVar1 = param_1[6];
  iVar3 = param_1[7];
  iVar2 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar2) = iVar1;
  *(int *)(this + 8) = iVar3;
  iVar3 = *param_1;
  iVar1 = param_1[8];
  iVar2 = param_1[9];
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = iVar1;
  *(int *)(this + 8) = iVar2;
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_3,param_4);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
