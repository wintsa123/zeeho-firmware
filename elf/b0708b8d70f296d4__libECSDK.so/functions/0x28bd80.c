// 功能：实现 seekoff：处理相关业务逻辑；调用 fseeko64、ftello64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x28bd80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::seekoff(long long,
   std::_Ios_Seekdir, std::_Ios_Openmode) */

__off64_t *
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::seekoff
          (__off64_t *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  __off64_t _Var2;

  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  iVar1 = 0;
  if (param_5 != 0) {
    if (param_5 == 1) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  iVar1 = fseeko64(*(FILE **)(param_2 + 0x20),CONCAT44(param_4,param_3),iVar1);
  if (iVar1 == 0) {
    _Var2 = ftello64(*(FILE **)(param_2 + 0x20));
    *param_1 = _Var2;
  }
  return param_1;
}
