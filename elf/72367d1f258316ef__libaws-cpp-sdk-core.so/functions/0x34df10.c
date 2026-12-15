// 功能：析构 FStreamWithFileName 对象。
// 名称：~FStreamWithFileName
// 地址：0x34df10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::FStreamWithFileName::~FStreamWithFileName() */

FStreamWithFileName * __thiscall
Aws::Utils::FStreamWithFileName::~FStreamWithFileName(FStreamWithFileName *this)

{
  undefined4 *in_r1;

  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[0xb];
  *(undefined4 *)(this + 8) = in_r1[0xc];
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::fstream::~fstream((fstream *)this);
  return this;
}
