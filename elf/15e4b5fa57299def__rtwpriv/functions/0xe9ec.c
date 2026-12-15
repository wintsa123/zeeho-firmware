// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_00008f78，根据条件分支处理，返回处理结果。
// 名称：FUN_0000e9ec
// 地址：0xe9ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e9ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  FUN_00008f78(param_1,0xffffffff,4,param_4,param_4);
  return 0;
}
