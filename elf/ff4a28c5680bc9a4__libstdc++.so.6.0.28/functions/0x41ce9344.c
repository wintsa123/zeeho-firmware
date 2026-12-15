// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 std::wofstream::open、wfilebuf::open、wios::clear，根据条件分支处理，返回处理结果。
// 名称：open
// 地址：0x41ce9344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall std::wofstream::open(wofstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  wios *pwVar2;
  uint uVar3;

  iVar1 = wfilebuf::open((wfilebuf *)(this + 4),*param_1,param_3 | 0x10);
  if (iVar1 == 0) {
    pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
    uVar3 = *(uint *)(pwVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  }
  wios::clear(pwVar2,uVar3);
  return;
}
