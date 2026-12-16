// 功能：实现 equal<unsigned_char>：检查条件或比较数据并返回判断结果；调用 std::__equal<true>::equal<unsigned char>、std::__equal<true>::equal<unsigned_char>、memcmp，根据条件分支处理，返回处理结果。
// 名称：equal<unsigned_char>
// 地址：0x414dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* bool std::__equal<true>::equal<unsigned char>(unsigned char const*, unsigned char const*,
   unsigned char const*) */

bool std::__equal<true>::equal<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  bool bVar1;
  int iVar2;

  if ((int)param_2 - (int)param_1 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = memcmp(param_1,param_3,(int)param_2 - (int)param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
