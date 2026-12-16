// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "%s"，读写参数对象字段。
// 名称：FUN_000628bc
// 地址：0x628bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000628bc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = *param_2 + 1;
  __xmlRaiseError(0,0,0,0,param_1,0x18,param_3,2,0,0,0,0,0,0,0,"%s",param_4);
  return;
}
