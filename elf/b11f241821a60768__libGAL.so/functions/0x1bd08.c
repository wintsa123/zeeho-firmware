// 功能：实现 gco2D_GetBrushCache：查询、读取或获取所需数据；操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gco2D_GetBrushCache
// 地址：0x1bd08
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_GetBrushCache(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    DAT_00055520 = DAT_00055520 + 2;
    return 0xffffffff;
  }
  DAT_00055520 = DAT_00055520 + 2;
  *param_2 = *(undefined4 *)(param_1 + 8);
  return 0;
}
