// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab274，根据条件分支处理，返回处理结果。
// 名称：FUN_000a8a2c
// 地址：0xa8a2c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a8a2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_38 = param_1;
  local_34 = param_2;
  uStack_1c = uStack_2c;
  uStack_14 = uStack_2c;
  puVar1 = (undefined4 *)FUN_000ab274(&local_38,0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = local_38;
    puVar1[1] = local_34;
    puVar1[2] = local_30;
    puVar1[3] = uStack_2c;
    puVar1[4] = local_28;
    puVar1[5] = uStack_24;
    puVar1[6] = local_20;
    puVar1[7] = uStack_1c;
    puVar1[8] = local_18;
    puVar1[9] = uStack_14;
  }
  return puVar1;
}
