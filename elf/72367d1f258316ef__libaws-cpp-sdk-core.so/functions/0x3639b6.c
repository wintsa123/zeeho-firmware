// 功能：对单个 unsigned char 指针位置执行 std::_Destroy 清理（平凡析构类型无实际操作）。
// 名称：_Destroy<unsigned_char*>
// 地址：0x3639b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*>(unsigned char*, unsigned char*) */

void std::_Destroy<unsigned_char*>(uchar *param_1,uchar *param_2)

{
  _Destroy_aux<true>::__destroy<unsigned_char*>(param_1,param_2);
  return;
}
