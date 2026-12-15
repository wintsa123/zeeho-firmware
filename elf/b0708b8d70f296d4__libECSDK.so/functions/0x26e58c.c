// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x26e58c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ofstream * __thiscall
std::ofstream::ofstream(ofstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  ios *piVar2;
  filebuf *this_00;

  iVar1 = param_1[1];
  this_00 = (filebuf *)(this + 4);
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = param_1[2];
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[3];
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_3,param_4 | 0x10);
  piVar2 = (ios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    ios::clear(piVar2,*(uint *)(piVar2 + 0x14) | 4);
    return this;
  }
  ios::clear(piVar2,0);
  return this;
}
