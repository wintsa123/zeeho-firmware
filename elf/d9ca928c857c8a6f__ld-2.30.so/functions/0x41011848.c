// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_41011cd4，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011848
// 地址：0x41011848
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011848(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = *param_1;
  free(param_1);
  uVar1 = FUN_41011cd4(uVar1);
  return uVar1;
}
