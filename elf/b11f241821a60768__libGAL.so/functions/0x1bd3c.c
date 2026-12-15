// 功能：实现 gco2D_FlushBrush：复制、移动或整理数据；调用 gcoBRUSH_CACHE_FlushBrush、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_FlushBrush
// 地址：0x1bd3c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_FlushBrush(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gcoBRUSH_CACHE_FlushBrush(*(undefined4 *)(param_1 + 8));
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
