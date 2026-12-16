// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006b7b8、memset，根据条件分支处理，返回处理结果。
// 名称：FUN_00063450
// 地址：0x63450
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063450(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_0006b7b8(param_1[3]);
  memset((void *)*param_1,0,param_1[2] << 2);
  param_1[1] = 0;
  return 0;
}
