// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc2a8、FUN_000e28fc，操作全局量 DAT_00189aa4、DAT_0012d540。
// 名称：FUN_0002e9d0
// 地址：0x2e9d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = param_3;
  *puVar1 = &DAT_0012d540;
  FUN_000e28fc(param_1,param_2,puVar1,&DAT_00115a58);
  return;
}
