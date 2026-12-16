// 功能：实现 ancs_registe_callback：处理相关业务逻辑；调用 block，操作全局量 DAT_004865ec、DAT_004865dc。
// 名称：ancs_registe_callback
// 地址：0x2c7254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c7280) */

void ancs_registe_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  DAT_004865ec = param_5;
  DAT_004865dc = param_1;
  DAT_004865e0 = param_2;
  DAT_004865e4 = param_3;
  DAT_004865e8 = param_4;
  return;
}
