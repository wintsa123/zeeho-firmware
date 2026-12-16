// 功能：通过过程链接表转发对 std::__equal::equal 的调用。
// 名称：equal<unsigned_char>
// 地址：0x1683d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::__equal<true>::equal<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  bool bVar1;

  bVar1 = equal<unsigned_char>(param_1,param_2,param_3);
  return bVar1;
}
