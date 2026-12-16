// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf，使用字符串 "???"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8868
// 地址：0xa8868
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8868(int param_1,ulong param_2,char *param_3,int param_4,char *param_5)

{
  if (param_5 == (char *)0x0) {
    param_5 = "???";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "???";
  }
  fprintf(*(FILE **)(param_1 + 4),"0x%lx %s\n\t%s:%d\n",param_2,param_5,param_3,param_4);
  return 0;
}
