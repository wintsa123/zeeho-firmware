// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "%s"，读写参数对象字段。
// 名称：FUN_000567e8
// 地址：0x567e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000567e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  __xmlRaiseError(0,0,0,0,*(undefined4 *)(param_1 + 0x74),0x18,param_2,2,0,0,0,0,0,0,0,"%s",param_3)
  ;
  return;
}
