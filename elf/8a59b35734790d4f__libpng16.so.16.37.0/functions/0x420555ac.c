// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_handle_as_unknown。
// 名称：FUN_420555ac
// 地址：0x420555ac
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420555ac(undefined4 param_1,uint param_2)

{
  uint local_10;
  undefined1 local_c;

  local_10 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  local_c = 0;
  png_handle_as_unknown(param_1,&local_10);
  return;
}
