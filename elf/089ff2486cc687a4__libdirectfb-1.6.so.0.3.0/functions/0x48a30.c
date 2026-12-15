// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_lock，返回处理结果。
// 名称：FUN_00048a30
// 地址：0x48a30
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00048a30(void)

{
  dfb_gfxcard_lock(0xf);
  return 0;
}
