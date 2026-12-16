// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac4、0xffffffdf、0xaa0。
// 名称：FUN_001a3200
// 地址：0x1a3200
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a3200(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if (param_4 < 0) {
    param_3 = 0;
    param_4 = 0;
    uVar1 = *(uint *)(param_1 + 0xac4) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xac4) | 0x20;
  }
  *(undefined4 *)(param_1 + 0xaa0) = param_3;
  *(int *)(param_1 + 0xaa4) = param_4;
  *(uint *)(param_1 + 0xac4) = uVar1;
  return;
}
