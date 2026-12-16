// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xbbef，返回处理结果。
// 名称：FUN_002695d8
// 地址：0x2695d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002695d8(int *param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)*param_1;
  if ((uint)(param_1[1] - (int)puVar1) < 3) {
    return 0;
  }
  *puVar1 = 0xbbef;
  *(undefined1 *)(puVar1 + 1) = 0xbf;
  *param_1 = *param_1 + 3;
  return 1;
}
