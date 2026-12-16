// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004618c，读写参数对象字段，返回处理结果。
// 名称：FUN_0004631a
// 地址：0x4631a
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004631a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = *param_2;
  local_38 = 0xf;
  local_20 = 0;
  local_30 = (uint)*(ushort *)(param_2 + 1);
  local_18 = 0;
  local_10 = 0;
  uStack_1c = uStack_2c;
  uStack_14 = uStack_2c;
  uStack_c = uStack_2c;
  iVar1 = FUN_0004618c(param_1,&local_38,0x30);
  return -(uint)(iVar1 != 0);
}
