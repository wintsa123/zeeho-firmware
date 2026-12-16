// 功能：实现 dfb_vt_join：处理相关业务逻辑；调用 dfb_vt_detach，返回处理结果。
// 名称：dfb_vt_join
// 地址：0x176c0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_vt_join(void)

{
  dfb_vt_detach(1);
  return 0;
}
