// 功能：将调用转交给 dfb_colorhash_lookup。
// 名称：dfb_palette_search
// 地址：0x54cc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_palette_search(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  dfb_colorhash_lookup(0,param_1,param_2,param_3,param_4,param_5);
  return;
}
