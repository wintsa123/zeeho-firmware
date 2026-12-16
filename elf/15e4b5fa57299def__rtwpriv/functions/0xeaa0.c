// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009c18、s、FUN_0000a884，使用字符串 "%s(3) is not implemented on Android "，并访问全局量 DAT_00031bfe。
// 名称：FUN_0000eaa0
// 地址：0xeaa0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000eaa0(undefined4 param_1)

{
  FUN_00009c18(5,&DAT_00031bfe,"%s(3) is not implemented on Android\n",param_1);
  FUN_0000a884(&DAT_0003a0d4,"%s(3) is not implemented on Android\n",param_1);
  return;
}
