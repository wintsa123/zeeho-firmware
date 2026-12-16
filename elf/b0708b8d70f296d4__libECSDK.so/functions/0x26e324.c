// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x26e324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::__cxx11::string const&, std::_Ios_Openmode) */

fstream * __thiscall
std::fstream::fstream(fstream *this,int *param_1,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  ios *piVar3;
  filebuf *this_00;

  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_1[3];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = param_1[4];
  *(int *)(this + 8) = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1 + 8) = param_1[5];
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = param_1[1];
  this_00 = (filebuf *)(this + 0xc);
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_3,param_4);
  piVar3 = (ios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    ios::clear(piVar3,*(uint *)(piVar3 + 0x14) | 4);
    return this;
  }
  ios::clear(piVar3,0);
  return this;
}
