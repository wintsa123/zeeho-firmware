// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0002cf84、FUN_000274a4，根据条件分支处理。
// 名称：FUN_0002de48
// 地址：0x2de48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0002de48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0001d5c0(*param_1,param_2,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = param_4[1];
    *puVar1 = *param_4;
    puVar1[1] = uVar2;
  }
  uVar2 = FUN_0002cf84(param_1,param_2,0,param_3,0);
  FUN_000274a4(param_1,uVar2,puVar1,param_5);
  return uVar2;
}
