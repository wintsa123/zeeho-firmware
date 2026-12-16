// 功能：实现 gco2D_FreeFilterBuffer：清理、释放相关资源或注销对象；调用 FUN_00023e74、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，读写参数对象字段，返回处理结果。
// 名称：gco2D_FreeFilterBuffer
// 地址：0x1cf24
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_FreeFilterBuffer(int param_1)

{
  undefined4 uVar1;

  DAT_00055520 = DAT_00055520 + 1;
  uVar1 = FUN_00023e74(*(undefined4 *)(param_1 + 0x2198));
  gcoOS_DebugStatus2Name();
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
