// 功能：实现 gco2D_SetAutoFlushCycles：复制、移动或整理数据；调用 gcoHAL_IsFeatureAvailable、FUN_0002982c、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetAutoFlushCycles
// 地址：0x1dd80
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetAutoFlushCycles(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xe);
  if (iVar1 == 1) {
    uVar2 = FUN_0002982c(*(undefined4 *)(param_1 + 0x2198),param_2);
    gcoOS_DebugStatus2Name();
  }
  else {
    uVar2 = 0xfffffff3;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return uVar2;
}
