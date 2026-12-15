// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_set_keep_unknown_chunks，操作全局量 DAT_4206d130。
// 名称：FUN_42059ddc
// 地址：0x42059ddc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059ddc(undefined4 param_1)

{
  png_set_keep_unknown_chunks(param_1,1,0,0xffffffff);
  png_set_keep_unknown_chunks(param_1,0,&DAT_4206d130,6);
  return;
}
