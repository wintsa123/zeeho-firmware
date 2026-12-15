// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 std::fstream::open、filebuf::open、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：open
// 地址：0x41ce7690
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void std::fstream::open(int *param_1,undefined4 *param_2)

{
  int iVar1;
  ios *piVar2;
  uint uVar3;

  iVar1 = filebuf::open((filebuf *)(param_1 + 3),*param_2);
  if (iVar1 == 0) {
    piVar2 = (ios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
    uVar3 = *(uint *)(piVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    piVar2 = (ios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  ios::clear(piVar2,uVar3);
  return;
}
