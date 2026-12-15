// 功能：实现 gco2D_SetBrushLimit：设置、写入或发送数据；调用 gcoBRUSH_CACHE_SetBrushLimit、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，读写参数对象字段，返回处理结果。
// 名称：gco2D_SetBrushLimit
// 地址：0x1bce0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetBrushLimit(int param_1)

{
  undefined4 uVar1;

  DAT_00055520 = DAT_00055520 + 1;
  uVar1 = gcoBRUSH_CACHE_SetBrushLimit(*(undefined4 *)(param_1 + 8));
  gcoOS_DebugStatus2Name();
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
