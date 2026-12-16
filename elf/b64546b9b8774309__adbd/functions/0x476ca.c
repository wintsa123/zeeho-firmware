// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000472b8、FUN_000475d0，根据条件分支处理，返回处理结果。
// 名称：FUN_000476ca
// 地址：0x476ca
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000476ca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000472b8();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    FUN_000475d0(param_1,0,puVar1);
  }
  return puVar1 != (undefined4 *)0x0;
}
