// 功能：实现 __equal_aux<unsigned_char_const*,unsigned_char_const*>：检查条件或比较数据并返回判断结果；调用 std::__equal_aux<unsigned char const*, unsigned char const*>、std::__equal_aux<unsigned_char_const*,unsigned_char_const*>、__equal<true>::equal<unsigned_char>。
// 名称：__equal_aux<unsigned_char_const*,unsigned_char_const*>
// 地址：0x1b5d84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal_aux<unsigned char const*, unsigned char const*>(unsigned char const*, unsigned
   char const*, unsigned char const*) */

bool std::__equal_aux<unsigned_char_const*,unsigned_char_const*>
               (uchar *param_1,uchar *param_2,uchar *param_3)

{
  bool bVar1;

  bVar1 = __equal<true>::equal<unsigned_char>(param_1,param_2,param_3);
  return bVar1;
}
