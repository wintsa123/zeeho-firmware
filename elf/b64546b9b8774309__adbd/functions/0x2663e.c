// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000264fc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002663e
// 地址：0x2663e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002663e(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000264fc(param_3,param_4);
  if ((puVar1 == (undefined4 *)0x0) || (puVar1[2] != 0)) {
    uVar2 = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      memcpy((void *)*param_2,(void *)*puVar1,puVar1[1]);
      *param_2 = puVar1[1] + *param_2;
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar1[1];
    }
    uVar2 = 1;
  }
  return uVar2;
}
