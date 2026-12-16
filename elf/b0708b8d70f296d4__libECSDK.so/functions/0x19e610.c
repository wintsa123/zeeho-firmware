// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b16ec，操作全局量 DAT_003624dc、DAT_003624e0，根据条件分支处理，返回处理结果。
// 名称：FUN_0019e610
// 地址：0x19e610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019e610(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*DAT_003624dc)(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0x2d2d2d2d;
    puVar1[5] = 0x2d2d2d2d;
    puVar1[6] = 0x2d2d2d2d;
    puVar1[7] = 0x2d2d2d2d;
    puVar1[8] = 0x2d2d2d2d;
    puVar1[9] = 0x2d2d2d2d;
    iVar2 = FUN_001b16ec(param_1,puVar1 + 10,0x11);
    if (iVar2 != 0) {
      (*DAT_003624e0)(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
  }
  return puVar1;
}
