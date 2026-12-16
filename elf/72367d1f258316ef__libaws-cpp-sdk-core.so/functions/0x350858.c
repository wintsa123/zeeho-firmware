// 功能：SymmetricCryptoBufSrc::seekpos：把传入 fpos 转为流偏移后调用 seekoff(offset, beg, openmode) 完成绝对定位。
// 名称：seekpos
// 地址：0x350858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4
Aws::Utils::Crypto::SymmetricCryptoBufSrc::seekpos
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 local_8;
  undefined4 uStack_4;

  pcVar1 = *(code **)(*param_2 + 0x10);
  local_8 = param_3;
  uStack_4 = param_4;
  lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  (*pcVar1)(param_1,param_2,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0,param_7);
  return param_1;
}
