// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624dc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0019bf90
// 地址：0x19bf90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019bf90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(*DAT_003624dc)(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = 0;
    puVar2 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      while ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar2[1];
      }
      puVar2[1] = puVar1;
      puVar1 = param_1;
    }
  }
  return puVar1;
}
