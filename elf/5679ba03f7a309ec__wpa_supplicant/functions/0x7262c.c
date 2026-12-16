// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e02c。
// 名称：FUN_0007262c
// 地址：0x7262c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007262c(undefined4 param_1)

{
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  uStack_38 = 0xc;
  local_14 = 0;
  local_2c = 0;
  local_24 = 0;
  local_1c = 0;
  uStack_10 = 0;
  uStack_20 = uStack_28;
  uStack_18 = uStack_28;
  uStack_c = uStack_28;
  FUN_0001e02c(param_1,&local_3c);
  return;
}
