// 功能：通过过程链接表转发对 std::__add_grouping 的调用。
// 名称：__add_grouping<char>
// 地址：0x41c96b80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::__add_grouping<char>
                 (char *param_1,char param_2,char *param_3,uint param_4,char *param_5,char *param_6)

{
  char *pcVar1;

  pcVar1 = __add_grouping<char>(param_1,param_2,param_3,param_4,param_5,param_6);
  return pcVar1;
}
