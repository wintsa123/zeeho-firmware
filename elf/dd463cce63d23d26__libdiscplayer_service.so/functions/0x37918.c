// 功能：将调用转交给 __android_log_print。
// 名称：FUN_00037918
// 地址：0x37918
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void FUN_00037918(void)

{
  __android_log_print(6,"DiscPlayerServer",
                      "Fatal error, disable servo fill buffer fail. It may cause Mosaic.");
  return;
}
