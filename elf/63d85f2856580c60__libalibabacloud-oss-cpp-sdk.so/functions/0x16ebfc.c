// 功能：通过过程链接表转发对 __gnu_cxx::__stoa 的调用。
// 名称：__stoa<long,int,char,int>
// 地址：0x16ebfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int __gnu_cxx::__stoa<long,int,char,int>
              (_func_long_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
              uint *param_4,int param_5)

{
  int iVar1;

  iVar1 = __stoa<long,int,char,int>(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}
