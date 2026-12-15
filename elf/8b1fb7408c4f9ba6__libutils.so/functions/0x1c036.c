// 功能：析构 LibUtilsFirstStatics 对象。
// 名称：~LibUtilsFirstStatics
// 地址：0x1c036
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LibUtilsFirstStatics::~LibUtilsFirstStatics() */

LibUtilsFirstStatics * __thiscall
android::LibUtilsFirstStatics::~LibUtilsFirstStatics(LibUtilsFirstStatics *this)

{
  terminate_string16();
  terminate_string8();
  return this;
}
