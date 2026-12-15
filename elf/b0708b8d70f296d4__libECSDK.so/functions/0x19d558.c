// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001afe10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019d558
// 地址：0x19d558
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d558(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x80) == 0) {
    return *(undefined4 *)(*(int *)(param_1 + 3000) + 0x18);
  }
  FUN_001afde8(param_1,5,2,param_4,param_4);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 3000) + 0x18);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_001afe10(param_1,5);
  }
  return uVar1;
}
