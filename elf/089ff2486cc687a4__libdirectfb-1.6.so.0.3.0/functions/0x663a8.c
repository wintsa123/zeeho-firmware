// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext_SetScreenRectangle，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000663a8
// 地址：0x663a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000663a8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;

  iStack_c = param_5;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (-1 < *(int *)(iVar2 + 8) << 0x1c) {
      return 0x192fa3ad;
    }
    if (0 < param_5) {
      param_5 = param_4;
    }
    if (param_5 < 1) {
      return 0x192fa3b1;
    }
    if (*(int *)(iVar2 + 0x44) == 0) {
      return 0x192fa3af;
    }
    local_18 = param_2;
    uStack_14 = param_3;
    iStack_10 = param_4;
    uVar1 = CoreLayerContext_SetScreenRectangle(*(undefined4 *)(iVar2 + 0x50),&local_18);
  }
  return uVar1;
}
